// 功能：功能未能确认；可见对 QTextFormat::QTextFormat 的调用。
// rea decompile_all
// name: FUN_0011e684
// address: 0x11e684
// body: available
// range: 0x11e684-0x11e74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e684(long *param_1,undefined4 *param_2)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  puVar1 = (uint *)*param_1;
  uVar4 = puVar1[1] + 1;
  uVar3 = puVar1[2] & 0x7fffffff;
  if (*puVar1 < 2) {
    if (uVar4 <= uVar3) goto LAB_0011e6bc;
    lVar6 = 8;
  }
  else {
    lVar6 = (ulong)(uVar3 < uVar4) << 3;
  }
  if (uVar3 < uVar4) {
    uVar4 = puVar1[1] + 1;
  }
  else {
    uVar4 = puVar1[2] & 0x7fffffff;
  }
  FUN_0011e3f4(param_1,puVar1[1],uVar4,lVar6);
LAB_0011e6bc:
  lVar5 = *param_1;
  lVar2 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x18;
  lVar6 = lVar5 + lVar2;
  if (lVar6 != 0) {
    *(undefined4 *)(lVar5 + lVar2) = *param_2;
    *(undefined4 *)(lVar6 + 4) = param_2[1];
    QTextFormat::QTextFormat((QTextFormat *)(lVar6 + 8),(QTextFormat *)(param_2 + 2));
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

