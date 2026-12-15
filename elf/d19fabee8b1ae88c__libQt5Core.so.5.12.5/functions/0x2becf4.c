// 功能：功能未能确认；可见对 QJsonDocument::QJsonDocument、QByteArray::fromRawData 的调用。
// rea decompile_all
// name: FUN_002becf4
// address: 0x2becf4
// body: available
// range: 0x2becf4-0x2bf19f inclusive
// range: 0x2bf1bc-0x2bf1ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QJsonDocument * FUN_002becf4(QJsonDocument *param_1,byte *param_2,int param_3,long *param_4)

{
  ushort uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  QString *pQVar8;
  QCborParserError *pQVar9;
  QJsonValue *this;
  long lVar10;
  undefined4 *local_d8;
  QCborValue aQStack_a0 [8];
  long local_98;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined8 local_80;
  int local_78;
  QJsonObject aQStack_70 [16];
  undefined4 *local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  int local_40;
  undefined4 *local_38;
  undefined8 uStack_30;
  long local_20;
  char *local_18;
  long local_10;
  long local_8;
  
  this = (QJsonValue *)&local_20;
  pQVar9 = (QCborParserError *)(ulong)*param_2;
  if ((param_2[-1] != 0x21) || (*param_2 != 0)) {
    local_20 = *param_4;
    *param_4 = (long)&DAT_00426800;
    FUN_00198570(this);
    QJsonDocument::QJsonDocument(param_1);
    return param_1;
  }
  uVar1 = *(ushort *)(param_2 + 1);
  bVar3 = param_2[3];
  QByteArray::fromRawData((QByteArray *)(param_2 + 4),(char *)(ulong)(param_3 - 4),0);
  local_80 = 0;
  local_78 = 0;
                    /* try { // try from 002bedac to 002bedaf has its CatchHandler @ 002bf2c0 */
  QCborValue::fromCbor(aQStack_a0,(QByteArray *)&local_80,pQVar9);
  if (local_78 == 0) {
    if (local_40 == 0xa0) {
      QJsonObject::QJsonObject(aQStack_70);
      FUN_0019e71c((QJsonValue *)&local_38,"version");
                    /* try { // try from 002beeb4 to 002beeb7 has its CatchHandler @ 002bf2b0 */
      FUN_001e83ac((QString *)&local_60,local_38,uStack_30);
                    /* try { // try from 002beec8 to 002beecb has its CatchHandler @ 002bf244 */
      QJsonValue::QJsonValue(this,((uint)(byte)(uVar1 >> 8) | (uVar1 & 0xff) << 8) << 8);
                    /* try { // try from 002beed8 to 002beedb has its CatchHandler @ 002bf224 */
      QJsonObject::insert(aQStack_70,(QString *)&local_60,this);
      QJsonValue::~QJsonValue(this);
      FUN_00198570((QString *)&local_60);
      FUN_0019e71c((QJsonValue *)&local_38,"debug");
                    /* try { // try from 002bef0c to 002bef0f has its CatchHandler @ 002bf2b0 */
      FUN_001e83ac((QString *)&local_60,local_38,uStack_30);
                    /* try { // try from 002bef18 to 002bef1b has its CatchHandler @ 002bf250 */
      QJsonValue::QJsonValue(this,(bool)(bVar3 & 1));
                    /* try { // try from 002bef28 to 002bef2b has its CatchHandler @ 002bf24c */
      QJsonObject::insert(aQStack_70,(QString *)&local_60,this);
      QJsonValue::~QJsonValue(this);
      FUN_00198570((QString *)&local_60);
      FUN_0019e71c((QJsonValue *)&local_38,"archreq");
                    /* try { // try from 002bef58 to 002bef5b has its CatchHandler @ 002bf2b0 */
      FUN_001e83ac((QString *)&local_60,local_38,uStack_30);
                    /* try { // try from 002bef64 to 002bef67 has its CatchHandler @ 002bf258 */
      QJsonValue::QJsonValue(this,(uint)bVar3);
                    /* try { // try from 002bef74 to 002bef77 has its CatchHandler @ 002bf254 */
      QJsonObject::insert(aQStack_70,(QString *)&local_60,this);
      QJsonValue::~QJsonValue(this);
      FUN_00198570((QString *)&local_60);
                    /* try { // try from 002bef94 to 002bef97 has its CatchHandler @ 002bf2b0 */
      QCborValue::toMap();
                    /* try { // try from 002befa0 to 002befb7 has its CatchHandler @ 002bf2a8 */
      QCborMap::detach((QCborMap *)&local_98,0);
      lVar2 = local_98;
      QCborMap::detach((QCborMap *)&local_98,0);
      lVar6 = QCborMap::size((QCborMap *)&local_98);
      local_d8 = (undefined4 *)&DAT_00426928;
      for (lVar10 = 1; (lVar2 != local_98 || (lVar10 != lVar6 * 2 + 1)); lVar10 = lVar10 + 2) {
        local_20 = lVar2;
        local_18 = (char *)(lVar10 + -1);
        local_10 = lVar2;
        local_90 = &QArrayData::shared_null;
        local_8 = lVar10;
        iVar4 = QCborValueRef::concreteType(lVar2,local_18);
        if (iVar4 == 0) {
          lVar7 = FUN_002c0d78(this,0);
          if (lVar7 - 1U < 4) {
            switch(lVar7 - 1U & 0xffffffff) {
            case 0:
              FUN_0019e71c((QString *)&local_60,"debug");
              FUN_001e83ac((QString *)&local_88,local_60,uStack_58);
              bVar3 = FUN_002c0d78(&local_10,0);
                    /* try { // try from 002bf128 to 002bf12b has its CatchHandler @ 002bf288 */
              QJsonValue::QJsonValue((QJsonValue *)&local_38,(bool)(bVar3 & 1));
                    /* try { // try from 002bf138 to 002bf13b has its CatchHandler @ 002bf25c */
              QJsonObject::insert(aQStack_70,(QString *)&local_88,(QJsonValue *)&local_38);
              QJsonValue::~QJsonValue((QJsonValue *)&local_38);
              FUN_00198570((QString *)&local_88);
              puVar5 = local_d8;
              break;
            case 1:
              puVar5 = (undefined4 *)&DAT_004268a8;
              break;
            case 2:
              puVar5 = (undefined4 *)&DAT_004268c8;
              break;
            case 3:
              puVar5 = (undefined4 *)&DAT_004268f8;
              break;
            default:
              goto switchD_002bf09c_default;
            }
            pQVar8 = (QString *)&local_38;
            local_38 = local_90;
            goto LAB_002bf0b8;
          }
        }
        else {
          local_88 = &QArrayData::shared_null;
          QCborValueRef::concrete((QJsonValue *)&local_38,local_20,local_18);
                    /* try { // try from 002bf174 to 002bf177 has its CatchHandler @ 002bf1a0 */
          QCborValue::toString((QString *)&local_38);
          FUN_002c0d68((QJsonValue *)&local_38);
          puVar5 = local_90;
          local_90 = local_60;
          local_60 = puVar5;
          FUN_00198570((QString *)&local_60);
          pQVar8 = (QString *)&local_88;
          puVar5 = local_90;
LAB_002bf0b8:
          local_90 = puVar5;
          FUN_00198570(pQVar8);
        }
switchD_002bf09c_default:
        if (local_90[1] != 0) {
                    /* try { // try from 002bf0d0 to 002bf113 has its CatchHandler @ 002bf2a0 */
          QCborValueRef::toJsonValue();
                    /* try { // try from 002bf1c8 to 002bf1cb has its CatchHandler @ 002bf290 */
          QJsonObject::insert(aQStack_70,(QString *)&local_90,(QJsonValue *)&local_38);
          QJsonValue::~QJsonValue((QJsonValue *)&local_38);
        }
        FUN_00198570((QString *)&local_90);
      }
      QCborMap::~QCborMap((QCborMap *)&local_98);
                    /* try { // try from 002bf01c to 002bf01f has its CatchHandler @ 002bf2b0 */
      QJsonDocument::QJsonDocument(param_1,aQStack_70);
      QJsonObject::~QJsonObject(aQStack_70);
      goto LAB_002bf1ec;
    }
    local_20 = *param_4;
    *param_4 = (long)&DAT_00426850;
  }
  else {
    FUN_0019e71c(this,"Metadata parsing error: ");
                    /* try { // try from 002bedd4 to 002bedd7 has its CatchHandler @ 002bf2b8 */
    QCborError::toString();
                    /* try { // try from 002bedf4 to 002bedf7 has its CatchHandler @ 002bf200 */
    QString::QString((QString *)&local_88,local_60[1] + (int)local_20,0);
    iVar4 = (int)local_20;
    local_38 = (undefined4 *)((long)local_88 + *(long *)(local_88 + 4));
    QAbstractConcatenable::appendLatin1To(local_18,(int)local_20,(QChar *)local_38);
    local_38 = (undefined4 *)((long)local_38 + (long)iVar4 * 2);
    FUN_0019d45c((QJsonValue *)&local_60);
    puVar5 = (undefined4 *)*param_4;
    *param_4 = (long)local_88;
    local_88 = puVar5;
    FUN_00198570((QString *)&local_88);
    this = (QJsonValue *)&local_60;
  }
  FUN_00198570(this);
                    /* try { // try from 002bee54 to 002bee8f has its CatchHandler @ 002bf2b8 */
  QJsonDocument::QJsonDocument(param_1);
LAB_002bf1ec:
  FUN_002c0d68(auStack_50);
  FUN_00198484(aQStack_a0);
  return param_1;
}

