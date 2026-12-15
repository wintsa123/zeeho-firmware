// 功能：功能未能确认；可见对 QJsonObject::keys、QJsonObject::value 的调用。
// rea decompile_all
// name: QShaderNodesLoader::load
// address: 0x391048
// body: available
// range: 0x391048-0x3922eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderNodesLoader::load(QJsonObject const&) */

void __thiscall QShaderNodesLoader::load(QShaderNodesLoader *this,QJsonObject *param_1)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  QString *pQVar12;
  ulong uVar13;
  char *pcVar14;
  char *__s;
  size_t sVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  char cVar19;
  char cVar20;
  undefined1 auVar21 [16];
  long local_2c8;
  long local_2b0;
  long local_2a8;
  QString aQStack_2a0 [8];
  undefined8 *local_298;
  QString aQStack_290 [8];
  QString aQStack_288 [8];
  QByteArray aQStack_280 [8];
  undefined8 *local_278;
  undefined *local_270;
  undefined *local_268;
  QString aQStack_260 [16];
  QJsonArray aQStack_250 [16];
  QJsonArray *local_240;
  int local_238;
  QString aQStack_230 [16];
  QString aQStack_220 [16];
  QJsonArray aQStack_210 [16];
  undefined *local_200 [2];
  undefined **local_1f0;
  int local_1e8;
  QJsonValue aQStack_1e0 [24];
  QJsonValue aQStack_1c8 [24];
  QJsonValue aQStack_1b0 [24];
  QJsonValue aQStack_198 [24];
  QJsonValue aQStack_180 [24];
  QJsonValue aQStack_168 [24];
  QString aQStack_150 [24];
  QJsonValue aQStack_138 [24];
  QString aQStack_120 [24];
  QJsonValue local_108 [24];
  QString aQStack_f0 [24];
  QString aQStack_d8 [24];
  QJsonArray *local_c0;
  undefined4 local_b8;
  undefined1 local_a8 [16];
  QJsonArray *local_90;
  int local_88;
  QJsonArray *local_78;
  ulong local_70 [2];
  char *local_60;
  QJsonArray *local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 *local_20;
  char *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  QJsonObject::keys();
  FUN_00200770(&local_2b0);
  local_2c8 = FUN_001f3330(&local_2b0);
  FUN_00200770(&local_2b0);
  bVar4 = false;
  iVar2 = *(int *)(local_2b0 + 0xc);
  do {
    if (local_2b0 + 0x10 + (long)iVar2 * 8 == local_2c8) {
LAB_00391154:
      FUN_001fdc70(&local_2b0);
      if (bVar4) {
        *this = (QShaderNodesLoader)0x3;
        FUN_003924a8(this + 0x10);
      }
      else {
        *this = (QShaderNodesLoader)0x2;
      }
      return;
    }
    QJsonObject::value((QString *)param_1);
    iVar10 = QJsonValue::type();
    if (iVar10 != 5) {
      local_30 = 2;
      local_28 = 0;
      local_20 = (undefined8 *)0x0;
      local_18 = "default";
      QMessageLogger::warning();
      FUN_001f37f0((QDebug *)&local_58,"Invalid node found");
      QDebug::~QDebug((QDebug *)&local_58);
      QJsonValue::~QJsonValue(aQStack_1e0);
      bVar4 = true;
      goto LAB_00391154;
    }
    QJsonValue::toObject();
    local_30 = 0;
    local_20 = &QListData::shared_null;
    local_10 = &QHashData::shared_null;
    local_18 = (char *)&QArrayData::shared_null;
    local_8 = &QArrayData::shared_null;
    local_58 = (QJsonArray *)&DAT_0043b7f8;
    local_28 = 0;
    QJsonObject::value(aQStack_260);
    FUN_001f37ac((QDebug *)&local_58);
    iVar10 = QJsonValue::type();
    if (iVar10 == 4) {
      QJsonValue::toArray();
      local_70[0] = local_70[0] & 0xffffffff00000000;
      local_78 = (QJsonArray *)&local_90;
      iVar10 = QJsonArray::size();
      while ((int)local_70[0] != iVar10) {
        FUN_0039247c(aQStack_1b0,&local_78);
        iVar11 = QJsonValue::type();
        if (iVar11 != 3) {
          local_58 = (QJsonArray *)0x2;
          local_50 = 0;
          local_48 = 0;
          local_40 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)local_a8,"Non-string value in inputs");
          QDebug::~QDebug((QDebug *)local_a8);
          QJsonValue::~QJsonValue(aQStack_1b0);
          bVar4 = true;
          break;
        }
        QShaderNodePort::QShaderNodePort((QShaderNodePort *)&local_58);
        local_58 = (QJsonArray *)((ulong)local_58 & 0xffffffffffffff00);
        QJsonValue::toString();
        uVar18 = local_a8._0_8_;
        local_a8._0_8_ = local_50;
        local_50 = uVar18;
        FUN_001f37ac((QDebug *)local_a8);
        QShaderNode::addPort((QShaderNode *)&local_30,(QShaderNodePort *)&local_58);
        FUN_001f37ac(&local_50);
        QJsonValue::~QJsonValue(aQStack_1b0);
        local_70[0] = CONCAT44(local_70[0]._4_4_,(int)local_70[0] + 1);
      }
      QJsonArray::~QJsonArray((QJsonArray *)&local_90);
    }
    local_58 = (QJsonArray *)&DAT_0043b820;
    QJsonObject::value(aQStack_260);
    FUN_001f37ac((QDebug *)&local_58);
    iVar10 = QJsonValue::type();
    if (iVar10 == 4) {
      QJsonValue::toArray();
      local_70[0] = local_70[0] & 0xffffffff00000000;
      local_78 = (QJsonArray *)&local_90;
      iVar10 = QJsonArray::size();
      while ((int)local_70[0] != iVar10) {
        FUN_0039247c(aQStack_180,&local_78);
        iVar11 = QJsonValue::type();
        if (iVar11 != 3) {
          local_58 = (QJsonArray *)0x2;
          local_50 = 0;
          local_48 = 0;
          local_40 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)local_a8,"Non-string value in outputs");
          QDebug::~QDebug((QDebug *)local_a8);
          QJsonValue::~QJsonValue(aQStack_180);
          bVar4 = true;
          break;
        }
        QShaderNodePort::QShaderNodePort((QShaderNodePort *)&local_58);
        local_58 = (QJsonArray *)CONCAT71(local_58._1_7_,1);
        QJsonValue::toString();
        uVar18 = local_a8._0_8_;
        local_a8._0_8_ = local_50;
        local_50 = uVar18;
        FUN_001f37ac((QDebug *)local_a8);
        QShaderNode::addPort((QShaderNode *)&local_30,(QShaderNodePort *)&local_58);
        FUN_001f37ac(&local_50);
        QJsonValue::~QJsonValue(aQStack_180);
        local_70[0] = CONCAT44(local_70[0]._4_4_,(int)local_70[0] + 1);
      }
      QJsonArray::~QJsonArray((QJsonArray *)&local_90);
    }
    local_58 = (QJsonArray *)&DAT_0043b848;
    QJsonObject::value(aQStack_260);
    FUN_001f37ac((QDebug *)&local_58);
    iVar10 = QJsonValue::type();
    if (iVar10 == 5) {
      QJsonValue::toObject();
      QJsonObject::keys();
      FUN_00200770(&local_2a8);
      pQVar12 = (QString *)FUN_001f3330(&local_2a8);
      FUN_00200770(&local_2a8);
      lVar1 = local_2a8 + 0x10;
      iVar10 = *(int *)(local_2a8 + 0xc);
      for (; (QString *)(lVar1 + (long)iVar10 * 8) != pQVar12; pQVar12 = pQVar12 + 8) {
        QJsonObject::value(aQStack_f0);
        iVar11 = QJsonValue::type();
        if (iVar11 == 5) {
          QJsonValue::toObject();
          local_90 = (QJsonArray *)&DAT_0043b878;
          QJsonObject::value(aQStack_d8);
          QJsonValue::toString();
          QJsonValue::~QJsonValue((QJsonValue *)&local_58);
          FUN_001f37ac((QVariant *)&local_90);
          QString::toUtf8_helper(aQStack_150);
          iVar11 = QMetaType::type((QByteArray *)&local_58);
          FUN_002016dc((QDebug *)&local_58);
          local_90 = (QJsonArray *)&DAT_0043b8a0;
          QJsonObject::value(aQStack_d8);
          QJsonValue::toString();
          QJsonValue::~QJsonValue((QJsonValue *)&local_58);
          FUN_001f37ac((QVariant *)&local_90);
          ::QVariant::QVariant((QVariant *)&local_c0,aQStack_120);
          uVar13 = QMetaType::typeFlags(iVar11);
          if ((uVar13 & 0x10) == 0) {
            ::QVariant::convert((int)(QVariant *)&local_c0);
          }
          else {
            pcVar14 = (char *)QMetaType::metaObjectForType(iVar11);
            __s = (char *)QMetaObject::className();
            if (__s == (char *)0x0) {
              iVar11 = 0;
            }
            else {
              sVar15 = strlen(__s);
              iVar11 = (int)sVar15;
            }
            QString::mid((int)aQStack_150,iVar11 + 2);
            QString::toUtf8_helper((QString *)&local_58);
            FUN_001f37ac((QDebug *)&local_58);
            QMetaObject::indexOfEnumerator(pcVar14);
            auVar21 = QMetaObject::enumerator((int)pcVar14);
            local_a8 = auVar21;
            QString::toUtf8_helper(aQStack_120);
            iVar11 = QMetaEnum::keyToValue(local_a8,(bool *)(local_58 + *(long *)(local_58 + 0x10)))
            ;
            FUN_002016dc((QDebug *)&local_58);
            ::QVariant::QVariant((QVariant *)&local_90,iVar11);
            iVar11 = local_b8;
            local_58 = local_c0;
            bVar6 = local_b8._3_1_;
            bVar3 = local_b8._3_1_ >> 6;
            local_c0 = local_90;
            local_b8 = local_88;
            local_50 = CONCAT44(local_50._4_4_,iVar11) & 0xffffffff3fffffff;
            local_50._0_4_ =
                 CONCAT13(bVar6 & 0x3f | (bVar3 & 1) << 6 | bVar6 & 0x80,(undefined3)local_50);
            local_90 = local_58;
            local_88 = (int)local_50;
            ::QVariant::~QVariant((QVariant *)&local_90);
            ::QVariant::convert((int)&local_c0);
            FUN_002016dc(local_108);
          }
          QShaderNode::setParameter((QShaderNode *)&local_30,pQVar12,(QVariant *)&local_c0);
          ::QVariant::~QVariant((QVariant *)&local_c0);
          FUN_001f37ac(aQStack_120);
          FUN_001f37ac(aQStack_150);
          QJsonObject::~QJsonObject((QJsonObject *)aQStack_d8);
        }
        else {
          QJsonValue::toVariant();
          QShaderNode::setParameter((QShaderNode *)&local_30,pQVar12,(QVariant *)&local_58);
          ::QVariant::~QVariant((QVariant *)&local_58);
        }
        QJsonValue::~QJsonValue((QJsonValue *)&local_78);
      }
      FUN_001fdc70(&local_2a8);
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_f0);
    }
    local_58 = (QJsonArray *)&DAT_0043b8c8;
    QJsonObject::value(aQStack_260);
    FUN_001f37ac((QDebug *)&local_58);
    iVar10 = QJsonValue::type();
    if (iVar10 == 4) {
      QJsonValue::toArray();
      local_238 = 0;
      local_240 = aQStack_250;
      iVar10 = QJsonArray::size();
      for (; local_238 != iVar10; local_238 = local_238 + 1) {
        FUN_0039247c(aQStack_138,&local_240);
        iVar11 = QJsonValue::type();
        if (iVar11 != 5) {
          local_58 = (QJsonArray *)0x2;
          local_50 = 0;
          local_48 = 0;
          local_40 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)&local_78,"Rules should be objects");
          QDebug::~QDebug((QDebug *)&local_78);
LAB_003918a4:
          QJsonValue::~QJsonValue(aQStack_138);
          bVar4 = true;
          break;
        }
        QJsonValue::toObject();
        local_58 = (QJsonArray *)&DAT_0043b8f0;
        QJsonObject::value(aQStack_230);
        FUN_001f37ac((QDebug *)&local_58);
        iVar11 = QJsonValue::type();
        if (iVar11 != 5) {
          local_58 = (QJsonArray *)0x2;
          local_50 = 0;
          local_48 = 0;
          local_40 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)&local_78,"Format is mandatory in rules and should be an object");
          QDebug::~QDebug((QDebug *)&local_78);
