// 功能：功能未能确认；可见对 QJSValue::isUndefined、QtQml::qmlEngine 的调用。
// rea decompile_all
// name: FUN_00110840
// address: 0x110840
// body: available
// range: 0x110840-0x110acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110840(QObject *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  QObject *local_38;
  QString aQStack_28 [8];
  QString aQStack_20 [8];
  QJSValue aQStack_18 [8];
  undefined8 local_10 [2];
  
  cVar3 = QJSValue::isUndefined();
  if (cVar3 != '\0') {
    uVar4 = QtQml::qmlEngine(param_1);
    local_38 = param_1 + 0x68;
    QJSEngine::newArray(uVar4);
    uVar7 = *(undefined8 *)(param_1 + 0x68);
    uVar10 = 0;
    *(undefined8 *)(param_1 + 0x68) = local_10[0];
    local_10[0] = uVar7;
    QJSValue::~QJSValue((QJSValue *)local_10);
    QJSEngine::newArray(uVar4);
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = local_10[0];
    local_10[0] = uVar7;
    QJSValue::~QJSValue((QJSValue *)local_10);
    plVar2 = QGuiApplicationPrivate::platform_theme;
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x58))
              ((QJSValue *)local_10,QGuiApplicationPrivate::platform_theme,0x13);
    uVar5 = QVariant::toInt((bool *)local_10);
    QVariant::~QVariant((QVariant *)local_10);
    for (puVar8 = (uint *)QPlatformDialogHelper::buttonLayout(1,uVar5); *puVar8 != 0xffffffff;
        puVar8 = puVar8 + 1) {
      uVar4 = *puVar8 & 0xbfffffff;
      if (uVar4 == 0x20000000) {
        uVar10 = 0;
        local_38 = param_1 + 0x70;
      }
      else {
        uVar9 = 10;
        do {
          uVar1 = 1 << (ulong)(uVar9 & 0x1f);
          uVar6 = QPlatformDialogHelper::buttonRole(uVar1);
          if (((uVar1 & *(uint *)(param_1 + 0x60)) != 0) && (uVar4 == uVar6)) {
            QJSEngine::newObject();
            FUN_0010ba24(aQStack_18,&DAT_001192f9);
            (**(code **)(*plVar2 + 0x80))(aQStack_20,plVar2,uVar1);
            QJSValue::QJSValue((QJSValue *)local_10,aQStack_20);
            QJSValue::setProperty(aQStack_28,aQStack_18);
            QJSValue::~QJSValue((QJSValue *)local_10);
            FUN_0010ba84(aQStack_20);
            FUN_0010ba84(aQStack_18);
            FUN_0010ba24(aQStack_18,"standardButton");
            QJSValue::QJSValue((QJSValue *)local_10,uVar1);
            QJSValue::setProperty(aQStack_28,aQStack_18);
            QJSValue::~QJSValue((QJSValue *)local_10);
            FUN_0010ba84(aQStack_18);
            FUN_0010ba24(aQStack_18,&DAT_0011930d);
            QJSValue::QJSValue((QJSValue *)local_10,uVar4);
            QJSValue::setProperty(aQStack_28,aQStack_18);
            QJSValue::~QJSValue((QJSValue *)local_10);
            FUN_0010ba84(aQStack_18);
            QJSValue::setProperty((uint)local_38,(QJSValue *)(ulong)uVar10);
            QJSValue::~QJSValue((QJSValue *)aQStack_28);
            uVar10 = uVar10 + 1;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != 0x1c);
      }
    }
  }
  return;
}

