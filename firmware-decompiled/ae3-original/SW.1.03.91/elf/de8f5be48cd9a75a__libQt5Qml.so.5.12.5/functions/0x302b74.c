// 功能：功能未能确认；可见对 QPluginLoader::staticPlugins、QStaticPlugin::metaData 的调用。
// rea decompile_all
// name: FUN_00302b74
// address: 0x302b74
// body: available
// range: 0x302b74-0x30302b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00302b74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            QString *param_5,long param_6)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  QQmlError aQStack_78 [8];
  undefined1 auStack_70 [8];
  long local_68 [2];
  QString aQStack_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_20;
  undefined8 uStack_18;
  QJsonArray aQStack_10 [16];
  
  if (((DAT_00405de0 & 1) == 0) && (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    DAT_00405de8 = &QArrayData::shared_null;
    QPluginLoader::staticPlugins();
    iVar7 = *(int *)(local_68[0] + 4);
    lVar11 = *(long *)(local_68[0] + 0x10);
    for (puVar13 = (undefined8 *)(local_68[0] + lVar11);
        puVar13 != (undefined8 *)(local_68[0] + lVar11 + (long)iVar7 * 0x10); puVar13 = puVar13 + 2)
    {
      QStaticPlugin::metaData();
      FUN_001d5efc(&local_48,&DAT_00398e81);
      QJsonObject::value((QJsonValue *)&local_20,(QJsonObject *)&local_38,local_48,uStack_40);
      QJsonValue::toString();
      QJsonValue::~QJsonValue((QJsonValue *)&local_20);
      QJsonObject::~QJsonObject((QJsonObject *)&local_38);
      FUN_001d5efc((QJsonValue *)&local_20,"org.qt-project.Qt.QQmlExtensionInterface/1.0");
      cVar6 = QString::operator==(aQStack_58,local_20,uStack_18);
      if (cVar6 == '\0') {
        FUN_001d5efc((QJsonObject *)&local_38,"org.qt-project.Qt.QQmlExtensionInterface");
        cVar6 = QString::operator==(aQStack_58,local_38,uStack_30);
        if (cVar6 != '\0') goto LAB_00302c78;
      }
      else {
LAB_00302c78:
        uVar2 = *(int *)((long)DAT_00405de8 + 4) + 1;
        uVar5 = *(uint *)(DAT_00405de8 + 1) & 0x7fffffff;
        cVar6 = FUN_001bd1f8();
        if ((cVar6 == '\0') && (uVar2 <= uVar5)) {
          puVar3 = (undefined8 *)
                   ((long)DAT_00405de8 +
                   DAT_00405de8[2] + (long)*(int *)((long)DAT_00405de8 + 4) * 0x10);
          uVar10 = puVar13[1];
          *puVar3 = *puVar13;
          puVar3[1] = uVar10;
        }
        else {
          uVar10 = *puVar13;
          uVar4 = puVar13[1];
          if (uVar5 > uVar2 || uVar2 == uVar5) {
            uVar12 = *(uint *)(DAT_00405de8 + 1) & 0x7fffffff;
          }
          else {
            uVar12 = *(int *)((long)DAT_00405de8 + 4) + 1;
          }
          FUN_0030a654(&DAT_00405de8,*(int *)((long)DAT_00405de8 + 4),uVar12,
                       (ulong)(uVar5 <= uVar2 && uVar2 != uVar5) << 3);
          puVar3 = DAT_00405de8;
          lVar1 = DAT_00405de8[2] + (long)*(int *)((long)DAT_00405de8 + 4) * 0x10;
          *(undefined8 *)((long)DAT_00405de8 + lVar1) = uVar10;
          *(undefined8 *)((long)puVar3 + lVar1 + 8) = uVar4;
        }
        *(int *)((long)DAT_00405de8 + 4) = *(int *)((long)DAT_00405de8 + 4) + 1;
      }
      FUN_001be5ec(aQStack_58);
    }
    FUN_003098bc(local_68);
    __cxa_guard_release(&DAT_00405de0);
    __cxa_atexit(FUN_003098bc,&DAT_00405de8,&PTR_LOOP_004034c0);
  }
  puVar3 = (undefined8 *)
           ((long)DAT_00405de8 + DAT_00405de8[2] + (long)*(int *)((long)DAT_00405de8 + 4) * 0x10);
  puVar13 = (undefined8 *)((long)DAT_00405de8 + DAT_00405de8[2]);
  do {
    if (puVar13 == puVar3) {
      return 1;
    }
    (*(code *)*puVar13)();
    puVar9 = (undefined8 *)QMetaObject::cast((QObject *)&QQmlExtensionPlugin::staticMetaObject);
    if (puVar9 != (undefined8 *)0x0) {
      QStaticPlugin::metaData();
      FUN_001d5efc(&local_48,&DAT_00398eae);
      QJsonObject::value((QJsonValue *)&local_20,(QJsonObject *)aQStack_58,local_48,uStack_40);
      QJsonValue::toArray();
      QJsonValue::~QJsonValue((QJsonValue *)&local_20);
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_58);
      cVar6 = QJsonArray::isEmpty();
      if (cVar6 != '\0') {
        if (param_6 != 0) {
          QQmlError::QQmlError(aQStack_78);
          FUN_0030996c(auStack_70,
                       "static plugin for module \"%1\" with name \"%2\" has no metadata URI",0,
                       0xffffffff);
          QString::arg((QJsonObject *)aQStack_58,auStack_70,param_3,0,0x20);
          (**(code **)*puVar9)(puVar9);
          uVar10 = QMetaObject::className();
          FUN_001be5a8(&local_48,uVar10,0xffffffff);
          QString::arg((QJsonValue *)&local_20,(QJsonObject *)aQStack_58,&local_48,0,0x20);
          QQmlError::setDescription(aQStack_78,(QString *)&local_20);
          FUN_001be5ec((QJsonValue *)&local_20);
          FUN_001be5ec(&local_48);
          FUN_001be5ec((QJsonObject *)aQStack_58);
          FUN_001be5ec(auStack_70);
          QUrl::fromLocalFile(param_5);
          QQmlError::setUrl(aQStack_78,(QUrl *)&local_20);
          QUrl::~QUrl((QUrl *)&local_20);
          FUN_002eec54(param_6,aQStack_78);
          QQmlError::~QQmlError(aQStack_78);
        }
        QJsonArray::~QJsonArray((QJsonArray *)local_68);
        return 0;
      }
      iVar8 = QJsonArray::size();
      iVar7 = 0;
      while (iVar8 != iVar7) {
        QJsonArray::at((int)(QJsonArray *)local_68);
        QJsonValue::toString();
        iVar7 = iVar7 + 1;
        cVar6 = QtPrivate::QStringList_contains(param_4,(QJsonValue *)&local_20,1);
        FUN_001be5ec((QJsonValue *)&local_20);
        if (cVar6 != '\0') {
          local_20 = *puVar13;
          uStack_18 = puVar13[1];
          QJsonArray::QJsonArray(aQStack_10,(QJsonArray *)local_68);
          FUN_0030aa34(param_2,(QJsonValue *)&local_20);
          QJsonArray::~QJsonArray(aQStack_10);
          QJsonValue::~QJsonValue((QJsonValue *)&local_38);
          break;
        }
        QJsonValue::~QJsonValue((QJsonValue *)&local_38);
      }
      QJsonArray::~QJsonArray((QJsonArray *)local_68);
    }
    puVar13 = puVar13 + 2;
  } while( true );
}