LAB_0039199c:
          QJsonValue::~QJsonValue((QJsonValue *)aQStack_120);
          QJsonObject::~QJsonObject((QJsonObject *)aQStack_230);
          goto LAB_003918a4;
        }
        QJsonValue::toObject();
        QShaderFormat::QShaderFormat((QShaderFormat *)&local_58);
        local_78 = (QJsonArray *)&DAT_0043b918;
        QJsonObject::value(aQStack_220);
        FUN_001f37ac((QDebug *)&local_78);
        iVar11 = QJsonValue::type();
        if (iVar11 != 3) {
          local_78 = (QJsonArray *)0x2;
          local_70[0] = 0;
          local_70[1] = 0;
          local_60 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)&local_90,"Format API must be a string");
          QDebug::~QDebug((QDebug *)&local_90);
LAB_00391a48:
          QJsonValue::~QJsonValue(local_108);
          FUN_0038fd68((QDebug *)&local_58);
          QJsonObject::~QJsonObject((QJsonObject *)aQStack_220);
          goto LAB_0039199c;
        }
        QJsonValue::toString();
        local_c0 = (QJsonArray *)&DAT_0043b938;
        cVar7 = ::operator==(aQStack_2a0,(QString *)&local_c0);
        if (cVar7 == '\0') {
          local_a8._0_8_ = &DAT_0043b968;
          cVar8 = ::operator==(aQStack_2a0,(QString *)local_a8);
          if (cVar8 == '\0') {
            local_90 = (QJsonArray *)&DAT_0043b9a0;
            cVar7 = ::operator==(aQStack_2a0,(QString *)&local_90);
            if (cVar7 == '\0') {
              local_78 = (QJsonArray *)&DAT_0043b9e0;
              cVar7 = ::operator==(aQStack_2a0,(QString *)&local_78);
              auVar21._8_8_ = local_a8._8_8_;
              auVar21._0_8_ = local_a8._0_8_;
              if (cVar7 == '\0') {
                cVar7 = '\x01';
                uVar18 = 0;
                cVar8 = '\x01';
                cVar9 = '\x01';
                local_a8 = auVar21;
              }
              else {
                uVar18 = 3;
                cVar8 = cVar7;
                cVar9 = cVar7;
              }
            }
            else {
              uVar18 = 2;
              cVar9 = '\0';
              cVar8 = cVar7;
            }
          }
          else {
            uVar18 = 1;
            cVar9 = '\0';
            cVar7 = '\0';
          }
        }
        else {
          cVar9 = '\0';
          cVar7 = '\0';
          cVar8 = '\0';
          uVar18 = 4;
        }
        QShaderFormat::setApi((QShaderFormat *)&local_58,uVar18);
        if (cVar9 != '\0') {
          FUN_001f37ac((QDebug *)&local_78);
        }
        if (cVar7 != '\0') {
          FUN_001f37ac((QDebug *)&local_90);
        }
        if (cVar8 != '\0') {
          FUN_001f37ac(local_a8);
        }
        FUN_001f37ac((QString *)&local_c0);
        iVar11 = QShaderFormat::api((QShaderFormat *)&local_58);
        if (iVar11 == 0) {
          local_78 = (QJsonArray *)0x2;
          local_70[0] = 0;
          local_70[1] = 0;
          local_60 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)&local_90,
                       "Format API must be one of: OpenGLES, OpenGLNoProfile, OpenGLCoreProfile or OpenGLCompatibilityProfile"
                      );
          QDebug::~QDebug((QDebug *)&local_90);
