// 功能：功能未能确认；可见对 rl_insert_text、tilde_expand 的调用。
// rea decompile_all
// name: FUN_0011eca4
// address: 0x11eca4
// body: available
// range: 0x11eca4-0x11eed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011eca4(undefined8 param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *__dest;
  undefined *puVar4;
  int iVar5;
  undefined1 local_90 [8];
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (param_3 == 0) {
LAB_0011ed20:
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (rl_point != 0) {
      if ((rl_completion_suppress_quote != 0) ||
         (*(byte *)(rl_line_buffer + rl_point + -1) == param_3)) goto LAB_0011ed20;
      local_90[0] = (undefined1)param_3;
      iVar5 = 1;
    }
  }
  puVar4 = local_90;
  if ((param_2 != 0) ||
     ((rl_completion_suppress_append == 0 &&
      (param_2 = rl_completion_append_character, rl_completion_append_character != 0)))) {
    puVar4[iVar5] = (char)param_2;
    iVar5 = iVar5 + 1;
  }
  puVar4[iVar5] = 0;
  iVar5 = iVar5 + 1;
  if (rl_filename_completion_desired == 0) {
    if (rl_point == rl_end) {
      rl_insert_text(puVar4);
      return iVar5;
    }
    return iVar5;
  }
  __s = (char *)tilde_expand();
  if (rl_filename_stat_hook != (code *)0x0) {
    sVar3 = strlen(__s);
    __dest = (char *)xmalloc(sVar3 + 1);
    local_88 = strcpy(__dest,__s);
    (*rl_filename_stat_hook)(&local_88);
    xfree(__s);
    __s = local_88;
  }
  if ((param_4 == 0) || (rl_completion_mark_symlink_dirs != 0)) {
    iVar2 = FUN_00139ac0(__s,auStack_80);
  }
  else {
    iVar2 = FUN_00139ae0(__s);
  }
  if (iVar2 == 0) {
    if ((local_70 & 0xf000) != 0x4000) {
      if (((local_70 & 0xf000) == 0xa000) && (iVar2 = FUN_0011ec70(__s), iVar2 != 0))
      goto LAB_0011ee88;
      goto LAB_0011edd0;
    }
    if (_rl_complete_mark_directories == 0) goto LAB_0011ee88;
    cVar1 = *(char *)(rl_line_buffer + rl_point);
    if ((rl_point != 0) && (cVar1 == '\0')) {
      cVar1 = *(char *)(rl_line_buffer + rl_point + -1);
    }
    if (cVar1 == '/') goto LAB_0011ee88;
    puVar4 = &DAT_0013a412;
  }
  else {
LAB_0011edd0:
    if (rl_point != rl_end) goto LAB_0011ee88;
  }
  rl_insert_text(puVar4);
LAB_0011ee88:
  xfree(__s);
  return iVar5;
}

