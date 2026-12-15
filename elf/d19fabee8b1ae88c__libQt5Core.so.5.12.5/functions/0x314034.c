// 功能：功能未能确认；可见对 QJsonObject、QJsonValue::fromVariant 的调用。
// rea decompile_all
// name: QJsonObject::fromVariantHash
// address: 0x314034
// body: available
// range: 0x314034-0x3140cb inclusive
// range: 0x3140f0-0x314107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::fromVariantHash(QHash<QString, QVariant> const&) */

void __thiscall QJsonObject::fromVariantHash(QJsonObject *this,QHash *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  QJsonObject *in_x8;
  Node *pNVar5;
  undefined1 auVar6 [16];
  QJsonValue aQStack_18 [24];
  
  QJsonObject(in_x8);
  lVar4 = *(long *)this;
  lVar2 = *(long *)(lVar4 + 8) + 8;
  lVar3 = lVar2;
  do {
    if (lVar3 == lVar2 + (ulong)*(uint *)(lVar4 + 0x20) * 8) {
      return;
    }
    plVar1 = (long *)(lVar3 + -8);
    auVar6._8_8_ = lVar4;
    auVar6._0_8_ = *plVar1;
    lVar3 = lVar3 + 8;
  } while (lVar4 == *plVar1);
  while( true ) {
    pNVar5 = auVar6._0_8_;
    if (*(Node **)this == pNVar5) break;
                    /* try { // try from 003140a0 to 003140a3 has its CatchHandler @ 003140e8 */
    QJsonValue::fromVariant((QJsonValue *)(pNVar5 + 0x18),auVar6._8_8_);
                    /* try { // try from 003140b0 to 003140b3 has its CatchHandler @ 003140cc */
    insert(in_x8,(QString *)(pNVar5 + 0x10),aQStack_18);
    QJsonValue::~QJsonValue(aQStack_18);
                    /* try { // try from 003140c0 to 003140c3 has its CatchHandler @ 003140e8 */
    auVar6 = QHashData::nextNode(pNVar5);
  }
  return;
}

