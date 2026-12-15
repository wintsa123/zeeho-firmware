// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toBool 的调用。
// rea decompile_all
// name: QJsonValue::fromVariant
// address: 0x3177b8
// body: available
// range: 0x3177b8-0x317a77 inclusive
// range: 0x317a80-0x317b6b inclusive
// range: 0x317b7c-0x317c47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonValue::fromVariant(QVariant const&) */

void __thiscall QJsonValue::fromVariant(QJsonValue *this,QVariant *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  QString *pQVar5;
  QCborValue *pQVar6;
  QStringList *extraout_x1;
  QList *extraout_x1_00;
  QMap *extraout_x1_01;
  QHash *extraout_x1_02;
  QJsonValue *in_x8;
  double dVar7;
  QJsonDocument aQStack_38 [8];
  long local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  uVar3 = ::QVariant::userType((QVariant *)this);
  switch(uVar3) {
  case 1:
    bVar1 = (bool)::QVariant::toBool((QVariant *)this);
    QJsonValue(in_x8,bVar1);
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0x26:
    dVar7 = (double)::QVariant::toDouble((QVariant *)this,(bool *)0x0);
    QJsonValue(in_x8,dVar7);
    break;
  default:
    ::QVariant::toString();
    if (*(int *)(local_18._0_8_ + 4) == 0) {
                    /* try { // try from 00317c2c to 00317c43 has its CatchHandler @ 00317da4 */
      QJsonValue();
    }
    else {
      QJsonValue(in_x8,(QString *)local_18);
    }
    goto LAB_00317c30;
  case 8:
    ::QVariant::toMap();
                    /* try { // try from 00317904 to 00317907 has its CatchHandler @ 00317cb4 */
    QJsonObject::fromVariantMap((QJsonObject *)&local_30,extraout_x1_01);
                    /* try { // try from 00317910 to 00317913 has its CatchHandler @ 00317c9c */
    QJsonValue(in_x8,(QJsonObject *)local_18);
    QJsonObject::~QJsonObject((QJsonObject *)local_18);
    FUN_0028f3ac((QJsonObject *)&local_30);
    break;
  case 9:
    ::QVariant::toList();
                    /* try { // try from 003178c4 to 003178c7 has its CatchHandler @ 00317c94 */
    QJsonArray::fromVariantList((QJsonArray *)&local_30,extraout_x1_00);
                    /* try { // try from 003178d0 to 003178d3 has its CatchHandler @ 00317c7c */
    QJsonValue(in_x8,(QJsonArray *)local_18);
    QJsonArray::~QJsonArray((QJsonArray *)local_18);
    FUN_0028de74((QJsonArray *)&local_30);
    break;
  case 10:
    ::QVariant::toString();
                    /* try { // try from 00317860 to 00317863 has its CatchHandler @ 00317c48 */
    QJsonValue(in_x8,(QString *)local_18);
LAB_00317c30:
    pQVar5 = (QString *)local_18;
LAB_003179dc:
    FUN_00198570(pQVar5);
    break;
  case 0xb:
    ::QVariant::toStringList();
                    /* try { // try from 00317884 to 00317887 has its CatchHandler @ 00317c74 */
    QJsonArray::fromStringList((QJsonArray *)&local_30,extraout_x1);
                    /* try { // try from 00317890 to 00317893 has its CatchHandler @ 00317c5c */
    QJsonValue(in_x8,(QJsonArray *)local_18);
    QJsonArray::~QJsonArray((QJsonArray *)local_18);
    FUN_0019e79c((QJsonArray *)&local_30);
    break;
  case 0x11:
    ::QVariant::toUrl();
                    /* try { // try from 00317988 to 0031798b has its CatchHandler @ 00317cf4 */
    QUrl::toString((QString *)local_18,(QUrl *)&local_30,0x1f00000);
                    /* try { // try from 00317994 to 00317997 has its CatchHandler @ 00317cdc */
    QJsonValue(in_x8,(QString *)local_18);
    FUN_00198570((QString *)local_18);
    QUrl::~QUrl((QUrl *)&local_30);
    break;
  case 0x1c:
    ::QVariant::toHash();
                    /* try { // try from 00317944 to 00317947 has its CatchHandler @ 00317cd4 */
    QJsonObject::fromVariantHash((QJsonObject *)&local_30,extraout_x1_02);
                    /* try { // try from 00317950 to 00317953 has its CatchHandler @ 00317cbc */
    QJsonValue(in_x8,(QJsonObject *)local_18);
    QJsonObject::~QJsonObject((QJsonObject *)local_18);
    FUN_002d8bd8((QJsonObject *)&local_30);
    break;
  case 0x1e:
    pQVar5 = (QString *)&local_30;
    local_18 = ::QVariant::toUuid((QVariant *)this);
    QUuid::toString(pQVar5,local_18,1);
                    /* try { // try from 003179d4 to 003179d7 has its CatchHandler @ 00317cfc */
    QJsonValue(in_x8,pQVar5);
    goto LAB_003179dc;
  case 0x2d:
    ::QVariant::toJsonValue();
    break;
  case 0x2e:
    ::QVariant::toJsonObject();
                    /* try { // try from 00317a0c to 00317a0f has its CatchHandler @ 00317d08 */
    QJsonValue(in_x8,(QJsonObject *)local_18);
    QJsonObject::~QJsonObject((QJsonObject *)local_18);
    break;
  case 0x2f:
    ::QVariant::toJsonArray();
                    /* try { // try from 00317a34 to 00317a37 has its CatchHandler @ 00317d18 */
    QJsonValue(in_x8,(QJsonArray *)local_18);
    QJsonArray::~QJsonArray((QJsonArray *)local_18);
    break;
  case 0x30:
    ::QVariant::toJsonDocument();
                    /* try { // try from 00317a58 to 00317a5b has its CatchHandler @ 00317d54 */
    cVar2 = QJsonDocument::isArray(aQStack_38);
    if (cVar2 == '\0') {
      QJsonDocument::object();
                    /* try { // try from 00317aa8 to 00317aab has its CatchHandler @ 00317d28 */
      QJsonValue(in_x8,(QJsonObject *)local_18);
      QJsonObject::~QJsonObject((QJsonObject *)local_18);
    }
    else {
                    /* try { // try from 00317a70 to 00317a73 has its CatchHandler @ 00317a78 */
      QJsonDocument::array();
                    /* try { // try from 00317a88 to 00317a9f has its CatchHandler @ 00317d40 */
      QJsonValue(in_x8,(QJsonArray *)&local_30);
      QJsonArray::~QJsonArray((QJsonArray *)&local_30);
    }
    QJsonDocument::~QJsonDocument(aQStack_38);
    break;
  case 0x33:
    QJsonValue();
    break;
  case 0x35:
    iVar4 = ::QVariant::userType((QVariant *)this);
    if (iVar4 == 0x35) {
      pQVar6 = (QCborValue *)::QVariant::constData((QVariant *)this);
      QCborValue::QCborValue((QCborValue *)&local_30,pQVar6);
    }
    else {
      local_18._0_8_ = 0;
      local_18._8_8_ = 0;
      local_8 = 0x117;
                    /* try { // try from 00317b20 to 00317b23 has its CatchHandler @ 00317b6c */
      cVar2 = ::QVariant::convert((QVariant *)this,0x35,local_18);
      if (cVar2 == '\0') {
        local_30 = 0;
        local_28 = 0;
        local_20 = 0x117;
      }
      else {
        local_30 = local_18._0_8_;
        local_28 = local_18._8_8_;
        local_20 = local_8;
        local_18._8_8_ = 0;
        local_8 = 0x117;
      }
      FUN_002c0d68(local_18);
    }
                    /* try { // try from 00317afc to 00317aff has its CatchHandler @ 00317d58 */
    QCborValue::toJsonValue();
    FUN_002c0d68((QCborValue *)&local_30);
    break;
  case 0x36:
    FUN_0031214c((QCborArray *)&local_30,this);
                    /* try { // try from 00317ba4 to 00317ba7 has its CatchHandler @ 00317d7c */
    QCborArray::toJsonArray();
                    /* try { // try from 00317bb0 to 00317bb3 has its CatchHandler @ 00317d64 */
    QJsonValue(in_x8,(QJsonArray *)local_18);
    QJsonArray::~QJsonArray((QJsonArray *)local_18);
    QCborArray::~QCborArray((QCborArray *)&local_30);
    break;
  case 0x37:
    FUN_003121f4((QCborMap *)&local_30,this);
                    /* try { // try from 00317be4 to 00317be7 has its CatchHandler @ 00317d9c */
    QCborMap::toJsonObject();
                    /* try { // try from 00317bf0 to 00317bf3 has its CatchHandler @ 00317d84 */
    QJsonValue(in_x8,(QJsonObject *)local_18);
    QJsonObject::~QJsonObject((QJsonObject *)local_18);
    QCborMap::~QCborMap((QCborMap *)&local_30);
  }
  return;
}

