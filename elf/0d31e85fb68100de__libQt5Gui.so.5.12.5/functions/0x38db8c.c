// 功能：功能未能确认；可见对 QIODevice::readAll、QJsonDocument::fromJson 的调用。
// rea decompile_all
// name: QShaderGraphLoader::load
// address: 0x38db8c
// body: available
// range: 0x38db8c-0x38eb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderGraphLoader::load() */

void __thiscall QShaderGraphLoader::load(QShaderGraphLoader *this)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  long *plVar14;
  QString *pQVar15;
  ulong uVar16;
  char *pcVar17;
  char *__s;
  size_t sVar18;
  QDebug *this_00;
  undefined1 auVar19 [16];
  undefined4 local_1e0;
  int local_1dc;
  QJsonDocument aQStack_1d8 [8];
  QString aQStack_1d0 [8];
  undefined1 auStack_1c8 [8];
  undefined8 *local_1c0;
  long local_1b8;
  QString aQStack_1b0 [8];
  QString aQStack_1a8 [8];
  QString local_1a0 [8];
  QString aQStack_198 [16];
  QJsonArray aQStack_188 [16];
  QString aQStack_178 [16];
  QUuid aQStack_168 [16];
  undefined8 *local_158 [2];
  undefined8 *local_148 [2];
  QString aQStack_138 [16];
  undefined8 *local_128;
  undefined4 local_120;
  undefined1 local_118 [16];
  undefined8 *local_108;
  uint local_100;
  undefined4 uStack_fc;
  QJsonValue aQStack_f8 [24];
  QJsonValue aQStack_e0 [24];
  QJsonValue aQStack_c8 [24];
  QJsonValue aQStack_b0 [24];
  QJsonValue aQStack_98 [24];
  undefined *local_80 [3];
  QDebug aQStack_68 [24];
  undefined8 *local_50;
  undefined4 local_48;
  undefined8 *local_38;
  undefined1 local_30 [8];
  undefined8 *local_28;
  char *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (*this == (QShaderGraphLoader)0x3) {
    return;
  }
  local_1e0 = 0;
  local_1dc = 0;
  QIODevice::readAll();
  QJsonDocument::fromJson((QByteArray *)&local_38,(QJsonParseError *)&local_1e0);
  FUN_002016dc((QByteArray *)&local_38);
  if (local_1dc == 0) {
    cVar7 = QJsonDocument::isEmpty();
    if (cVar7 == '\0') {
      cVar7 = QJsonDocument::isObject();
      if (cVar7 != '\0') {
        QJsonDocument::object();
        local_38 = (undefined8 *)&DAT_0043b420;
        QJsonObject::value(aQStack_198);
        FUN_001f37ac((QByteArray *)&local_38);
        iVar9 = QJsonValue::type();
        if (iVar9 == 4) {
          local_38 = (undefined8 *)&DAT_0043b448;
          QJsonObject::value(aQStack_198);
          FUN_001f37ac((QByteArray *)&local_38);
          iVar9 = QJsonValue::type();
          if (iVar9 == 4) {
            local_38 = (undefined8 *)&DAT_0043b470;
            QJsonObject::value(aQStack_198);
            FUN_001f37ac((QByteArray *)&local_38);
            iVar9 = QJsonValue::type();
            if (iVar9 == 0x80) {
LAB_0038dee4:
              QJsonValue::toArray();
              iVar10 = QJsonArray::size();
              cVar3 = '\0';
              for (iVar9 = 0; iVar10 != iVar9; iVar9 = iVar9 + 1) {
                QJsonArray::at((int)aQStack_188);
                iVar11 = QJsonValue::type();
                if (iVar11 == 5) {
                  QJsonValue::toObject();
                  local_50 = (undefined8 *)&DAT_0043b4a0;
                  QJsonObject::value(aQStack_178);
                  QJsonValue::toString();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac((QDebug *)&local_50);
                  QUuid::QUuid(aQStack_168,aQStack_1d0);
                  cVar8 = QUuid::isNull();
                  if (cVar8 != '\0') {
                    local_38 = (undefined8 *)0x2;
                    local_20 = "default";
                    local_30 = (undefined1  [8])0x0;
                    local_28 = (undefined8 *)0x0;
                    QMessageLogger::warning();
                    uVar13 = FUN_001f37f0((QDebug *)&local_50,"Invalid UUID found in node:");
                    FUN_001f33f4(uVar13,aQStack_1d0);
                    QDebug::~QDebug((QDebug *)&local_50);
LAB_0038e0b0:
                    FUN_001f37ac(aQStack_1d0);
                    QJsonObject::~QJsonObject((QJsonObject *)aQStack_178);
                    goto LAB_0038df8c;
                  }
                  local_50 = (undefined8 *)&DAT_0043b4c8;
                  QJsonObject::value(aQStack_178);
                  QJsonValue::toString();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac((QDebug *)&local_50);
                  plVar14 = (long *)FUN_0038ed68(this + 0x10,auStack_1c8,0);
                  if (*plVar14 == *(long *)(this + 0x10)) {
                    local_38 = (undefined8 *)0x2;
                    local_20 = "default";
                    local_30 = (undefined1  [8])0x0;
                    local_28 = (undefined8 *)0x0;
                    QMessageLogger::warning();
                    uVar13 = FUN_001f37f0((QDebug *)&local_50,"Unsupported node type found:");
                    FUN_001f33f4(uVar13,auStack_1c8);
                    QDebug::~QDebug((QDebug *)&local_50);
                    FUN_001f37ac(auStack_1c8);
                    goto LAB_0038e0b0;
                  }
                  local_50 = (undefined8 *)&DAT_0043b4f0;
                  QJsonObject::value(aQStack_178);
                  QJsonValue::toArray();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac((QDebug *)&local_50);
                  local_1c0 = &QListData::shared_null;
                  iVar12 = QJsonArray::size();
                  for (iVar11 = 0; iVar11 != iVar12; iVar11 = iVar11 + 1) {
                    QJsonArray::at((int)(QJsonArray *)local_158);
                    QJsonValue::toString();
                    FUN_001f39f0((QStringList *)&local_1c0,(QByteArray *)&local_38);
                    FUN_001f37ac((QByteArray *)&local_38);
                    QJsonValue::~QJsonValue(aQStack_98);
                  }
                  if (*(int *)(*(long *)(this + 0x10) + 0x14) == 0) {
LAB_0038e238:
                    local_38 = (undefined8 *)0x0;
                    local_30 = (undefined1  [8])0x0;
                    local_28 = (undefined8 *)0x0;
                    local_20 = (char *)0x0;
                    local_18 = (undefined8 *)0x0;
                    local_10 = (undefined8 *)0x0;
                    FUN_0038be1c((QByteArray *)&local_38);
                    local_28 = &QListData::shared_null;
                    local_20 = (char *)&QArrayData::shared_null;
                    local_18 = &QHashData::shared_null;
                    local_10 = &QArrayData::shared_null;
                  }
                  else {
                    plVar14 = (long *)FUN_0038ed68(this + 0x10,auStack_1c8,0);
                    if (*plVar14 == *(long *)(this + 0x10)) goto LAB_0038e238;
                    FUN_0038a734((QByteArray *)&local_38,*plVar14 + 0x18);
                  }
                  QShaderNode::setUuid((QShaderNode *)&local_38,aQStack_168);
                  QShaderNode::setLayers((QShaderNode *)&local_38,(QStringList *)&local_1c0);
                  local_50 = (undefined8 *)&DAT_0043b518;
                  QJsonObject::value(aQStack_178);
                  FUN_001f37ac((QDebug *)&local_50);
                  iVar11 = QJsonValue::type();
                  if (iVar11 == 5) {
                    QJsonValue::toObject();
                    QJsonObject::keys();
                    FUN_00200770(&local_1b8);
                    pQVar15 = (QString *)FUN_001f3330(&local_1b8);
                    FUN_00200770(&local_1b8);
                    lVar1 = local_1b8 + 0x10;
                    iVar11 = *(int *)(local_1b8 + 0xc);
                    for (; (QString *)(lVar1 + (long)iVar11 * 8) != pQVar15; pQVar15 = pQVar15 + 8)
                    {
                      QJsonObject::value((QString *)local_148);
                      iVar12 = QJsonValue::type();
                      if (iVar12 == 5) {
                        QJsonValue::toObject();
                        local_108 = (undefined8 *)&DAT_0043b548;
                        QJsonObject::value(aQStack_138);
                        QJsonValue::toString();
                        QJsonValue::~QJsonValue((QJsonValue *)&local_50);
                        FUN_001f37ac(&local_108);
                        QString::toUtf8_helper(aQStack_1b0);
                        iVar12 = QMetaType::type((QByteArray *)&local_50);
                        FUN_002016dc((QDebug *)&local_50);
                        local_108 = (undefined8 *)&DAT_0043b570;
                        QJsonObject::value(aQStack_138);
                        QJsonValue::toString();
                        QJsonValue::~QJsonValue((QJsonValue *)&local_50);
                        FUN_001f37ac(&local_108);
                        ::QVariant::QVariant((QVariant *)&local_128,aQStack_1a8);
                        uVar16 = QMetaType::typeFlags(iVar12);
                        if ((uVar16 & 0x10) == 0) {
                          ::QVariant::convert((int)(QVariant *)&local_128);
                        }
                        else {
                          pcVar17 = (char *)QMetaType::metaObjectForType(iVar12);
                          __s = (char *)QMetaObject::className();
                          if (__s == (char *)0x0) {
                            iVar12 = 0;
                          }
                          else {
                            sVar18 = strlen(__s);
                            iVar12 = (int)sVar18;
                          }
                          QString::mid((int)aQStack_1b0,iVar12 + 2);
                          QString::toUtf8_helper((QString *)&local_50);
                          FUN_001f37ac((QDebug *)&local_50);
                          QMetaObject::indexOfEnumerator(pcVar17);
                          auVar19 = QMetaObject::enumerator((int)pcVar17);
                          local_118 = auVar19;
                          QString::toUtf8_helper(aQStack_1a8);
                          iVar12 = QMetaEnum::keyToValue
                                             (local_118,(bool *)((long)local_50 + local_50[2]));
                          FUN_002016dc((QDebug *)&local_50);
                          ::QVariant::QVariant((QVariant *)&local_108,iVar12);
                          uVar5 = local_120;
                          local_50 = local_128;
                          bVar6 = local_120._3_1_;
                          bVar2 = local_120._3_1_ >> 6;
                          local_128 = local_108;
                          local_120 = local_100;
                          local_108 = local_50;
                          local_48 = CONCAT13((byte)((uVar5 & 0x3fffffff) >> 0x18) |
                                              (bVar2 & 1) << 6 | bVar6 & 0x80,
                                              (int3)(uVar5 & 0x3fffffff));
                          local_100 = local_48;
                          ::QVariant::~QVariant((QVariant *)&local_108);
                          ::QVariant::convert((int)&local_128);
                          FUN_002016dc(local_1a0);
                        }
                        QShaderNode::setParameter
                                  ((QShaderNode *)&local_38,pQVar15,(QVariant *)&local_128);
                        ::QVariant::~QVariant((QVariant *)&local_128);
                        FUN_001f37ac(aQStack_1a8);
                        FUN_001f37ac(aQStack_1b0);
                        QJsonObject::~QJsonObject((QJsonObject *)aQStack_138);
                      }
                      else {
                        QJsonValue::toVariant();
                        QShaderNode::setParameter
                                  ((QShaderNode *)&local_38,pQVar15,(QVariant *)&local_50);
                        ::QVariant::~QVariant((QVariant *)&local_50);
                      }
                      QJsonValue::~QJsonValue((QJsonValue *)aQStack_68);
                    }
                    FUN_001fdc70(&local_1b8);
                    QJsonObject::~QJsonObject((QJsonObject *)local_148);
                  }
                  QShaderGraph::addNode((QShaderGraph *)(this + 0x18),(QShaderNode *)&local_38);
                  QJsonValue::~QJsonValue((QJsonValue *)local_80);
                  FUN_0038a210((QByteArray *)&local_38);
                  FUN_001fdc70(&local_1c0);
                  QJsonArray::~QJsonArray((QJsonArray *)local_158);
                  FUN_001f37ac(auStack_1c8);
                  FUN_001f37ac(aQStack_1d0);
                  QJsonObject::~QJsonObject((QJsonObject *)aQStack_178);
                  QJsonValue::~QJsonValue(aQStack_b0);
                }
                else {
                  local_38 = (undefined8 *)0x2;
                  local_30 = (undefined1  [8])0x0;
                  local_28 = (undefined8 *)0x0;
                  local_20 = "default";
                  QMessageLogger::warning();
                  FUN_001f37f0((QDebug *)&local_50,"Invalid node found");
                  QDebug::~QDebug((QDebug *)&local_50);
LAB_0038df8c:
                  QJsonValue::~QJsonValue(aQStack_b0);
                  cVar3 = cVar7;
                }
              }
              QJsonValue::toArray();
              iVar10 = QJsonArray::size();
              for (iVar9 = 0; iVar10 != iVar9; iVar9 = iVar9 + 1) {
                QJsonArray::at((int)(QJsonArray *)aQStack_138);
                iVar11 = QJsonValue::type();
                if (iVar11 == 5) {
                  QJsonValue::toObject();
                  local_80[0] = &DAT_0043b598;
                  QJsonObject::value((QString *)&local_128);
                  QJsonValue::toString();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac((QDebug *)local_80);
                  QUuid::QUuid((QUuid *)local_118,aQStack_1a8);
                  cVar8 = QUuid::isNull();
                  if (cVar8 != '\0') {
                    local_38 = (undefined8 *)0x2;
                    local_20 = "default";
                    local_30 = (undefined1  [8])0x0;
                    local_28 = (undefined8 *)0x0;
                    QMessageLogger::warning();
                    uVar13 = FUN_001f37f0((QDebug *)local_80,"Invalid source UUID found in edge:");
                    FUN_001f33f4(uVar13,aQStack_1a8);
                    QDebug::~QDebug((QDebug *)local_80);
LAB_0038e7b8:
                    FUN_001f37ac(aQStack_1a8);
                    QJsonObject::~QJsonObject((QJsonObject *)&local_128);
                    goto LAB_0038e6f0;
                  }
                  local_80[0] = &DAT_0043b5c8;
                  QJsonObject::value((QString *)&local_128);
                  QJsonValue::toString();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac((QDebug *)local_80);
                  local_80[0] = &DAT_0043b5f8;
                  QJsonObject::value((QString *)&local_128);
                  QJsonValue::toString();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac((QDebug *)local_80);
                  QUuid::QUuid((QUuid *)&local_108,aQStack_178);
                  cVar8 = QUuid::isNull();
                  if (cVar8 != '\0') {
                    local_38 = (undefined8 *)0x2;
                    local_20 = "default";
                    local_30 = (undefined1  [8])0x0;
                    local_28 = (undefined8 *)0x0;
                    QMessageLogger::warning();
                    uVar13 = FUN_001f37f0((QDebug *)local_80,"Invalid target UUID found in edge:");
                    FUN_001f33f4(uVar13,aQStack_178);
                    QDebug::~QDebug((QDebug *)local_80);
                    FUN_001f37ac(aQStack_178);
                    FUN_001f37ac(local_1a0);
                    goto LAB_0038e7b8;
                  }
                  local_80[0] = &DAT_0043b628;
                  QJsonObject::value((QString *)&local_128);
                  QJsonValue::toString();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac((QDebug *)local_80);
                  local_148[0] = (undefined8 *)&DAT_0043b658;
                  QJsonObject::value((QString *)&local_128);
                  QJsonValue::toArray();
                  QJsonValue::~QJsonValue((QJsonValue *)&local_38);
                  FUN_001f37ac(local_148);
                  local_158[0] = &QListData::shared_null;
                  iVar12 = QJsonArray::size();
                  iVar11 = 0;
                  while( true ) {
                    if (iVar12 == iVar11) break;
                    QJsonArray::at((int)(QDebug *)local_80);
                    QJsonValue::toString();
                    FUN_001f39f0(local_158,(QByteArray *)&local_38);
                    FUN_001f37ac((QByteArray *)&local_38);
                    QJsonValue::~QJsonValue((QJsonValue *)&local_50);
                    iVar11 = iVar11 + 1;
                  }
                  local_30 = (undefined1  [8])0x0;
                  local_28 = (undefined8 *)0x0;
                  local_20 = (char *)0x0;
                  local_18 = (undefined8 *)0x0;
                  local_10 = (undefined8 *)0x0;
                  local_8 = (undefined8 *)0x0;
                  local_38 = &QListData::shared_null;
                  FUN_0038be1c(local_30);
                  local_20 = (char *)&QArrayData::shared_null;
                  FUN_0038be1c(&local_18);
                  local_8 = &QArrayData::shared_null;
                  _local_30 = local_118;
                  QString::operator=((QString *)&local_20,local_1a0);
                  local_10 = (undefined8 *)CONCAT44(uStack_fc,local_100);
                  local_18 = local_108;
                  QString::operator=((QString *)&local_8,(QString *)aQStack_168);
                  if (local_38 != local_158[0]) {
                    FUN_00200494(local_148,local_158);
                    puVar4 = local_148[0];
                    local_148[0] = local_38;
                    local_38 = puVar4;
                    FUN_001fdc70(local_148);
                  }
                  QShaderGraph::addEdge((QShaderGraph *)(this + 0x18),(Edge *)&local_38);
                  FUN_0038c0d4((QByteArray *)&local_38);
                  FUN_001fdc70(local_158);
                  QJsonArray::~QJsonArray((QJsonArray *)local_80);
                  FUN_001f37ac((QString *)aQStack_168);
                  FUN_001f37ac(aQStack_178);
                  FUN_001f37ac(local_1a0);
                  FUN_001f37ac(aQStack_1a8);
                  QJsonObject::~QJsonObject((QJsonObject *)&local_128);
                  QJsonValue::~QJsonValue((QJsonValue *)aQStack_68);
                }
                else {
                  local_38 = (undefined8 *)0x2;
                  local_30 = (undefined1  [8])0x0;
                  local_28 = (undefined8 *)0x0;
                  local_20 = "default";
                  QMessageLogger::warning();
                  FUN_001f37f0((QDebug *)local_80,"Invalid edge found");
                  QDebug::~QDebug((QDebug *)local_80);
LAB_0038e6f0:
                  QJsonValue::~QJsonValue((QJsonValue *)aQStack_68);
                  cVar3 = cVar7;
                }
              }
              if (cVar3 == '\0') {
                *this = (QShaderGraphLoader)0x2;
              }
              else {
                *this = (QShaderGraphLoader)0x3;
                local_38 = &QArrayData::shared_null;
                local_30 = (undefined1  [8])&QArrayData::shared_null;
                FUN_0038eb90(this + 0x18,(QByteArray *)&local_38);
                FUN_0038c104(local_30);
                FUN_0038c050((QByteArray *)&local_38);
              }
              QJsonArray::~QJsonArray((QJsonArray *)aQStack_138);
              QJsonArray::~QJsonArray(aQStack_188);
            }
            else {
              iVar9 = QJsonValue::type();
              if (iVar9 == 5) {
                QShaderNodesLoader::QShaderNodesLoader((QShaderNodesLoader *)&local_38);
                QJsonValue::toObject();
                QShaderNodesLoader::load((QShaderNodesLoader *)&local_38,(QJsonObject *)&local_50);
                QJsonObject::~QJsonObject((QJsonObject *)&local_50);
                QShaderNodesLoader::nodes();
                FUN_0038ee28(this + 0x10,(QJsonObject *)&local_50);
                FUN_0038eb48((QJsonObject *)&local_50);
                FUN_0038eb48(&local_28);
                goto LAB_0038dee4;
              }
              local_38 = (undefined8 *)0x2;
              local_30 = (undefined1  [8])0x0;
              local_28 = (undefined8 *)0x0;
              local_20 = "default";
              QMessageLogger::warning();
              FUN_001f37f0((QJsonObject *)&local_50,
                           "Invalid prototypes property, should be an object");
              QDebug::~QDebug((QDebug *)&local_50);
              *this = (QShaderGraphLoader)0x3;
            }
            QJsonValue::~QJsonValue(aQStack_c8);
          }
          else {
            local_38 = (undefined8 *)0x2;
            local_20 = "default";
            local_30 = (undefined1  [8])0x0;
            local_28 = (undefined8 *)0x0;
            QMessageLogger::warning();
            FUN_001f37f0((QDebug *)&local_50,"Invalid edges property, should be an array");
            QDebug::~QDebug((QDebug *)&local_50);
            *this = (QShaderGraphLoader)0x3;
          }
          QJsonValue::~QJsonValue(aQStack_e0);
        }
        else {
          local_38 = (undefined8 *)0x2;
          local_20 = "default";
          local_30 = (undefined1  [8])0x0;
          local_28 = (undefined8 *)0x0;
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)&local_50,"Invalid nodes property, should be an array");
          QDebug::~QDebug((QDebug *)&local_50);
          *this = (QShaderGraphLoader)0x3;
        }
        QJsonValue::~QJsonValue(aQStack_f8);
        QJsonObject::~QJsonObject((QJsonObject *)aQStack_198);
        goto LAB_0038dc74;
      }
    }
    this_00 = (QDebug *)&local_50;
    local_38 = (undefined8 *)0x2;
    local_30 = (undefined1  [8])0x0;
    local_28 = (undefined8 *)0x0;
    local_20 = "default";
    QMessageLogger::warning();
    FUN_001f37f0(this_00,"Invalid JSON document, root should be an object");
  }
  else {
    this_00 = aQStack_68;
    local_38 = (undefined8 *)0x2;
    local_20 = "default";
    local_30 = (undefined1  [8])0x0;
    local_28 = (undefined8 *)0x0;
    QMessageLogger::warning();
    uVar13 = FUN_001f37f0(this_00,"Invalid JSON document:");
    QJsonParseError::errorString();
    FUN_001f33f4(uVar13,&local_50);
    FUN_001f37ac(&local_50);
  }
  QDebug::~QDebug(this_00);
  *this = (QShaderGraphLoader)0x3;
LAB_0038dc74:
  QJsonDocument::~QJsonDocument(aQStack_1d8);
  return;
}

