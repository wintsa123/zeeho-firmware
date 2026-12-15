// 功能：功能未能确认；检查 *in_x0 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: QVersionNumber::segments
// address: 0x20b524
// body: available
// range: 0x20b524-0x20b5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVersionNumber::segments() const */

void QVersionNumber::segments(void)

{
  undefined4 uVar1;
  int iVar2;
  byte *in_x0;
  long lVar3;
  undefined8 *in_x8;
  long lVar4;
  undefined4 *local_8;
  
  if ((*in_x0 & 1) == 0) {
    FUN_001f3290();
  }
  else {
    local_8 = &QArrayData::shared_null;
    uVar1 = FUN_0020ba34();
                    /* try { // try from 0020b590 to 0020b5af has its CatchHandler @ 0020b5ec */
    FUN_001f3d14(&local_8,uVar1);
    for (lVar4 = 0; iVar2 = FUN_0020ba34(), (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
      lVar3 = FUN_001f3ddc(&local_8);
      uVar1 = FUN_0020ba80();
      *(undefined4 *)(lVar3 + lVar4 * 4) = uVar1;
    }
    *in_x8 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_001f3978(&local_8);
  }
  return;
}

