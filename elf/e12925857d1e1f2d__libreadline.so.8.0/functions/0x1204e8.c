// 功能：功能未能确认；可见对 tilde_expand、strlen 的调用。
// rea decompile_all
// name: FUN_001204e8
// address: 0x1204e8
// body: available
// range: 0x1204e8-0x1207e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001204e8(char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *__dest;
  char *__dest_00;
  int unaff_w25;
  char *local_10;
  char *local_8;
  
  if ((_rl_colored_stats == 0) || (rl_filename_completion_desired == 0)) {
    unaff_w25 = FUN_00120218(param_1,param_3,param_1);
  }
  if (rl_filename_completion_desired == 0) {
    return unaff_w25;
  }
  if (((rl_visible_stats == 0) && (_rl_colored_stats == 0)) && (_rl_complete_mark_directories == 0))
  {
    return unaff_w25;
  }
  if (param_1 == param_2) {
    local_10 = (char *)tilde_expand(param_1);
    if (rl_visible_stats == 0) {
      iVar2 = 0;
      if (_rl_complete_mark_directories != 0) {
        iVar3 = FUN_0011ec70();
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = 0x2f;
        }
      }
    }
    else {
      iVar2 = FUN_0011eb5c();
    }
    if (_rl_colored_stats != 0) {
      unaff_w25 = FUN_00120218(param_1,param_3,local_10);
    }
    goto LAB_00120680;
  }
  cVar1 = param_1[-1];
  param_1[-1] = '\0';
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
LAB_00120598:
    local_8 = "/";
  }
  else {
    if (*param_2 == '/') {
      if (param_2[1] == '\0') {
        local_8 = "//";
        goto LAB_001205b4;
      }
      if ((param_2[1] == '/') && (param_2[2] == '\0')) goto LAB_00120598;
    }
    local_8 = param_2;
  }
LAB_001205b4:
  local_10 = (char *)tilde_expand(local_8);
  if (rl_directory_completion_hook != (code *)0x0) {
    (*rl_directory_completion_hook)(&local_10);
  }
  sVar4 = strlen(local_10);
  iVar2 = (int)sVar4;
  sVar4 = strlen(param_1);
  __dest = (char *)xmalloc((long)((int)sVar4 + iVar2 + 2));
  strcpy(__dest,local_10);
  if (local_10[(long)iVar2 + -1] == '/') {
    iVar2 = iVar2 + -1;
  }
  else {
    __dest[iVar2] = '/';
  }
  strcpy(__dest + (long)iVar2 + 1,param_1);
  if (rl_visible_stats == 0) {
    iVar2 = 0;
    if (_rl_complete_mark_directories != 0) {
      local_8 = (char *)0x0;
      if ((rl_directory_completion_hook == (code *)0x0) && (rl_filename_stat_hook != (code *)0x0)) {
        sVar4 = strlen(__dest);
        __dest_00 = (char *)xmalloc(sVar4 + 1);
        local_8 = strcpy(__dest_00,__dest);
        (*rl_filename_stat_hook)(&local_8);
        xfree(__dest);
        __dest = local_8;
      }
      iVar3 = FUN_0011ec70(__dest);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = 0x2f;
      }
    }
  }
  else {
    iVar2 = FUN_0011eb5c(__dest);
  }
  if (_rl_colored_stats != 0) {
    unaff_w25 = FUN_00120218(param_1,param_3,__dest);
  }
  xfree(__dest);
  param_1[-1] = cVar1;
LAB_00120680:
  xfree(local_10);
  if (iVar2 != 0) {
    unaff_w25 = unaff_w25 + 1;
    _IO_putc(iVar2,rl_outstream);
  }
  return unaff_w25;
}

