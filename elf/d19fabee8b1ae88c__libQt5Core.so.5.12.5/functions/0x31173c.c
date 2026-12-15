// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toBool 的调用。
// rea decompile_all
// name: QCborValue::fromVariant
// address: 0x31173c
// body: available
// range: 0x31173c-0x311c1b inclusive
// range: 0x311c30-0x311d4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::fromVariant(QVariant const&) */

void __thiscall QCborValue::fromVariant(QCborValue *this,QVariant *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  QCborValue *pQVar4;
  byte *pbVar5;
  uint uVar6;
  QStringList *extraout_x1;
  QList *extraout_x1_00;
  QMap *extraout_x1_01;
  QHash *extraout_x1_02;
  QJsonValue *extraout_x1_03;
  QJsonObject *extraout_x1_04;
  QJsonArray *extraout_x1_05;
  QJsonArray *extraout_x1_06;
  QJsonObject *extraout_x1_07;
  QCborValue *in_x8;
  undefined8 uVar7;
  QJsonDocument aQStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  uVar2 = ::QVariant::userType((QVariant *)this);
  switch(uVar2) {
  case 0:
    uVar6 = 0x117;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    goto LAB_00311780;
  case 1:
    cVar1 = ::QVariant::toBool((QVariant *)this);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    uVar6 = (cVar1 != '\0') + 0x114;
    goto LAB_00311780;
  case 2:
  case 3:
  case 4:
  case 5:
  case 0x21:
  case 0x24:
    uVar7 = ::QVariant::toLongLong((QVariant *)this,(bool *)0x0);
    *(undefined8 *)in_x8 = uVar7;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined4 *)(in_x8 + 0x10) = 0;
    break;
  case 6:
  case 0x26:
    uVar7 = ::QVariant::toDouble((QVariant *)this,(bool *)0x0);
    *(undefined8 *)in_x8 = uVar7;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined4 *)(in_x8 + 0x10) = 0x202;
    break;
  default:
    cVar1 = ::QVariant::isNull();
    if (cVar1 == '\0') {
      ::QVariant::toString();
      if ((undefined4 *)local_18._0_8_ == &QArrayData::shared_null) {
        *(undefined8 *)in_x8 = 0;
        *(undefined8 *)(in_x8 + 8) = 0;
        *(undefined4 *)(in_x8 + 0x10) = 0x117;
      }
      else {
                    /* try { // try from 00311d48 to 00311d4b has its CatchHandler @ 00311e40 */
        QCborValue(in_x8,(QString *)local_18);
      }
      goto LAB_00311d34;
    }
  case 0x33:
    uVar6 = 0x116;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    goto LAB_00311780;
  case 8:
    ::QVariant::toMap();
                    /* try { // try from 0031195c to 0031195f has its CatchHandler @ 00311db0 */
    QCborMap::fromVariantMap((QCborMap *)&local_20,extraout_x1_01);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18._0_8_;
    *(undefined4 *)(in_x8 + 0x10) = 0xa0;
    local_18._0_8_ = 0;
    QCborMap::~QCborMap((QCborMap *)local_18);
    FUN_0028f3ac((QCborMap *)&local_20);
    break;
  case 9:
    ::QVariant::toList();
                    /* try { // try from 0031190c to 0031190f has its CatchHandler @ 00311da0 */
    QCborArray::fromVariantList((QCborArray *)&local_20,extraout_x1_00);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18._0_8_;
    *(undefined4 *)(in_x8 + 0x10) = 0x80;
    local_18._0_8_ = 0;
    QCborArray::~QCborArray((QCborArray *)local_18);
    FUN_0028de74((QCborArray *)&local_20);
    break;
  case 10:
    ::QVariant::toString();
                    /* try { // try from 00311804 to 00311807 has its CatchHandler @ 00311d50 */
    QCborValue(in_x8,(QString *)local_18);
