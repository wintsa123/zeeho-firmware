// 功能：功能未能确认；可见对 QCborMap、detach 的调用。
// rea decompile_all
// name: QCborMap::fromVariantHash
// address: 0x312098
// body: available
// range: 0x312098-0x312137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborMap::fromVariantHash(QHash<QString, QVariant> const&) */

void __thiscall QCborMap::fromVariantHash(QCborMap *this,QHash *param_1)

{
  long lVar1;
  QCborMap *in_x8;
  Node *pNVar2;
  Node *pNVar3;
  undefined8 uVar4;
  
  QCborMap(in_x8);
                    /* try { // try from 003120c4 to 00312117 has its CatchHandler @ 00312138 */
  detach(in_x8,(long)*(int *)(*(long *)this + 0x14));
  pNVar3 = *(Node **)this;
  uVar4 = *(undefined8 *)in_x8;
  lVar1 = *(long *)(pNVar3 + 8) + 8;
  do {
    if (*(long *)(pNVar3 + 8) + 8 + (ulong)*(uint *)(pNVar3 + 0x20) * 8 == lVar1) {
      return;
    }
    pNVar2 = *(Node **)(lVar1 + -8);
    lVar1 = lVar1 + 8;
  } while (pNVar3 == pNVar2);
  do {
    FUN_0030d6a8(uVar4,pNVar2 + 0x10);
    FUN_00311e44(uVar4,pNVar2 + 0x18);
    pNVar2 = (Node *)QHashData::nextNode(pNVar2);
  } while (pNVar3 != pNVar2);
  return;
}

