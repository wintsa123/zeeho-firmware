// 功能：功能未能确认；可见对 QQuickStylePrivate::settings、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_0010d0d4
// address: 0x10d0d4
// body: available
// range: 0x10d0d4-0x10d80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d0d4(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  char local_79;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  undefined1 auStack_40 [8];
  int *local_38;
  undefined *local_30 [2];
  undefined *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = &DAT_001110f0;
  QQuickStylePrivate::settings((QString *)&local_20);
  FUN_0010dc90((QString *)&local_20);
  local_79 = '\0';
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_MATERIAL_THEME",-1);
  local_30[0] = &DAT_00111120;
  FUN_0010b928(&local_78,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_0010dc90((QDebug *)local_30);
  FUN_0010dc4c((QString *)&local_20);
  QMetaObject::indexOfEnumerator((char *)&PTR_staticMetaObject_00151c70);
  auVar8 = QMetaObject::enumerator(0x151c70);
  local_20 = auVar8._0_8_;
  local_18 = CONCAT44(local_18._4_4_,auVar8._8_4_);
  uVar5 = QMetaEnum::keyToValue((char *)&local_20,(bool *)(local_78 + *(long *)(local_78 + 0x10)));
  if (local_79 == '\0') {
    if (*(int *)(local_78 + 4) != 0) {
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      local_30[0][0x20] = 0;
      uVar7 = FUN_0010dd48((QDebug *)local_30);
      uVar7 = FUN_0010dd68(uVar7,"Material: unknown theme value: ");
      FUN_0010ddd8(uVar7,&local_78);
      QDebug::~QDebug((QDebug *)local_30);
    }
  }
  else {
    if (uVar5 == 2) {
      uVar5 = QQuickStylePrivate::isDarkSystemTheme();
      uVar5 = uVar5 & 0xff;
    }
    DAT_00152708 = uVar5;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_MATERIAL_VARIANT",-1);
  local_30[0] = &DAT_00111148;
  FUN_0010b928(&local_70,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_0010dc90((QDebug *)local_30);
  FUN_0010dc4c((QString *)&local_20);
  QMetaObject::indexOfEnumerator((char *)&PTR_staticMetaObject_00151c70);
  auVar8 = QMetaObject::enumerator(0x151c70);
  local_20 = auVar8._0_8_;
  local_18 = CONCAT44(local_18._4_4_,auVar8._8_4_);
  uVar6 = QMetaEnum::keyToValue((char *)&local_20,(bool *)(local_70 + *(long *)(local_70 + 0x10)));
  if (local_79 == '\0') {
    if (*(int *)(local_70 + 4) != 0) {
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      local_30[0][0x20] = 0;
      uVar7 = FUN_0010dd48((QDebug *)local_30);
      uVar7 = FUN_0010dd68(uVar7,"Material: unknown variant value: ");
      FUN_0010ddd8(uVar7,&local_70);
      QDebug::~QDebug((QDebug *)local_30);
    }
  }
  else {
    DAT_0015270c = uVar6;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_MATERIAL_PRIMARY",-1);
  local_30[0] = &DAT_00111170;
  FUN_0010b928(&local_68,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_0010dc90((QDebug *)local_30);
  FUN_0010dc4c((QString *)&local_20);
  uVar6 = FUN_0010d090(&local_68,&local_79);
  if (local_79 == '\0') {
    FUN_0010dcd4((QDebug *)local_30,local_68 + *(long *)(local_68 + 0x10));
    if ((int)local_30[0] != 0) {
      DAT_00152704 = 1;
      uVar6 = QColor::rgba();
      goto LAB_0010d2c8;
    }
    if (*(int *)(local_68 + 4) != 0) {
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      *(undefined1 *)(local_48 + 0x20) = 0;
      uVar7 = FUN_0010dd48((QDebug *)&local_48);
      uVar7 = FUN_0010dd68(uVar7,"Material: unknown primary value: ");
      FUN_0010ddd8(uVar7,&local_68);
      QDebug::~QDebug((QDebug *)&local_48);
    }
  }
  else {
    DAT_00152704 = 0;
LAB_0010d2c8:
    DAT_001526ec = uVar6;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_MATERIAL_ACCENT",-1);
  local_30[0] = &DAT_00111198;
  FUN_0010b928(&local_60,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_0010dc90((QDebug *)local_30);
  FUN_0010dc4c((QString *)&local_20);
  uVar6 = FUN_0010d090(&local_60,&local_79);
  if (local_79 == '\0') {
    if (*(int *)(local_60 + 4) != 0) {
      FUN_0010dcd4((QDebug *)local_30,local_60 + *(long *)(local_60 + 0x10));
      if ((int)local_30[0] != 0) {
        DAT_00152705 = 1;
        uVar6 = QColor::rgba();
        goto LAB_0010d334;
      }
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      *(undefined1 *)(local_48 + 0x20) = 0;
      uVar7 = FUN_0010dd48((QDebug *)&local_48);
      uVar7 = FUN_0010dd68(uVar7,"Material: unknown accent value: ");
      FUN_0010ddd8(uVar7,&local_60);
      QDebug::~QDebug((QDebug *)&local_48);
    }
  }
  else {
    DAT_00152705 = 0;
LAB_0010d334:
    DAT_001526f0 = uVar6;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_MATERIAL_FOREGROUND",-1);
  local_30[0] = &DAT_001111c0;
  FUN_0010b928(&local_58,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_0010dc90((QDebug *)local_30);
  FUN_0010dc4c((QString *)&local_20);
  uVar6 = FUN_0010d090(&local_58,&local_79);
  if (local_79 == '\0') {
    if (*(int *)(local_58 + 4) == 0) goto LAB_0010d3b4;
    FUN_0010dcd4((QDebug *)local_30,local_58 + *(long *)(local_58 + 0x10));
    if ((int)local_30[0] == 0) {
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      *(undefined1 *)(local_48 + 0x20) = 0;
      uVar7 = FUN_0010dd48((QDebug *)&local_48);
      uVar7 = FUN_0010dd68(uVar7,"Material: unknown foreground value: ");
      FUN_0010ddd8(uVar7,&local_58);
      QDebug::~QDebug((QDebug *)&local_48);
      goto LAB_0010d3b4;
    }
    DAT_001526e8 = 1;
    DAT_001526f4 = QColor::rgba();
  }
  else {
    DAT_001526e8 = 0;
    DAT_001526f4 = uVar6;
  }
  DAT_00152706 = 1;
LAB_0010d3b4:
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_MATERIAL_BACKGROUND",-1);
  local_30[0] = &DAT_001111f0;
  FUN_0010b928(&local_50,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_0010dc90((QDebug *)local_30);
  FUN_0010dc4c((QString *)&local_20);
  uVar6 = FUN_0010d090(&local_50,&local_79);
  if (local_79 == '\0') {
    if (*(int *)(local_50 + 4) != 0) {
      FUN_0010dcd4((QDebug *)local_30,local_50 + *(long *)(local_50 + 0x10));
      if ((int)local_30[0] == 0) {
        local_20 = (undefined *)0x2;
        local_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::warning();
        *(undefined1 *)(local_48 + 0x20) = 0;
        uVar7 = FUN_0010dd48((QDebug *)&local_48);
        uVar7 = FUN_0010dd68(uVar7,"Material: unknown background value: ");
        FUN_0010ddd8(uVar7,&local_50);
        QDebug::~QDebug((QDebug *)&local_48);
      }
      else {
        DAT_001526e9 = 1;
        DAT_001526f8 = QColor::rgba();
        DAT_00152707 = 1;
      }
    }
  }
  else {
    DAT_001526e9 = 0;
    DAT_00152707 = 1;
    DAT_001526f8 = uVar6;
  }
  FUN_0010dc4c(&local_50);
  FUN_0010dc4c(&local_58);
  FUN_0010dc4c(&local_60);
  FUN_0010dc4c(&local_68);
  FUN_0010dc4c(&local_70);
  FUN_0010dc4c(&local_78);
  if (local_38 != (int *)0x0) {
    piVar1 = local_38 + 1;
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      (**(code **)(local_38 + 2))(local_38);
    }
    do {
      iVar2 = *local_38;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar4) {
        *local_38 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      operator_delete(local_38);
    }
  }
  return;
}