LAB_00311d34:
    FUN_00198570(local_18);
    break;
  case 0xb:
    ::QVariant::toStringList();
                    /* try { // try from 00311828 to 0031182b has its CatchHandler @ 00311d60 */
    QCborArray::fromStringList((QCborArray *)&local_20,extraout_x1);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18._0_8_;
    *(undefined4 *)(in_x8 + 0x10) = 0x80;
    local_18._0_8_ = 0;
    QCborArray::~QCborArray((QCborArray *)local_18);
    FUN_0019e79c((QCborArray *)&local_20);
    break;
  case 0xc:
    ::QVariant::toByteArray();
                    /* try { // try from 00311874 to 00311877 has its CatchHandler @ 00311d70 */
    QCborValue(in_x8,(QByteArray *)local_18);
    FUN_00198484((QByteArray *)local_18);
    break;
  case 0x10:
    ::QVariant::toDateTime();
                    /* try { // try from 0031189c to 0031189f has its CatchHandler @ 00311d80 */
    QCborValue(in_x8,(QDateTime *)local_18);
    QDateTime::~QDateTime((QDateTime *)local_18);
    break;
  case 0x11:
    ::QVariant::toUrl();
                    /* try { // try from 003118c4 to 003118c7 has its CatchHandler @ 00311d90 */
    QCborValue(in_x8,(QUrl *)local_18);
    QUrl::~QUrl((QUrl *)local_18);
    break;
  case 0x1c:
    ::QVariant::toHash();
                    /* try { // try from 003119ac to 003119af has its CatchHandler @ 00311dc0 */
    QCborMap::fromVariantHash((QCborMap *)&local_20,extraout_x1_02);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18._0_8_;
    *(undefined4 *)(in_x8 + 0x10) = 0xa0;
    local_18._0_8_ = 0;
    QCborMap::~QCborMap((QCborMap *)local_18);
    FUN_002d8bd8((QCborMap *)&local_20);
    break;
  case 0x1e:
    local_18 = ::QVariant::toUuid((QVariant *)this);
    QCborValue(in_x8,(QUuid *)local_18);
    break;
  case 0x2c:
    ::QVariant::toRegularExpression();
                    /* try { // try from 003119f8 to 003119fb has its CatchHandler @ 00311dd0 */
    QCborValue(in_x8,(QRegularExpression *)local_18);
    QRegularExpression::~QRegularExpression((QRegularExpression *)local_18);
    break;
  case 0x2d:
    ::QVariant::toJsonValue();
                    /* try { // try from 00311a20 to 00311a23 has its CatchHandler @ 00311de0 */
    fromJsonValue((QCborValue *)local_18,extraout_x1_03);
    QJsonValue::~QJsonValue((QJsonValue *)local_18);
    break;
  case 0x2e:
    ::QVariant::toJsonObject();
                    /* try { // try from 00311a4c to 00311a4f has its CatchHandler @ 00311df0 */
    QCborMap::fromJsonObject((QCborMap *)local_18,extraout_x1_04);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_20;
    *(undefined4 *)(in_x8 + 0x10) = 0xa0;
    local_20 = 0;
    QCborMap::~QCborMap((QCborMap *)&local_20);
    QJsonObject::~QJsonObject((QJsonObject *)local_18);
    break;
  case 0x2f:
    ::QVariant::toJsonArray();
                    /* try { // try from 00311a9c to 00311a9f has its CatchHandler @ 00311e00 */
    QCborArray::fromJsonArray((QCborArray *)local_18,extraout_x1_05);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_20;
    *(undefined4 *)(in_x8 + 0x10) = 0x80;
    local_20 = 0;
    QCborArray::~QCborArray((QCborArray *)&local_20);
    QJsonArray::~QJsonArray((QJsonArray *)local_18);
    break;
  case 0x30:
    ::QVariant::toJsonDocument();
                    /* try { // try from 00311ae4 to 00311aff has its CatchHandler @ 00311e38 */
    cVar1 = QJsonDocument::isArray(aQStack_30);
    if (cVar1 == '\0') {
                    /* try { // try from 00311b48 to 00311b4b has its CatchHandler @ 00311e38 */
      QJsonDocument::object();
                    /* try { // try from 00311b58 to 00311b5b has its CatchHandler @ 00311e28 */
      QCborMap::fromJsonObject((QCborMap *)local_18,extraout_x1_07);
      *(undefined8 *)in_x8 = 0xffffffffffffffff;
      *(undefined8 *)(in_x8 + 8) = local_20;
      *(undefined4 *)(in_x8 + 0x10) = 0xa0;
      local_20 = 0;
      QCborMap::~QCborMap((QCborMap *)&local_20);
      QJsonObject::~QJsonObject((QJsonObject *)local_18);
    }
    else {
      QJsonDocument::array();
                    /* try { // try from 00311b0c to 00311b0f has its CatchHandler @ 00311e10 */
      QCborArray::fromJsonArray((QCborArray *)local_18,extraout_x1_06);
      *(undefined8 *)in_x8 = 0xffffffffffffffff;
      *(undefined8 *)(in_x8 + 8) = local_28;
      *(undefined4 *)(in_x8 + 0x10) = 0x80;
      local_28 = 0;
      QCborArray::~QCborArray((QCborArray *)&local_28);
      QJsonArray::~QJsonArray((QJsonArray *)local_18);
    }
    QJsonDocument::~QJsonDocument(aQStack_30);
    break;
  case 0x34:
    iVar3 = ::QVariant::userType((QVariant *)this);
    if (iVar3 == 0x34) {
      pbVar5 = (byte *)::QVariant::constData((QVariant *)this);
      uVar6 = (uint)*pbVar5;
    }
    else {
      cVar1 = ::QVariant::convert((QVariant *)this,0x34,local_18);
      uVar6 = (uint)(byte)local_18[0];
      if (cVar1 == '\0') {
        uVar6 = 0;
      }
    }
    uVar6 = uVar6 | 0x100;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
