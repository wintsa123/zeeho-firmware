// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: _rl_adjust_point
// address: 0x138890
// body: available
// range: 0x138890-0x13894f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _rl_adjust_point(char *param_1,int param_2,mbstate_t *param_3)

{
  int iVar1;
  size_t sVar2;
  ulong uVar3;
  int iVar4;
  
  sVar2 = strlen(param_1);
  if ((param_2 < 0) || ((int)sVar2 < param_2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
    while (iVar4 < param_2) {
      if ((_rl_utf8locale == 0) || (param_1[iVar4] < '\0')) {
        uVar3 = mbrlen(param_1 + iVar4,(long)((int)sVar2 - iVar4),param_3);
      }
      else {
        uVar3 = 1;
      }
      if (uVar3 < 0xfffffffffffffffe) {
        iVar1 = iVar4 + (int)uVar3;
        if (uVar3 == 0) {
          iVar1 = iVar4 + 1;
        }
        iVar4 = iVar1;
      }
      else {
        iVar4 = iVar4 + 1;
        if (param_3 != (mbstate_t *)0x0) {
          param_3->__count = 0;
          (param_3->__value).__wch = 0;
        }
      }
    }
    iVar4 = iVar4 - param_2;
  }
  return iVar4;
}

