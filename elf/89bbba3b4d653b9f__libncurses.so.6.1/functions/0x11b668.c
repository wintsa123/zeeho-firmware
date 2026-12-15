// 功能：功能未能确认；可见对 fileno、_nc_setupterm 的调用。
// rea decompile_all
// name: newterm_sp
// address: 0x11b668
// body: available
// range: 0x11b668-0x11b9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * newterm_sp(int *param_1,undefined8 param_2,FILE *param_3,FILE *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  char *__s1;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  int *local_58 [2];
  undefined1 auStack_44 [4];
  uint local_40;
  uint local_3c;
  uint local_34;
  
  lVar8 = SP;
  if (param_3 == (FILE *)0x0) {
    param_3 = _stdout;
  }
  else {
  }
  if (param_4 == (FILE *)0x0) {
    param_4 = _stdin;
  }
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (SP == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(SP + 0x30);
  }
  local_58[0] = param_1;
  iVar5 = fileno(param_3);
  iVar5 = _nc_setupterm(param_2,iVar5,auStack_44,0);
  if (iVar5 == -1) {
    return (int *)0x0;
  }
  SP = 0;
  iVar5 = local_58[0][200];
  iVar6 = _nc_setupscreen_sp(local_58,LINES,COLS,param_3,(char)local_58[0][10],iVar5);
  uVar1 = COLS;
  if (iVar6 == -1) {
    SP = lVar8;
    return (int *)0x0;
  }
  if (lVar8 != 0) {
    *(undefined8 *)(lVar8 + 0x30) = uVar9;
  }
  lVar8 = *(long *)(local_58[0] + 0xc);
  iVar6 = _nc_getenv_num("ESCDELAY");
  if (-1 < iVar6) {
    set_escdelay_sp(local_58[0],iVar6);
  }
  if (((iVar5 != 0) && (0 < *(short *)(*(long *)(cur_term + 0x18) + 0x10))) && (iVar5 < 3)) {
    _nc_slk_initialize(*(undefined8 *)(local_58[0] + 0x24),uVar1);
  }
  piVar2 = local_58[0];
  iVar5 = fileno(param_4);
  piVar3 = local_58[0];
  *piVar2 = iVar5;
  iVar5 = fileno(param_4);
  typeahead_sp(piVar3,iVar5);
  if ((*(uint *)(lVar8 + 0x54) & 0x30) == 0x30) {
    uVar7 = (uint)(((ulong)*(uint *)(lVar8 + 0x4c) ^ 0x20) >> 5) & 1;
  }
  else {
    uVar7 = 0;
  }
  local_58[0][0xc4] = uVar7;
  local_58[0][0xb6] = 0;
  lVar8 = *(long *)(cur_term + 0x20);
  if ((*(long *)(lVar8 + 0x408) == 0) || (*(long *)(lVar8 + 0x410) == 0)) {
    if ((*(long *)(lVar8 + 0x388) == 0) &&
       ((*(long *)(lVar8 + 0x370) == 0 && (*(long *)(lVar8 + 0x1a8) == 0)))) {
      uVar7 = 0;
      goto LAB_0011b86c;
    }
    if ((*(long *)(lVar8 + 0x368) == 0) && (*(long *)(lVar8 + 0x350) == 0)) {
      uVar7 = (uint)(*(long *)(lVar8 + 0xb0) != 0);
      goto LAB_0011b86c;
    }
  }
  uVar7 = 1;
LAB_0011b86c:
  local_58[0][0xec] = uVar7;
  baudrate_sp();
  piVar2 = local_58[0];
  lVar8 = *(long *)(cur_term + 0x20);
  __s1 = *(char **)(lVar8 + 0x158);
  local_58[0][0x26] = 0;
  local_58[0][0x27] = 0;
  if (__s1 == (char *)0x0) {
    bVar4 = false;
  }
  else if (*(char **)(lVar8 + 0x138) == (char *)0x0) {
    bVar4 = true;
  }
  else {
    iVar5 = strcmp(__s1,*(char **)(lVar8 + 0x138));
    bVar4 = iVar5 != 0;
  }
  *(bool *)(piVar2 + 0x102) = bVar4;
  if (*(char **)(lVar8 + 0x160) == (char *)0x0) {
    bVar4 = false;
  }
  else if (*(char **)(lVar8 + 0x138) == (char *)0x0) {
    bVar4 = true;
  }
  else {
    iVar5 = strcmp(*(char **)(lVar8 + 0x160),*(char **)(lVar8 + 0x138));
    bVar4 = iVar5 != 0;
  }
  *(bool *)((long)piVar2 + 0x409) = bVar4;
  if (*(char **)(lVar8 + 0xa08) == (char *)0x0) {
    bVar4 = false;
  }
  else if (*(char **)(lVar8 + 0x138) == (char *)0x0) {
    bVar4 = true;
  }
  else {
    iVar5 = strcmp(*(char **)(lVar8 + 0xa08),*(char **)(lVar8 + 0x138));
    bVar4 = iVar5 != 0;
  }
  *(bool *)((long)piVar2 + 0x40a) = bVar4;
  _nc_mvcur_init();
  _nc_screen_init();
  piVar2 = local_58[0];
  if ((local_58[0] == (int *)0x0) ||
     (lVar8 = *(long *)(local_58[0] + 0xc), *(long *)(local_58[0] + 0xc) == 0)) {
    lVar8 = cur_term;
  }
  iVar5 = cbreak_sp(local_58[0]);
  if (iVar5 == 0) {
    memcpy(&local_40,(void *)(lVar8 + 0x88),0x3c);
    local_34 = local_34 & 0xffffffb7;
    local_40 = local_40 & 0xfffffe3f;
    local_3c = local_3c & 0xfffffffb;
    iVar5 = _nc_set_tty_mode_sp(piVar2,&local_40);
    if (iVar5 == 0) {
      memcpy((void *)(lVar8 + 0x88),&local_40,0x3c);
    }
  }
  _nc_signal_handler(1);
  return local_58[0];
}

