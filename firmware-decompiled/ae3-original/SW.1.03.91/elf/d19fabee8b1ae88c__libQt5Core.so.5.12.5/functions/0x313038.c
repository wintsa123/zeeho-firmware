// 功能：功能未能确认；可见对 QJsonArray::QJsonArray、QJsonArray::toVariantList 的调用。
// rea decompile_all
// name: QJsonDocument::toVariant
// address: 0x313038
// body: available
// range: 0x313038-0x3130f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonDocument::toVariant() const */

void QJsonDocument::toVariant(void)

{
  Object *pOVar1;
  undefined8 *in_x0;
  Data *pDVar2;
  QVariant *in_x8;
  QList aQStack_18 [8];
  QJsonArray aQStack_10 [16];
  
  pDVar2 = (Data *)*in_x0;
  if (pDVar2 == (Data *)0x0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined4 *)(in_x8 + 8) = 0x80000000;
  }
  else {
    pOVar1 = (Object *)(*(long *)(pDVar2 + 8) + 8);
    if ((*(uint *)(*(long *)(pDVar2 + 8) + 0xc) & 1) == 0) {
      QJsonArray::QJsonArray(aQStack_10,pDVar2,(Array *)pOVar1);
                    /* try { // try from 0031309c to 0031309f has its CatchHandler @ 00313110 */
      QJsonArray::toVariantList();
                    /* try { // try from 003130a8 to 003130ab has its CatchHandler @ 003130f4 */
      ::QVariant::QVariant(in_x8,aQStack_18);
      FUN_0028de74(aQStack_18);
      QJsonArray::~QJsonArray(aQStack_10);
    }
    else {
      QJsonObject::QJsonObject((QJsonObject *)aQStack_10,pDVar2,pOVar1);
                    /* try { // try from 003130d0 to 003130d3 has its CatchHandler @ 00313130 */
      QJsonObject::toVariantMap();
                    /* try { // try from 003130dc to 003130df has its CatchHandler @ 00313118 */
      ::QVariant::QVariant(in_x8,(QMap *)aQStack_18);
      FUN_0028f3ac(aQStack_18);
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_10);
    }
  }
  return;
}

