// 功能：功能未能确认；可见对 QHashData::rehash、QJsonValue::QJsonValue 的调用。
// rea decompile_all
// name: QJsonObject::toVariantHash
// address: 0x3144dc
// body: available
// range: 0x3144dc-0x314637 inclusive
// range: 0x314688-0x3146cb inclusive
// range: 0x3146ec-0x31470b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::toVariantHash() const */

void QJsonObject::toVariantHash(void)

{
  undefined4 uVar1;
  undefined8 *in_x0;
  Value *pVVar2;
  long *plVar3;
  QHashData *this;
  long *plVar4;
  long *in_x8;
  uint uVar5;
  long local_30;
  QVariant aQStack_28 [16];
  QJsonValue aQStack_18 [24];
  
  *in_x8 = (long)QHashData::shared_null;
  if (in_x0[1] != 0) {
    uVar5 = *(uint *)(in_x0[1] + 4) >> 1;
                    /* try { // try from 00314520 to 0031456b has its CatchHandler @ 003146e4 */
    FUN_002d8c2c();
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    QHashData::rehash((QHashData *)*in_x8,-uVar5);
    for (uVar5 = 0; uVar5 < *(uint *)(in_x0[1] + 4) >> 1; uVar5 = uVar5 + 1) {
      pVVar2 = (Value *)FUN_0030fb14(in_x0[1],uVar5);
      FUN_00314d4c((QString *)&local_30);
                    /* try { // try from 00314578 to 0031457b has its CatchHandler @ 003146dc */
      QJsonValue::QJsonValue(aQStack_18,(Data *)*in_x0,(Base *)in_x0[1],pVVar2);
                    /* try { // try from 00314584 to 00314587 has its CatchHandler @ 003146d4 */
      QJsonValue::toVariant();
                    /* try { // try from 0031458c to 00314603 has its CatchHandler @ 003146cc */
      FUN_002d8c2c();
      uVar1 = ::qHash((QString *)&local_30,*(uint *)(*in_x8 + 0x24));
      plVar3 = (long *)FUN_002facb8();
      this = (QHashData *)*plVar3;
      if (this == (QHashData *)*in_x8) {
        if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
          QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
          plVar3 = (long *)FUN_002facb8();
        }
        plVar4 = (long *)QHashData::allocateNode((QHashData *)*in_x8,8);
        if (plVar4 != (long *)0x0) {
          *plVar4 = *plVar3;
          *(undefined4 *)(plVar4 + 1) = uVar1;
          plVar4[2] = local_30;
          FUN_001945ac();
                    /* try { // try from 00314630 to 00314633 has its CatchHandler @ 00314638 */
          ::QVariant::QVariant((QVariant *)(plVar4 + 3),aQStack_28);
        }
        *plVar3 = (long)plVar4;
        *(int *)(*in_x8 + 0x14) = *(int *)(*in_x8 + 0x14) + 1;
      }
      else {
                    /* try { // try from 003146c4 to 003146c7 has its CatchHandler @ 003146cc */
        ::QVariant::operator=((QVariant *)(this + 0x18),aQStack_28);
      }
      ::QVariant::~QVariant(aQStack_28);
      QJsonValue::~QJsonValue(aQStack_18);
      FUN_00198570((QString *)&local_30);
    }
  }
  return;
}