LAB_00391b78:
          FUN_001f37ac(aQStack_2a0);
          goto LAB_00391a48;
        }
        local_78 = (QJsonArray *)&DAT_0043ba30;
        QJsonObject::value(aQStack_220);
        FUN_001f37ac((QDebug *)&local_78);
        local_78 = (QJsonArray *)&DAT_0043ba58;
        QJsonObject::value(aQStack_220);
        FUN_001f37ac((QDebug *)&local_78);
        iVar11 = QJsonValue::type();
        if ((iVar11 != 2) || (iVar11 = QJsonValue::type(), iVar11 != 2)) {
          local_78 = (QJsonArray *)0x2;
          local_70[0] = 0;
          local_70[1] = 0;
          local_60 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)&local_90,"Format major and minor version must be values");
          QDebug::~QDebug((QDebug *)&local_90);
LAB_00391c5c:
          QJsonValue::~QJsonValue((QJsonValue *)aQStack_d8);
          QJsonValue::~QJsonValue((QJsonValue *)aQStack_f0);
          goto LAB_00391b78;
        }
        uVar13 = QJsonValue::toInt((int)aQStack_f0);
        uVar16 = QJsonValue::toInt((int)aQStack_d8);
        local_78 = (QJsonArray *)0x1;
        if (((int)uVar13 == (int)(char)uVar13) && ((int)uVar16 == (int)(char)uVar16)) {
          local_78 = (QJsonArray *)((uVar13 & 0xff) << 8 | (uVar16 & 0xff) << 0x10 | 5);
        }
        else {
          QVersionNumber::SegmentStorage::setVector
                    ((int)(QDebug *)&local_78,2,(int)uVar13,(int)uVar16);
        }
        QShaderFormat::setVersion((QShaderFormat *)&local_58,(QVersionNumber *)&local_78);
        FUN_003871d8((QDebug *)&local_78);
        local_78 = (QJsonArray *)&DAT_0043ba80;
        QJsonObject::value(aQStack_220);
        FUN_001f37ac((QDebug *)&local_78);
        QJsonValue::toArray();
        local_88 = 0;
        local_298 = &QListData::shared_null;
        local_90 = aQStack_210;
        iVar11 = QJsonArray::size();
        for (; local_88 != iVar11; local_88 = local_88 + 1) {
          FUN_0039247c((QDebug *)&local_78,(QDebug *)&local_90);
          QJsonValue::toString();
          cVar7 = FUN_001f4c20(local_298);
          uVar18 = local_a8._0_8_;
          if (cVar7 == '\0') {
            FUN_001f36c8(local_a8._0_8_);
            puVar17 = (undefined8 *)QListData::append();
            *puVar17 = uVar18;
          }
          else {
            puVar17 = (undefined8 *)FUN_001f38e8((QStringList *)&local_298,0x7fffffff,1);
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = local_a8._0_8_;
              FUN_001f36c8();
            }
          }
          FUN_001f37ac((QJsonValue *)local_a8);
          QJsonValue::~QJsonValue((QJsonValue *)&local_78);
        }
        QShaderFormat::setExtensions((QShaderFormat *)&local_58,(QStringList *)&local_298);
        local_90 = (QJsonArray *)&DAT_0043bab0;
        QJsonObject::value(aQStack_220);
        QJsonValue::toString();
        QJsonValue::~QJsonValue((QJsonValue *)&local_78);
        FUN_001f37ac((QDebug *)&local_90);
        QShaderFormat::setVendor((QShaderFormat *)&local_58,aQStack_290);
        local_78 = (QJsonArray *)&DAT_0043bad8;
        QJsonObject::value(aQStack_230);
        FUN_001f37ac((QDebug *)&local_78);
        iVar11 = QJsonValue::type();
        if (iVar11 != 3) {
          local_78 = (QJsonArray *)0x2;
          local_70[0] = 0;
          local_70[1] = 0;
          local_60 = "default";
          QMessageLogger::warning();
          FUN_001f37f0((QDebug *)&local_90,"Substitution needs to be a string");
          QDebug::~QDebug((QDebug *)&local_90);
          QJsonValue::~QJsonValue((QJsonValue *)local_a8);
          FUN_001f37ac(aQStack_290);
          FUN_001fdc70((QStringList *)&local_298);
          QJsonArray::~QJsonArray(aQStack_210);
          QJsonValue::~QJsonValue((QJsonValue *)&local_c0);
          goto LAB_00391c5c;
        }
        local_90 = (QJsonArray *)&DAT_0043bb10;
        QJsonObject::value(aQStack_220);
        QJsonValue::toString();
        QJsonValue::~QJsonValue((QJsonValue *)&local_78);
        FUN_001f37ac((QDebug *)&local_90);
        local_270 = &DAT_0043bb40;
        cVar7 = ::operator==(aQStack_288,(QString *)&local_270);
        if (cVar7 == '\0') {
          local_268 = &DAT_0043bb70;
          cVar9 = ::operator==(aQStack_288,(QString *)&local_268);
          if (cVar9 == '\0') {
            local_200[0] = &DAT_0043bb98;
            cVar7 = ::operator==(aQStack_288,(QString *)local_200);
            if (cVar7 == '\0') {
              local_1f0 = (undefined **)&DAT_0043bbd8;
              cVar7 = ::operator==(aQStack_288,(QString *)&local_1f0);
              if (cVar7 == '\0') {
                local_90 = (QJsonArray *)&DAT_0043bc20;
                cVar7 = ::operator==(aQStack_288,(QString *)&local_90);
                if (cVar7 == '\0') {
                  local_78 = (QJsonArray *)&DAT_0043bc50;
                  cVar7 = ::operator==(aQStack_288,(QString *)&local_78);
                  if (cVar7 == '\0') {
                    cVar20 = '\x01';
                    cVar19 = '\x01';
                    cVar8 = '\x01';
                    cVar7 = '\x01';
                    cVar9 = '\x01';
                    goto LAB_00391fe8;
                  }
                  uVar18 = 5;
                  cVar9 = cVar7;
                  cVar8 = cVar7;
                  cVar19 = cVar7;
                  cVar20 = cVar7;
                }
                else {
                  cVar20 = '\0';
                  uVar18 = 3;
                  cVar9 = cVar7;
                  cVar8 = cVar7;
                  cVar19 = cVar7;
                }
              }
              else {
                cVar20 = '\0';
                cVar19 = '\0';
                uVar18 = 2;
                cVar9 = cVar7;
                cVar8 = cVar7;
              }
            }
            else {
              cVar20 = '\0';
              cVar19 = '\0';
              cVar8 = '\0';
              uVar18 = 1;
              cVar9 = cVar7;
            }
          }
          else {
            cVar20 = '\0';
            cVar19 = '\0';
            cVar8 = '\0';
            uVar18 = 0;
            cVar7 = '\0';
          }
        }
        else {
          cVar20 = '\0';
          cVar19 = '\0';
          cVar8 = '\0';
          cVar7 = '\0';
          cVar9 = '\0';
LAB_00391fe8:
          uVar18 = 4;
        }
        QShaderFormat::setShaderType((QShaderFormat *)&local_58,uVar18);
        if (cVar20 != '\0') {
          FUN_001f37ac((QDebug *)&local_78);
        }
        if (cVar19 != '\0') {
          FUN_001f37ac(&local_90);
        }
        if (cVar8 != '\0') {
          FUN_001f37ac(&local_1f0);
        }
        if (cVar7 != '\0') {
          FUN_001f37ac(local_200);
        }
        if (cVar9 != '\0') {
          FUN_001f37ac(&local_268);
        }
        FUN_001f37ac((QString *)&local_270);
        QJsonValue::toString();
        QString::toUtf8_helper((QString *)&local_78);
        FUN_001f37ac((QDebug *)&local_78);
        local_78 = (QJsonArray *)&DAT_0043bc78;
        QJsonObject::value(aQStack_230);
        FUN_001f37ac((QDebug *)&local_78);
        QJsonValue::toArray();
        local_1e8 = 0;
        local_278 = &QListData::shared_null;
        local_1f0 = local_200;
        iVar11 = QJsonArray::size();
        for (; local_1e8 != iVar11; local_1e8 = local_1e8 + 1) {
          FUN_0039247c((QDebug *)&local_78,&local_1f0);
          QJsonValue::toString();
          QString::toUtf8_helper((QString *)&local_268);
          FUN_001f37ac((QString *)&local_268);
          cVar7 = FUN_001f4c20(local_278);
          puVar5 = local_270;
          if (cVar7 == '\0') {
            FUN_001f36c8(local_270);
            puVar17 = (undefined8 *)QListData::append();
            *puVar17 = puVar5;
          }
          else {
            puVar17 = (undefined8 *)FUN_0020e2e4((QList *)&local_278,0x7fffffff,1);
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = local_270;
              FUN_001f36c8();
            }
          }
          FUN_002016dc((QString *)&local_270);
          QJsonValue::~QJsonValue((QJsonValue *)&local_78);
        }
        QShaderNode::Rule::Rule((Rule *)&local_78,aQStack_280,(QList *)&local_278);
        QShaderNode::addRule((QShaderNode *)&local_30,(QShaderFormat *)&local_58,(Rule *)&local_78);
        FUN_0020df48(local_70);
        FUN_002016dc((QDebug *)&local_78);
        FUN_0020df48((QList *)&local_278);
        QJsonArray::~QJsonArray((QJsonArray *)local_200);
        QJsonValue::~QJsonValue((QJsonValue *)&local_90);
        FUN_002016dc(aQStack_280);
        FUN_001f37ac(aQStack_288);
        QJsonValue::~QJsonValue((QJsonValue *)local_a8);
        FUN_001f37ac(aQStack_290);
        FUN_001fdc70(&local_298);
        QJsonArray::~QJsonArray(aQStack_210);
        QJsonValue::~QJsonValue((QJsonValue *)&local_c0);
        QJsonValue::~QJsonValue((QJsonValue *)aQStack_d8);
        QJsonValue::~QJsonValue((QJsonValue *)aQStack_f0);
        FUN_001f37ac(aQStack_2a0);
        QJsonValue::~QJsonValue(local_108);
        FUN_0038fd68((QDebug *)&local_58);
        QJsonObject::~QJsonObject((QJsonObject *)aQStack_220);
        QJsonValue::~QJsonValue((QJsonValue *)aQStack_120);
        QJsonObject::~QJsonObject((QJsonObject *)aQStack_230);
        QJsonValue::~QJsonValue(aQStack_138);
      }
      QJsonArray::~QJsonArray(aQStack_250);
    }
    FUN_0039256c(this + 0x10,local_2c8,&local_30);
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_150);
    QJsonValue::~QJsonValue(aQStack_168);
    QJsonValue::~QJsonValue(aQStack_198);
    QJsonValue::~QJsonValue(aQStack_1c8);
    FUN_0038a210(&local_30);
    QJsonObject::~QJsonObject((QJsonObject *)aQStack_260);
    QJsonValue::~QJsonValue(aQStack_1e0);
    local_2c8 = local_2c8 + 8;
  } while( true );
}

