// 功能：功能未能确认；可见对 QByteArray::prepend 的调用。
// rea decompile_all
// name: QMetaEnum::valueToKeys
// address: 0x2d02dc
// body: available
// range: 0x2d02dc-0x2d03df inclusive
// range: 0x2d0404-0x2d041f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaEnum::valueToKeys(int) const */

void QMetaEnum::valueToKeys(int param_1)

{
  uint uVar1;
  long *plVar2;
  uint in_w1;
  int *piVar3;
  QByteArray *in_x8;
  long lVar4;
  int iVar5;
  uint uVar6;
  long local_8;
  
  plVar2 = (long *)(ulong)(uint)param_1;
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  if (*plVar2 != 0) {
    piVar3 = *(int **)(*plVar2 + 0x10);
    uVar6 = (7 < *piVar3) + 2 + (int)plVar2[1];
    iVar5 = piVar3[uVar6] + -1;
    lVar4 = ((long)piVar3[uVar6 + 1] + 1 + (long)(iVar5 * 2)) * 4;
    uVar6 = in_w1;
    for (; -1 < iVar5; iVar5 = iVar5 + -1) {
      uVar1 = *(uint *)(*(long *)(*plVar2 + 0x10) + lVar4);
      if (((uVar1 != 0) && ((uVar1 & (uVar6 ^ 0xffffffff)) == 0)) || (in_w1 == uVar1)) {
        uVar6 = uVar6 & (uVar1 ^ 0xffffffff);
        if (*(int *)(*(long *)in_x8 + 4) != 0) {
                    /* try { // try from 002d03c4 to 002d03c7 has its CatchHandler @ 002d03fc */
          QByteArray::prepend(in_x8,'|');
        }
        local_8 = *(long *)(*plVar2 + 8) +
                  (long)*(int *)(*(long *)(*plVar2 + 0x10) + lVar4 + -4) * 0x18;
                    /* try { // try from 002d03b4 to 002d03b7 has its CatchHandler @ 002d03e0 */
        QByteArray::prepend(in_x8,(QByteArray *)&local_8);
        FUN_00198484((QByteArray *)&local_8);
      }
      lVar4 = lVar4 + -8;
    }
  }
  return;
}

