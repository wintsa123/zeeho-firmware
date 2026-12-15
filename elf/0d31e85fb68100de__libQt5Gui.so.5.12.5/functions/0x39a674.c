// 功能：功能未能确认；可见对 QJsonObject::value、QJsonArray::QJsonArray 的调用。
// rea decompile_all
// name: FUN_0039a674
// address: 0x39a674
// body: available
// range: 0x39a674-0x39aee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0039a674(undefined8 param_1,QString *param_2,undefined8 param_3,QString *param_4,int *param_5)

{
  undefined8 *puVar1;
  QJsonArray *pQVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  bool bVar10;
  QDebug aQStack_c0 [8];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  QJsonArray *local_a0;
  int local_98;
  undefined4 uStack_94;
  undefined8 *local_90;
  undefined8 uStack_88;
  QJsonArray *local_78;
  ulong local_70;
  QJsonArray **local_60;
  int local_58;
  undefined4 uStack_54;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char *local_30;
  undefined8 *local_28;
  QJsonArray *local_20;
  undefined4 local_18;
  QJsonArray *local_10;
  ulong local_8;
  
  FUN_0021e650((QJsonArray *)&local_b0,"os");
  QJsonObject::value((QJsonValue *)&local_60,param_1,local_b0,uStack_a8);
  local_18 = 0;
  local_28 = &QArrayData::shared_null;
  local_20 = (QJsonArray *)0x1;
  QJsonArray::QJsonArray((QJsonArray *)&local_10);
  iVar5 = QJsonValue::type();
  if (iVar5 == 5) {
    QJsonValue::toObject();
    FUN_0021e650((QJsonArray *)&local_78,"type");
    QJsonObject::value((QJsonValue *)&local_48,(QJsonObject *)&local_a0,local_78,local_70);
    QJsonValue::toString();
    puVar1 = local_90;
    local_90 = local_28;
    local_28 = puVar1;
    FUN_001f37ac(&local_90);
    QJsonValue::~QJsonValue((QJsonValue *)&local_48);
    FUN_0021e650(&local_90,"version");
    QJsonObject::value((QJsonValue *)&local_48,(QJsonObject *)&local_a0,local_90,uStack_88);
    FUN_00399e50((QJsonArray *)&local_78,(QJsonValue *)&local_48);
    pQVar2 = local_78;
    local_78 = local_20;
    local_20 = pQVar2;
    local_18 = (int)local_70;
    FUN_003871d8((QJsonArray *)&local_78);
    QJsonValue::~QJsonValue((QJsonValue *)&local_48);
    FUN_0021e650(&local_90,"release");
    QJsonObject::value((QJsonValue *)&local_48,(QJsonObject *)&local_a0,local_90,uStack_88);
    QJsonValue::toArray();
    pQVar2 = local_10;
    uVar3 = local_70;
    local_10 = local_78;
    local_78 = pQVar2;
    local_70 = local_8;
    local_8 = uVar3;
    QJsonArray::~QJsonArray((QJsonArray *)&local_78);
    QJsonValue::~QJsonValue((QJsonValue *)&local_48);
    QJsonObject::~QJsonObject((QJsonObject *)&local_a0);
  }
  QJsonValue::~QJsonValue((QJsonValue *)&local_60);
  if (*(int *)((long)local_28 + 4) != 0) {
    if (*(int *)(*(long *)param_2 + 4) != 0) {
      cVar4 = FUN_0039b92c(param_3);
      if (cVar4 == '\0') {
        cVar4 = operator==((QString *)&local_28,param_2);
        uVar9 = 0;
        if (cVar4 == '\0') goto LAB_0039a878;
        cVar4 = FUN_0039b92c(&local_20);
        if ((cVar4 == '\0') && (cVar4 = FUN_00399fa8(&local_20,param_3), cVar4 == '\0'))
        goto LAB_0039a878;
        cVar4 = QJsonArray::isEmpty();
        if (cVar4 == '\0') {
          local_58 = 0;
          local_60 = &local_10;
          iVar5 = QJsonArray::size();
          for (; uVar9 = 0, local_58 != iVar5; local_58 = local_58 + 1) {
            FUN_0039b984((QJsonValue *)&local_48,(QJsonValue *)&local_60);
            QJsonValue::toString();
            cVar4 = operator==(param_4,(QString *)&local_78);
            FUN_001f37ac((QString *)&local_78);
            QJsonValue::~QJsonValue((QJsonValue *)&local_48);
            if (cVar4 != '\0') goto LAB_0039a980;
          }
          goto LAB_0039a878;
        }
        goto LAB_0039a980;
      }
    }
    local_48 = 2;
    uStack_40 = 0;
    local_38 = 0;
    uVar9 = 0;
    local_30 = "default";
    QMessageLogger::warning((char *)&local_48,"called with invalid parameters");
    goto LAB_0039a878;
  }
LAB_0039a980:
  FUN_0021e650((QJsonValue *)&local_48,"exceptions");
  QJsonObject::value((QJsonValue *)&local_90,param_1,local_48,uStack_40);
  iVar5 = QJsonValue::type();
  if (iVar5 == 4) {
    QJsonValue::toArray();
    local_70 = local_70 & 0xffffffff00000000;
    local_78 = (QJsonArray *)&local_a0;
    iVar5 = QJsonArray::size();
    while ((int)local_70 != iVar5) {
      FUN_0039b984((QJsonValue *)&local_48,(QJsonValue *)&local_78);
      QJsonValue::toObject();
      cVar4 = FUN_0039a674((QJsonValue *)&local_60,param_2,param_3,param_4,param_5);
      QJsonObject::~QJsonObject((QJsonObject *)&local_60);
      QJsonValue::~QJsonValue((QJsonValue *)&local_48);
      if (cVar4 != '\0') {
        uVar9 = 0;
        QJsonArray::~QJsonArray((QJsonArray *)&local_a0);
        goto LAB_0039aa48;
      }
      local_70 = CONCAT44(local_70._4_4_,(int)local_70 + 1);
    }
    QJsonArray::~QJsonArray((QJsonArray *)&local_a0);
  }
  FUN_0021e650((QJsonValue *)&local_48,"vendor_id");
  QJsonObject::value((QJsonValue *)&local_78,param_1,local_48,uStack_40);
  iVar5 = QJsonValue::type();
  if (iVar5 == 3) {
    iVar5 = *param_5;
    QJsonValue::toString();
    iVar6 = QString::toUInt((bool *)&local_48,0);
    FUN_001f37ac((QJsonValue *)&local_48);
    if (iVar5 == iVar6) goto LAB_0039aad0;
LAB_0039ac98:
    uVar9 = 0;
  }
  else {
    FUN_0021e650((QJsonValue *)&local_48,"gl_vendor");
    cVar4 = QJsonObject::contains(param_1,local_48,uStack_40);
    if (cVar4 != '\0') {
      FUN_0021e650((QJsonValue *)&local_60,"gl_vendor");
      QJsonObject::value((QJsonValue *)&local_48,param_1,local_60,CONCAT44(uStack_54,local_58));
      QJsonValue::toString();
      QString::toUtf8_helper((QString *)&local_a0);
      FUN_001f37ac((QString *)&local_a0);
      QJsonValue::~QJsonValue((QJsonValue *)&local_48);
      iVar5 = QByteArray::indexOf((QByteArray *)(param_5 + 6),(int)(QJsonArray *)&local_b0);
      if (iVar5 == -1) {
        FUN_002016dc((QJsonArray *)&local_b0);
        goto LAB_0039ac98;
      }
      FUN_002016dc((QJsonArray *)&local_b0);
    }
LAB_0039aad0:
    if (param_5[1] == 0) {
LAB_0039ab1c:
      cVar4 = FUN_0039b92c(param_5 + 2);
      if (cVar4 == '\0') {
        FUN_0021e650((QJsonValue *)&local_48,"driver_version");
        QJsonObject::value((QJsonValue *)&local_60,param_1,local_48,uStack_40);
        iVar5 = QJsonValue::type();
        if (iVar5 == 5) {
          FUN_00399e50((QJsonValue *)&local_48,(QJsonValue *)&local_60);
          cVar4 = FUN_00399fa8((QJsonValue *)&local_48,param_5 + 2);
          FUN_003871d8((QJsonValue *)&local_48);
          if (cVar4 == '\0') goto LAB_0039ad4c;
        }
        else if ((iVar5 != 0x80) && (iVar5 != 0)) {
          local_48 = 2;
          uStack_40 = 0;
          local_38 = 0;
          local_30 = "default";
          QMessageLogger::warning();
          uVar8 = FUN_0021c268(aQStack_c0);
          FUN_0021e650(&local_a0,"Driver version must be of type object.");
          local_b8 = QString::fromLatin1_helper((char *)CONCAT44(uStack_94,local_98),(int)local_a0);
          FUN_0039a540((QJsonArray *)&local_b0,param_1,&local_b8);
          FUN_001f33f4(uVar8,(QJsonArray *)&local_b0);
          FUN_001f37ac((QJsonArray *)&local_b0);
          FUN_001f37ac(&local_b8);
          QDebug::~QDebug(aQStack_c0);
        }
        QJsonValue::~QJsonValue((QJsonValue *)&local_60);
      }
      if (*(int *)(*(long *)(param_5 + 4) + 4) != 0) {
        FUN_0021e650((QJsonValue *)&local_60,"driver_description");
        QJsonObject::value((QJsonValue *)&local_48,param_1,local_60,CONCAT44(uStack_54,local_58));
        iVar5 = QJsonValue::type();
        if (iVar5 == 3) {
          QJsonValue::toString();
          QString::toUtf8_helper((QString *)&local_a0);
          iVar5 = QByteArray::indexOf((QByteArray *)(param_5 + 4),(int)(QJsonValue *)&local_60);
          FUN_002016dc((QJsonValue *)&local_60);
          FUN_001f37ac((QString *)&local_a0);
          if (iVar5 == -1) {
            QJsonValue::~QJsonValue((QJsonValue *)&local_48);
            goto LAB_0039ac98;
          }
        }
        QJsonValue::~QJsonValue((QJsonValue *)&local_48);
      }
      uVar9 = 1;
    }
    else {
      FUN_0021e650((QJsonValue *)&local_48,"device_id");
      QJsonObject::value((QJsonValue *)&local_60,param_1,local_48,uStack_40);
      iVar5 = QJsonValue::type();
      if (iVar5 != 4) {
        if ((iVar5 != 0x80) && (iVar5 != 0)) {
          local_48 = 2;
          uStack_40 = 0;
          local_38 = 0;
          local_30 = "default";
          QMessageLogger::warning();
          uVar8 = FUN_0021c268(aQStack_c0);
          FUN_0021e650(&local_a0,"Device ID must be of type array.");
          local_b8 = QString::fromLatin1_helper((char *)CONCAT44(uStack_94,local_98),(int)local_a0);
          FUN_0039a540((QJsonArray *)&local_b0,param_1,&local_b8);
          FUN_001f33f4(uVar8,(QJsonArray *)&local_b0);
          FUN_001f37ac((QJsonArray *)&local_b0);
          FUN_001f37ac(&local_b8);
          QDebug::~QDebug(aQStack_c0);
        }
LAB_0039ab14:
        QJsonValue::~QJsonValue((QJsonValue *)&local_60);
        goto LAB_0039ab1c;
      }
      QJsonValue::toArray();
      iVar5 = param_5[1];
      local_98 = 0;
      local_a0 = (QJsonArray *)&local_b0;
      iVar6 = QJsonArray::size();
      for (; local_98 != iVar6; local_98 = local_98 + 1) {
        FUN_0039b984((QJsonValue *)&local_48,&local_a0);
        QJsonValue::toString();
        iVar7 = QString::toUInt((bool *)&local_b8,0);
        FUN_001f37ac(&local_b8);
        QJsonValue::~QJsonValue((QJsonValue *)&local_48);
        if (iVar5 == iVar7) {
          bVar10 = true;
          goto LAB_0039ad40;
        }
      }
      bVar10 = false;
LAB_0039ad40:
      QJsonArray::~QJsonArray((QJsonArray *)&local_b0);
      if (bVar10) goto LAB_0039ab14;
LAB_0039ad4c:
      uVar9 = 0;
      QJsonValue::~QJsonValue((QJsonValue *)&local_60);
    }
  }
  QJsonValue::~QJsonValue((QJsonValue *)&local_78);
LAB_0039aa48:
  QJsonValue::~QJsonValue((QJsonValue *)&local_90);
LAB_0039a878:
  QJsonArray::~QJsonArray((QJsonArray *)&local_10);
  FUN_003871d8(&local_20);
  FUN_001f37ac((QString *)&local_28);
  return uVar9;
}

