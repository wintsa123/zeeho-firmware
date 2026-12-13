// 功能：功能未能确认；可见对 QVariant::QVariant、toString 的调用。
// rea decompile_all
// name: QCborValue::toVariant
// address: 0x310fe0
// body: available
// range: 0x310fe0-0x311327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::toVariant() const */

void QCborValue::toVariant(void)

{
  QCborValue *in_x0;
  int iVar1;
  QVariant *in_x8;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  iVar1 = *(int *)(in_x0 + 0x10);
  if (iVar1 < 0x116) {
    if (0x113 < iVar1) {
      ::QVariant::QVariant(in_x8,iVar1 == 0x115);
      return;
    }
    if (iVar1 == 0x60) {
      local_30 = &QArrayData::shared_null;
                    /* try { // try from 003111b4 to 003111b7 has its CatchHandler @ 00311364 */
      toString((QString *)in_x0);
                    /* try { // try from 003111c0 to 003111c3 has its CatchHandler @ 0031134c */
      ::QVariant::QVariant(in_x8,(QString *)local_18);
      FUN_00198570((QString *)local_18);
      FUN_00198570(&local_30);
      return;
    }
    if (iVar1 < 0x61) {
      if (iVar1 == 0) {
        ::QVariant::QVariant(in_x8,*(longlong *)in_x0);
        return;
      }
      if (iVar1 == 0x40) {
        local_30 = &QArrayData::shared_null;
                    /* try { // try from 00311174 to 00311177 has its CatchHandler @ 00311344 */
        toByteArray((QByteArray *)in_x0);
                    /* try { // try from 00311180 to 00311183 has its CatchHandler @ 00311328 */
        ::QVariant::QVariant(in_x8,(QByteArray *)local_18);
        FUN_00198484((QByteArray *)local_18);
        FUN_00198484(&local_30);
        return;
      }
      if (iVar1 == -1) {
LAB_0031102c:
        *(undefined8 *)in_x8 = 0;
        *(undefined4 *)(in_x8 + 8) = 0x80000000;
        return;
      }
    }
    else {
      if (iVar1 == 0xa0) {
        toMap();
                    /* try { // try from 0031120c to 0031120f has its CatchHandler @ 003113a4 */
        QCborMap::toVariantMap();
                    /* try { // try from 00311218 to 0031121b has its CatchHandler @ 0031138c */
        ::QVariant::QVariant(in_x8,(QMap *)local_18);
        FUN_0028f3ac((QList *)local_18);
        QCborMap::~QCborMap((QCborMap *)&local_30);
        return;
      }
      if (iVar1 == 0xc0) {
        local_30 = (undefined4 *)0x0;
        uStack_28 = 0;
        local_20 = 0x117;
                    /* try { // try from 00311248 to 0031124b has its CatchHandler @ 003113c4 */
        taggedValue(in_x0);
                    /* try { // try from 00311254 to 00311257 has its CatchHandler @ 003113ac */
        toVariant();
        FUN_002c0d68((QList *)local_18);
        FUN_002c0d68(&local_30);
        return;
      }
      if (iVar1 == 0x80) {
        toArray();
                    /* try { // try from 0031106c to 0031106f has its CatchHandler @ 00311384 */
        QCborArray::toVariantList();
                    /* try { // try from 003111e0 to 003111e3 has its CatchHandler @ 0031136c */
        ::QVariant::QVariant(in_x8,(QList *)local_18);
        FUN_0028de74((QList *)local_18);
        QCborArray::~QCborArray((QCborArray *)&local_30);
        return;
      }
    }
  }
  else {
    if (iVar1 == 0x10000) {
      QDateTime::QDateTime((QDateTime *)&local_30);
                    /* try { // try from 00311288 to 0031128b has its CatchHandler @ 003113e4 */
      toDateTime((QDateTime *)in_x0);
                    /* try { // try from 00311294 to 00311297 has its CatchHandler @ 003113cc */
      ::QVariant::QVariant(in_x8,(QDateTime *)local_18);
      QDateTime::~QDateTime((QDateTime *)local_18);
      QDateTime::~QDateTime((QDateTime *)&local_30);
      return;
    }
    if (iVar1 < 0x10001) {
      if (iVar1 == 0x117) goto LAB_0031102c;
      if (iVar1 < 0x117) {
        iVar1 = 0x33;
        local_18._0_8_ = 0;
        goto LAB_0031114c;
      }
      if (iVar1 == 0x202) {
        ::QVariant::QVariant(in_x8,*(double *)in_x0);
        return;
      }
    }
    else {
      if (iVar1 == 0x10023) {
        QRegularExpression::QRegularExpression((QRegularExpression *)&local_30);
                    /* try { // try from 003112e4 to 003112e7 has its CatchHandler @ 00311424 */
        toRegularExpression((QRegularExpression *)in_x0);
                    /* try { // try from 003112f0 to 003112f3 has its CatchHandler @ 0031140c */
        ::QVariant::QVariant(in_x8,(QRegularExpression *)local_18);
        QRegularExpression::~QRegularExpression((QRegularExpression *)local_18);
        QRegularExpression::~QRegularExpression((QRegularExpression *)&local_30);
        return;
      }
      if (iVar1 == 0x10025) {
        local_30 = (undefined4 *)0x0;
        uStack_28 = 0;
        local_18 = toUuid(in_x0,(QUuid *)&local_30);
        ::QVariant::QVariant(in_x8,(QUuid *)local_18);
        return;
      }
      if (iVar1 == 0x10020) {
        QUrl::QUrl((QUrl *)&local_30);
                    /* try { // try from 003110f0 to 003110f3 has its CatchHandler @ 00311404 */
        toUrl((QUrl *)in_x0);
                    /* try { // try from 003112b4 to 003112b7 has its CatchHandler @ 003113ec */
        ::QVariant::QVariant(in_x8,(QUrl *)local_18);
        QUrl::~QUrl((QUrl *)local_18);
        QUrl::~QUrl((QUrl *)&local_30);
        return;
      }
    }
  }
  local_18[0] = (char)iVar1;
  iVar1 = 0x34;
LAB_0031114c:
  ::QVariant::QVariant(in_x8,iVar1,local_18,0);
  return;
}

