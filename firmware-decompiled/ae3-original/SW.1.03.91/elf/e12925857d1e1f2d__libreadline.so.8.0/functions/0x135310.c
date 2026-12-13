// 功能：功能未能确认；可见对 _rl_adjust_point、__ctype_get_mb_cur_max 的调用。
// rea decompile_all
// name: FUN_00135310
// address: 0x135310
// body: available
// range: 0x135310-0x135473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00135310(long param_1,int *param_2,uint param_3,ulong param_4,int *param_5)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 local_8;
  
  iVar6 = *param_2;
  local_8 = 0;
  _rl_adjust_point(param_1,iVar6,&local_8);
  iVar5 = iVar6;
  while( true ) {
    lVar7 = (long)iVar5;
    pcVar1 = (char *)(param_1 + lVar7);
    if ((*(byte *)(param_1 + lVar7) == 0) || (*(byte *)(param_1 + lVar7) == param_3)) break;
    sVar3 = __ctype_get_mb_cur_max();
    if (((sVar3 < 2) || (rl_byte_oriented != 0)) ||
       (iVar2 = _rl_get_char_len(pcVar1,&local_8), iVar2 < 2)) {
      if ((*(char *)(param_1 + lVar7) == '\\') && ((byte)pcVar1[1] == param_3)) {
        iVar5 = iVar5 + 1;
      }
    }
    else {
      iVar5 = iVar5 + iVar2 + -1;
    }
    iVar5 = iVar5 + 1;
  }
  if (iVar6 < iVar5 || (param_4 & 1) != 0) {
    lVar7 = xmalloc((long)((iVar5 - iVar6) + 1));
    lVar4 = 0;
    for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      if ((*(char *)(param_1 + iVar6) == '\\') && (*(byte *)(param_1 + iVar6 + 1) == param_3)) {
        iVar6 = iVar6 + 1;
      }
      *(undefined1 *)(lVar7 + lVar4) = *(undefined1 *)(param_1 + iVar6);
      lVar4 = lVar4 + 1;
    }
    *(undefined1 *)(lVar7 + (int)lVar4) = 0;
    *param_5 = (int)lVar4;
  }
  else {
    lVar7 = 0;
  }
  if (*pcVar1 != '\0') {
    iVar5 = iVar5 + 1;
  }
  *param_2 = iVar5;
  return lVar7;
}

