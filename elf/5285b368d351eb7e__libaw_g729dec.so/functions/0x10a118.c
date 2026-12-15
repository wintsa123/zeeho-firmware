// 功能：功能未能确认；可见返回表达式 0x3a980000 < iVar5。
// rea decompile_all
// name: test_err
// address: 0x10a118
// body: available
// range: 0x10a118-0x10a19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool test_err(long param_1,short param_2,short param_3)

{
  long lVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  param_2 = (ushort)(0 < param_3) + param_2;
  sVar3 = param_2 + -0x32;
  if (sVar3 < 0) {
    sVar3 = 0;
  }
  iVar4 = (int)*(short *)(tab_zone + (long)(short)(param_2 + 8) * 2);
  if (*(short *)(tab_zone + (long)(short)(param_2 + 8) * 2) < *(short *)(tab_zone + (long)sVar3 * 2)
     ) {
    return false;
  }
  iVar5 = -1;
  do {
    lVar1 = (long)iVar4;
    iVar4 = (int)(short)((short)iVar4 + -1);
    iVar2 = *(int *)(param_1 + lVar1 * 4 + 0x658);
    if (iVar5 < iVar2) {
      iVar5 = iVar2;
    }
  } while (*(short *)(tab_zone + (long)sVar3 * 2) <= iVar4);
  return 0x3a980000 < iVar5;
}

