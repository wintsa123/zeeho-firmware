// 功能：功能未能确认；可见对 xtables_option_parse、getpwnam 的调用。
// rea decompile_all
// name: FUN_001012d8
// address: 0x1012d8
// body: available
// range: 0x1012d8-0x101483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7fff49db37b2b53d93e34e5ee276eeed008a3073e412f8eef09e697166e7e5b8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001012d8(undefined8 *param_1)

{
  char cVar1;
  byte bVar2;
  passwd *ppVar3;
  group *pgVar4;
  __uid_t *p_Var5;
  __uid_t local_4;
  
  p_Var5 = (__uid_t *)param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    ppVar3 = getpwnam((char *)*param_1);
    if (ppVar3 == (passwd *)0x0) {
      cVar1 = xtables_strtoui(*param_1,0,&local_4,0,0xfffffffe);
      if (cVar1 == '\0') {
        xtables_param_act(7,"owner","--uid-owner",*param_1);
      }
    }
    else {
      local_4 = ppVar3->pw_uid;
    }
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var5 + 0x21) = *(byte *)((long)p_Var5 + 0x21) | 1;
    }
    *(byte *)(p_Var5 + 8) = (byte)p_Var5[8] | 1;
    *p_Var5 = local_4;
    return;
  case 1:
    pgVar4 = getgrnam((char *)*param_1);
    if (pgVar4 == (group *)0x0) {
      cVar1 = xtables_strtoui(*param_1,0,&local_4,0,0xfffffffe);
      if (cVar1 == '\0') {
        xtables_param_act(7,"owner","--gid-owner",*param_1);
      }
    }
    else {
      local_4 = pgVar4->gr_gid;
    }
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var5 + 0x21) = *(byte *)((long)p_Var5 + 0x21) | 2;
    }
    *(byte *)(p_Var5 + 8) = (byte)p_Var5[8] | 2;
    p_Var5[1] = local_4;
    return;
  default:
    goto switchD_00101314_caseD_2;
  case 3:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var5 + 0x21) = *(byte *)((long)p_Var5 + 0x21) | 4;
    }
    bVar2 = (byte)p_Var5[8] | 4;
    break;
  case 4:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var5 + 0x21) = *(byte *)((long)p_Var5 + 0x21) | 8;
    }
    bVar2 = (byte)p_Var5[8] | 8;
    break;
  case 5:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)((long)p_Var5 + 0x21) = *(byte *)((long)p_Var5 + 0x21) | 0x10;
    }
    bVar2 = (byte)p_Var5[8] | 0x10;
  }
  *(byte *)(p_Var5 + 8) = bVar2;
switchD_00101314_caseD_2:
  return;
}