LAB_00311780:
    *(uint *)(in_x8 + 0x10) = uVar6;
    break;
  case 0x35:
    iVar3 = ::QVariant::userType((QVariant *)this);
    if (iVar3 == 0x35) {
      pQVar4 = (QCborValue *)::QVariant::constData((QVariant *)this);
      QCborValue(in_x8,pQVar4);
    }
    else {
      local_18._0_8_ = 0;
      local_18._8_8_ = 0;
      local_8 = 0x117;
                    /* try { // try from 00311bd0 to 00311bd3 has its CatchHandler @ 00311c1c */
      cVar1 = ::QVariant::convert((QVariant *)this,0x35,local_18);
      if (cVar1 == '\0') {
        *(undefined8 *)in_x8 = 0;
        *(undefined8 *)(in_x8 + 8) = 0;
        *(undefined4 *)(in_x8 + 0x10) = 0x117;
      }
      else {
        *(undefined8 *)in_x8 = local_18._0_8_;
        *(undefined8 *)(in_x8 + 8) = local_18._8_8_;
        *(undefined4 *)(in_x8 + 0x10) = local_8;
        local_18._8_8_ = 0;
        local_8 = 0x117;
      }
      FUN_002c0d68(local_18);
    }
    break;
  case 0x36:
    FUN_0031214c((QCborArray *)local_18,this);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18._0_8_;
    *(undefined4 *)(in_x8 + 0x10) = 0x80;
    local_18._0_8_ = 0;
    QCborArray::~QCborArray((QCborArray *)local_18);
    break;
  case 0x37:
    FUN_003121f4((QCborMap *)local_18,this);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18._0_8_;
    *(undefined4 *)(in_x8 + 0x10) = 0xa0;
    local_18._0_8_ = 0;
    QCborMap::~QCborMap((QCborMap *)local_18);
  }
  return;
}

