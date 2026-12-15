// 功能：功能未能确认；可见对 QQuickStateAction::QQuickStateAction、QQmlScriptString::numberLiteral 的调用。
// rea decompile_all
// name: FUN_00334870
// address: 0x334870
// body: available
// range: 0x334870-0x33520b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00334ba0) */
/* WARNING: Removing unreachable block (ram,0x00334a70) */
/* WARNING: Removing unreachable block (ram,0x00334940) */
/* WARNING: Removing unreachable block (ram,0x003349d8) */
/* WARNING: Removing unreachable block (ram,0x00334b08) */
/* WARNING: Removing unreachable block (ram,0x00334c3c) */

undefined8 * FUN_00334870(undefined8 *param_1,QObject *param_2)

{
  QQmlPropertyData *pQVar1;
  QQmlProperty *pQVar2;
  long lVar3;
  QQmlContext *pQVar4;
  QQmlProperty *pQVar5;
  long lVar6;
  QObject *pQVar7;
  undefined8 *local_e0 [2];
  long local_d0 [2];
  QString aQStack_c0 [16];
  QQuickStateAction aQStack_b0 [64];
  QObject *local_70;
  QQuickStateAction local_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  Private aPStack_48 [40];
  undefined1 auStack_20 [32];
  
  lVar6 = *(long *)(param_2 + 8);
  if ((*(long *)(lVar6 + 0x78) == 0) || (lVar3 = FUN_002375c8(lVar6 + 0x80), lVar3 == 0)) {
    *param_1 = &QListData::shared_null;
  }
  else {
    local_e0[0] = &QListData::shared_null;
    QQuickStateAction::QQuickStateAction(aQStack_b0);
    local_70 = param_2 + 0x10;
    FUN_0022b208(local_e0,aQStack_b0);
    if (*(char *)(lVar6 + 0xc0) == '\0') {
      QQmlScriptString::numberLiteral((bool *)(lVar6 + 200));
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      FUN_0024686c(&local_58,"x");
      FUN_0024b774(aQStack_c0,CONCAT71(uStack_57,local_58),uStack_50);
      QQmlProperty::QQmlProperty((QQmlProperty *)local_d0,pQVar7,aQStack_c0);
      FUN_0021a56c(aQStack_c0);
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      pQVar1 = (QQmlPropertyData *)(local_d0[0] + 0x38);
      pQVar4 = (QQmlContext *)QtQml::qmlContext(param_2);
      pQVar5 = (QQmlProperty *)
               QQmlBinding::create(pQVar1,(QQmlScriptString *)(lVar6 + 200),pQVar7,pQVar4);
      QQmlBinding::setTarget(pQVar5);
      QQuickStateAction::QQuickStateAction(&local_58);
      QQmlProperty::operator=((QQmlProperty *)&uStack_50,(QQmlProperty *)local_d0);
      pQVar2 = pQVar5 + 0x50;
      if (pQVar5 == (QQmlProperty *)0x0) {
        pQVar2 = (QQmlProperty *)0x0;
      }
      FUN_00232258(auStack_20,pQVar2);
      QQmlProperty::read();
      std::swap<QVariant::Private>(aPStack_48,(Private *)aQStack_c0);
      QVariant::~QVariant((QVariant *)aQStack_c0);
      local_58 = (QQuickStateAction)((byte)local_58 | 8);
      FUN_0022b208(local_e0,&local_58);
      FUN_0022a5b4(&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)local_d0);
    }
    if (*(char *)(lVar6 + 0xd0) == '\0') {
      QQmlScriptString::numberLiteral((bool *)(lVar6 + 0xd8));
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      FUN_0024686c(&local_58,"y");
      FUN_0024b774(aQStack_c0,CONCAT71(uStack_57,local_58),uStack_50);
      QQmlProperty::QQmlProperty((QQmlProperty *)local_d0,pQVar7,aQStack_c0);
      FUN_0021a56c(aQStack_c0);
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      pQVar1 = (QQmlPropertyData *)(local_d0[0] + 0x38);
      pQVar4 = (QQmlContext *)QtQml::qmlContext(param_2);
      pQVar5 = (QQmlProperty *)
               QQmlBinding::create(pQVar1,(QQmlScriptString *)(lVar6 + 0xd8),pQVar7,pQVar4);
      QQmlBinding::setTarget(pQVar5);
      QQuickStateAction::QQuickStateAction(&local_58);
      QQmlProperty::operator=((QQmlProperty *)&uStack_50,(QQmlProperty *)local_d0);
      pQVar2 = pQVar5 + 0x50;
      if (pQVar5 == (QQmlProperty *)0x0) {
        pQVar2 = (QQmlProperty *)0x0;
      }
      FUN_00232258(auStack_20,pQVar2);
      QQmlProperty::read();
      std::swap<QVariant::Private>(aPStack_48,(Private *)aQStack_c0);
      QVariant::~QVariant((QVariant *)aQStack_c0);
      local_58 = (QQuickStateAction)((byte)local_58 | 8);
      FUN_0022b208(local_e0,&local_58);
      FUN_0022a5b4(&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)local_d0);
    }
    if (*(char *)(lVar6 + 0x100) == '\0') {
      QQmlScriptString::numberLiteral((bool *)(lVar6 + 0x108));
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      FUN_0024686c(&local_58,"scale");
      FUN_0024b774(aQStack_c0,CONCAT71(uStack_57,local_58),uStack_50);
      QQmlProperty::QQmlProperty((QQmlProperty *)local_d0,pQVar7,aQStack_c0);
      FUN_0021a56c(aQStack_c0);
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      pQVar1 = (QQmlPropertyData *)(local_d0[0] + 0x38);
      pQVar4 = (QQmlContext *)QtQml::qmlContext(param_2);
      pQVar5 = (QQmlProperty *)
               QQmlBinding::create(pQVar1,(QQmlScriptString *)(lVar6 + 0x108),pQVar7,pQVar4);
      QQmlBinding::setTarget(pQVar5);
      QQuickStateAction::QQuickStateAction(&local_58);
      QQmlProperty::operator=((QQmlProperty *)&uStack_50,(QQmlProperty *)local_d0);
      pQVar2 = pQVar5 + 0x50;
      if (pQVar5 == (QQmlProperty *)0x0) {
        pQVar2 = (QQmlProperty *)0x0;
      }
      FUN_00232258(auStack_20,pQVar2);
      QQmlProperty::read();
      std::swap<QVariant::Private>(aPStack_48,(Private *)aQStack_c0);
      QVariant::~QVariant((QVariant *)aQStack_c0);
      local_58 = (QQuickStateAction)((byte)local_58 | 8);
      FUN_0022b208(local_e0,&local_58);
      FUN_0022a5b4(&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)local_d0);
    }
    if (*(char *)(lVar6 + 0x110) == '\0') {
      QQmlScriptString::numberLiteral((bool *)(lVar6 + 0x118));
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      FUN_0024686c(&local_58,"rotation");
      FUN_0024b774(aQStack_c0,CONCAT71(uStack_57,local_58),uStack_50);
      QQmlProperty::QQmlProperty((QQmlProperty *)local_d0,pQVar7,aQStack_c0);
      FUN_0021a56c(aQStack_c0);
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      pQVar1 = (QQmlPropertyData *)(local_d0[0] + 0x38);
      pQVar4 = (QQmlContext *)QtQml::qmlContext(param_2);
      pQVar5 = (QQmlProperty *)
               QQmlBinding::create(pQVar1,(QQmlScriptString *)(lVar6 + 0x118),pQVar7,pQVar4);
      QQmlBinding::setTarget(pQVar5);
      QQuickStateAction::QQuickStateAction(&local_58);
      QQmlProperty::operator=((QQmlProperty *)&uStack_50,(QQmlProperty *)local_d0);
      pQVar2 = pQVar5 + 0x50;
      if (pQVar5 == (QQmlProperty *)0x0) {
        pQVar2 = (QQmlProperty *)0x0;
      }
      FUN_00232258(auStack_20,pQVar2);
      QQmlProperty::read();
      std::swap<QVariant::Private>(aPStack_48,(Private *)aQStack_c0);
      QVariant::~QVariant((QVariant *)aQStack_c0);
      local_58 = (QQuickStateAction)((byte)local_58 | 8);
      FUN_0022b208(local_e0,&local_58);
      FUN_0022a5b4(&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)local_d0);
    }
    if (*(char *)(lVar6 + 0xe0) == '\0') {
      QQmlScriptString::numberLiteral((bool *)(lVar6 + 0xe8));
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      FUN_0024686c(&local_58,"width");
      FUN_0024b774(aQStack_c0,CONCAT71(uStack_57,local_58),uStack_50);
      QQmlProperty::QQmlProperty((QQmlProperty *)local_d0,pQVar7,aQStack_c0);
      FUN_0021a56c(aQStack_c0);
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      pQVar1 = (QQmlPropertyData *)(local_d0[0] + 0x38);
      pQVar4 = (QQmlContext *)QtQml::qmlContext(param_2);
      pQVar5 = (QQmlProperty *)
               QQmlBinding::create(pQVar1,(QQmlScriptString *)(lVar6 + 0xe8),pQVar7,pQVar4);
      QQmlBinding::setTarget(pQVar5);
      QQuickStateAction::QQuickStateAction(&local_58);
      QQmlProperty::operator=((QQmlProperty *)&uStack_50,(QQmlProperty *)local_d0);
      pQVar2 = pQVar5 + 0x50;
      if (pQVar5 == (QQmlProperty *)0x0) {
        pQVar2 = (QQmlProperty *)0x0;
      }
      FUN_00232258(auStack_20,pQVar2);
      QQmlProperty::read();
      std::swap<QVariant::Private>(aPStack_48,(Private *)aQStack_c0);
      QVariant::~QVariant((QVariant *)aQStack_c0);
      local_58 = (QQuickStateAction)((byte)local_58 | 8);
      FUN_0022b208(local_e0,&local_58);
      FUN_0022a5b4(&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)local_d0);
    }
    if (*(char *)(lVar6 + 0xf0) == '\0') {
      QQmlScriptString::numberLiteral((bool *)(lVar6 + 0xf8));
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      FUN_0024686c(&local_58,"height");
      FUN_0024b774(aQStack_c0,CONCAT71(uStack_57,local_58),uStack_50);
      QQmlProperty::QQmlProperty((QQmlProperty *)local_d0,pQVar7,aQStack_c0);
      FUN_0021a56c(aQStack_c0);
      pQVar7 = *(QObject **)(lVar6 + 0x78);
      pQVar4 = (QQmlContext *)QtQml::qmlContext(param_2);
      pQVar5 = (QQmlProperty *)
               QQmlBinding::create((QQmlPropertyData *)(local_d0[0] + 0x38),
                                   (QQmlScriptString *)(lVar6 + 0xf8),pQVar7,pQVar4);
      QQmlBinding::setTarget(pQVar5);
      QQuickStateAction::QQuickStateAction(&local_58);
      QQmlProperty::operator=((QQmlProperty *)&uStack_50,(QQmlProperty *)local_d0);
      pQVar2 = pQVar5 + 0x50;
      if (pQVar5 == (QQmlProperty *)0x0) {
        pQVar2 = (QQmlProperty *)0x0;
      }
      FUN_00232258(auStack_20,pQVar2);
      QQmlProperty::read();
      std::swap<QVariant::Private>(aPStack_48,(Private *)aQStack_c0);
      QVariant::~QVariant((QVariant *)aQStack_c0);
      local_58 = (QQuickStateAction)((byte)local_58 | 8);
      FUN_0022b208(local_e0,&local_58);
      FUN_0022a5b4(&local_58);
      QQmlProperty::~QQmlProperty((QQmlProperty *)local_d0);
    }
    *param_1 = local_e0[0];
    local_e0[0] = &QListData::shared_null;
    FUN_0022a5b4(aQStack_b0);
    FUN_0022a5fc(local_e0);
  }
  return param_1;
}

