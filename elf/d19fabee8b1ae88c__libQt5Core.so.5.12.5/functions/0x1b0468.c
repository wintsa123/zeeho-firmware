// 功能：功能未能确认；可见对 QByteArray 的调用。
// rea decompile_all
// name: QByteArray::toHex
// address: 0x1b0468
// body: available
// range: 0x1b0468-0x1b057b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::toHex(char) const */

void QByteArray::toHex(char param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  char in_w1;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 *in_x8;
  undefined4 *local_8;
  
  plVar3 = (long *)(ulong)(byte)param_1;
  iVar5 = *(int *)(*plVar3 + 4);
  if (iVar5 == 0) {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    iVar2 = iVar5 * 3 + -1;
    if (in_w1 == '\0') {
      iVar2 = iVar5 * 2;
    }
    QByteArray((QByteArray *)&local_8,iVar2,0);
                    /* try { // try from 001b04e4 to 001b04e7 has its CatchHandler @ 001b057c */
    lVar4 = FUN_001aed88((QByteArray *)&local_8);
    lVar1 = *plVar3 + *(long *)(*plVar3 + 0x10);
    iVar5 = 0;
    for (lVar6 = 0; (int)lVar6 < *(int *)(*plVar3 + 4); lVar6 = lVar6 + 1) {
      *(char *)(lVar4 + iVar5) = "0123456789abcdef"[*(byte *)(lVar1 + lVar6) >> 4];
      iVar7 = iVar5 + 2;
      *(char *)(lVar4 + (iVar5 + 1)) = "0123456789abcdef"[(ulong)*(byte *)(lVar1 + lVar6) & 0xf];
      if (in_w1 != '\0' && iVar7 < iVar2) {
        *(char *)(lVar4 + iVar7) = in_w1;
        iVar7 = iVar5 + 3;
      }
      iVar5 = iVar7;
    }
    *in_x8 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_00198484((QByteArray *)&local_8);
  }
  return;
}

