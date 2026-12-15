// 功能：功能未能确认；可见对 QByteArray::resize、QByteArray::reallocData 的调用。
// rea decompile_all
// name: QMetaObjectBuilder::toRelocatableData
// address: 0x2ddb5c
// body: available
// range: 0x2ddb5c-0x2ddc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObjectBuilder::toRelocatableData(bool*) const */

void QMetaObjectBuilder::toRelocatableData(bool *param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined1 *in_x1;
  undefined8 *in_x8;
  undefined4 *local_8;
  
  iVar2 = FUN_002dd0ac(*(undefined8 *)(param_1 + 8),0,1);
  if (iVar2 == -1) {
    if (in_x1 != (undefined1 *)0x0) {
      *in_x1 = 0;
    }
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 002ddbd8 to 002ddc43 has its CatchHandler @ 002ddc70 */
    QByteArray::resize((QByteArray *)&local_8,iVar2);
    cVar1 = FUN_0019a450(local_8);
    if ((cVar1 != '\0') || (*(long *)(local_8 + 4) != 0x18)) {
      QByteArray::reallocData
                ((QByteArray *)&local_8,local_8[1] + 1,
                 (ulong)(long)*(char *)((long)local_8 + 0xb) >> 0x1f & 1);
    }
    pvVar3 = memset((void *)((long)local_8 + *(long *)(local_8 + 4)),0,(long)iVar2);
    FUN_002dd0ac(*(undefined8 *)(param_1 + 8),pvVar3,1);
    if (in_x1 != (undefined1 *)0x0) {
      *in_x1 = 1;
    }
    *in_x8 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_00198484((QByteArray *)&local_8);
  }
  return;
}

