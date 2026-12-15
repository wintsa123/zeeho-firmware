// 功能：功能未能确认；可见对 QByteArray::fromRawData、QUuid::fromRfc4122 的调用。
// rea decompile_all
// name: FUN_00310030
// address: 0x310030
// body: available
// range: 0x310030-0x310147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00310030(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  QByteArray aQStack_18 [8];
  undefined1 local_10 [16];
  
  lVar4 = *(long *)(param_2 + 0x10);
  lVar3 = *(long *)(lVar4 + *(long *)(lVar4 + 0x10));
  lVar1 = *(long *)(lVar4 + 0x10) + 0x10;
  lVar2 = lVar4 + lVar1;
  if ((*(uint *)(lVar2 + 0xc) >> 1 & 1) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(long *)(param_2 + 8) +
                    *(long *)(lVar4 + lVar1) + *(long *)(*(long *)(param_2 + 8) + 0x10));
  }
  if (lVar3 < 0x18) {
    if (0x14 < lVar3) {
      if (*(int *)(lVar2 + 8) == 0x40) {
        FUN_0030fca4(param_1,param_2,1);
        return param_1;
      }
      goto LAB_00310084;
    }
    if (lVar3 != 0) goto LAB_00310084;
  }
  else if (lVar3 != 0x20) {
    if (((lVar3 == 0x25) && (*(int *)(lVar2 + 8) == 0x40)) && (*piVar5 == 0x10)) {
      QByteArray::fromRawData((QByteArray *)(piVar5 + 1),(char *)0x10,0x25);
                    /* try { // try from 003100d8 to 003100db has its CatchHandler @ 00310148 */
      local_10 = QUuid::fromRfc4122(aQStack_18);
                    /* try { // try from 00310138 to 0031013b has its CatchHandler @ 00310148 */
      QUuid::toString(param_1,local_10,1);
      FUN_00198484(aQStack_18);
      return param_1;
    }
    goto LAB_00310084;
  }
  if (*(int *)(lVar2 + 8) == 0x60) {
    FUN_0030fdc8(param_1,param_2,1);
    return param_1;
  }
LAB_00310084:
  *param_1 = &QArrayData::shared_null;
  return param_1;
}

