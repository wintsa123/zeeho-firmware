// 功能：功能未能确认；可见对 QString::mid 的调用。
// rea decompile_all
// name: QRegExp::capturedTexts
// address: 0x1f15f8
// body: available
// range: 0x1f15f8-0x1f172f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegExp::capturedTexts() const */

void QRegExp::capturedTexts(void)

{
  int iVar1;
  int iVar2;
  long *in_x0;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined8 uStack_8;
  
  if (*(int *)(*(long *)(*in_x0 + 0x28) + 0xc) == *(int *)(*(long *)(*in_x0 + 0x28) + 8)) {
    FUN_001f11f4();
    iVar1 = *(int *)(*in_x0 + 0xbc);
    lVar5 = *(long *)(*in_x0 + 0xb0);
    for (lVar4 = 0; (int)lVar4 < iVar1; lVar4 = lVar4 + 2) {
      local_18 = &QArrayData::shared_null;
      if (*(int *)(lVar5 + lVar4 * 4 + 4) == 0) {
        FUN_0019e71c(&local_10,&DAT_0042b347);
                    /* try { // try from 001f168c to 001f16cb has its CatchHandler @ 001f1730 */
        QString::operator=((QString *)&local_18,local_10,uStack_8);
      }
      else {
        iVar2 = *(int *)(lVar5 + lVar4 * 4);
        if (-1 < iVar2) {
          QString::mid((int)*in_x0 + 0x20,iVar2);
          puVar3 = local_18;
          local_18 = local_10;
          local_10 = puVar3;
          FUN_00198570(&local_10);
        }
      }
      FUN_001a2948(*in_x0 + 0x28,(QString *)&local_18);
      FUN_00198570((QString *)&local_18);
    }
    puVar3 = *(undefined4 **)(*in_x0 + 0x20);
    if (puVar3 != &QArrayData::shared_null) {
      *(undefined4 **)(*in_x0 + 0x20) = &QArrayData::shared_null;
      local_10 = puVar3;
      FUN_00198570();
    }
  }
  FUN_001f31ac();
  return;
}

