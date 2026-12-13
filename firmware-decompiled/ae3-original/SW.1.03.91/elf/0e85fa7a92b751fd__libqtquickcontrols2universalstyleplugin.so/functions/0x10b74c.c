// 功能：功能未能确认；可见对 QQuickStylePrivate::settings、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_0010b74c
// address: 0x10b74c
// body: available
// range: 0x10b74c-0x10bc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b74c(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [12];
  char local_69;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  undefined1 auStack_40 [8];
  void *local_38;
  undefined *local_30 [2];
  undefined *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = &DAT_0010e478;
  QQuickStylePrivate::settings((QString *)&local_20);
  FUN_00109df0((QString *)&local_20);
  local_69 = '\0';
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_UNIVERSAL_THEME",-1);
  local_30[0] = &DAT_0010e4a8;
  FUN_0010ae08(&local_68,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_00109df0((QDebug *)local_30);
  FUN_0010bdc0((QString *)&local_20);
  QMetaObject::indexOfEnumerator((char *)&PTR_staticMetaObject_00145c98);
  auVar5 = QMetaObject::enumerator(0x145c98);
  local_20 = auVar5._0_8_;
  local_18 = CONCAT44(local_18._4_4_,auVar5._8_4_);
  uVar2 = QMetaEnum::keyToValue((char *)&local_20,(bool *)(local_68 + *(long *)(local_68 + 0x10)));
  if (local_69 == '\0') {
    if (*(int *)(local_68 + 4) != 0) {
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      local_30[0][0x20] = 0;
      uVar4 = FUN_0010bc94((QDebug *)local_30);
      uVar4 = FUN_0010bd50(uVar4,"Universal: unknown theme value: ");
      FUN_0010bcb4(uVar4,&local_68);
      QDebug::~QDebug((QDebug *)local_30);
    }
  }
  else {
    if (uVar2 == 2) {
      uVar2 = QQuickStylePrivate::isDarkSystemTheme();
      uVar2 = uVar2 & 0xff;
    }
    DAT_00146688 = uVar2;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_UNIVERSAL_ACCENT",-1);
  local_30[0] = &DAT_0010e4d0;
  FUN_0010ae08(&local_60,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_00109df0((QDebug *)local_30);
  FUN_0010bdc0((QString *)&local_20);
  iVar3 = FUN_0010adc4(&local_60,&local_69);
  if (local_69 == '\0') {
    if (*(int *)(local_60 + 4) != 0) {
      FUN_0010bc20((QDebug *)local_30,local_60 + *(long *)(local_60 + 0x10));
      if ((int)local_30[0] == 0) {
        local_20 = (undefined *)0x2;
        local_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::warning();
        *(undefined1 *)(local_48 + 0x20) = 0;
        uVar4 = FUN_0010bc94((QDebug *)&local_48);
        uVar4 = FUN_0010bd50(uVar4,"Universal: unknown accent value: ");
        FUN_0010bcb4(uVar4,&local_60);
        QDebug::~QDebug((QDebug *)&local_48);
      }
      else {
        DAT_0014668c = QColor::rgba();
      }
    }
  }
  else {
    DAT_0014668c = *(undefined4 *)(&DAT_0010e368 + (long)iVar3 * 4);
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_UNIVERSAL_FOREGROUND",-1);
  local_30[0] = &DAT_0010e4f8;
  FUN_0010ae08(&local_58,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_00109df0((QDebug *)local_30);
  FUN_0010bdc0((QString *)&local_20);
  iVar3 = FUN_0010adc4(&local_58,&local_69);
  if (local_69 == '\0') {
    if (*(int *)(local_58 + 4) != 0) {
      FUN_0010bc20((QDebug *)local_30,local_58 + *(long *)(local_58 + 0x10));
      if ((int)local_30[0] != 0) {
        DAT_00146690 = QColor::rgba();
        goto LAB_0010b918;
      }
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      *(undefined1 *)(local_48 + 0x20) = 0;
      uVar4 = FUN_0010bc94((QDebug *)&local_48);
      uVar4 = FUN_0010bd50(uVar4,"Universal: unknown foreground value: ");
      FUN_0010bcb4(uVar4,&local_58);
      QDebug::~QDebug((QDebug *)&local_48);
    }
  }
  else {
    DAT_00146690 = *(undefined4 *)(&DAT_0010e368 + (long)iVar3 * 4);
LAB_0010b918:
    DAT_00146684 = 1;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"QT_QUICK_CONTROLS_UNIVERSAL_BACKGROUND",-1);
  local_30[0] = &DAT_0010e528;
  FUN_0010ae08(&local_50,(QString *)&local_20,auStack_40,(QDebug *)local_30);
  FUN_00109df0((QDebug *)local_30);
  FUN_0010bdc0((QString *)&local_20);
  iVar3 = FUN_0010adc4(&local_50,&local_69);
  if (local_69 == '\0') {
    if (*(int *)(local_50 + 4) == 0) goto LAB_0010b998;
    FUN_0010bc20((QDebug *)local_30,local_50 + *(long *)(local_50 + 0x10));
    if ((int)local_30[0] == 0) {
      local_20 = (undefined *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      *(undefined1 *)(local_48 + 0x20) = 0;
      uVar4 = FUN_0010bc94((QDebug *)&local_48);
      uVar4 = FUN_0010bd50(uVar4,"Universal: unknown background value: ");
      FUN_0010bcb4(uVar4,&local_50);
      QDebug::~QDebug((QDebug *)&local_48);
      goto LAB_0010b998;
    }
    DAT_00146694 = QColor::rgba();
  }
  else {
    DAT_00146694 = *(undefined4 *)(&DAT_0010e368 + (long)iVar3 * 4);
  }
  DAT_00146685 = 1;
LAB_0010b998:
  FUN_0010bdc0(&local_50);
  FUN_0010bdc0(&local_58);
  FUN_0010bdc0(&local_60);
  FUN_0010bdc0(&local_68);
  if (local_38 != (void *)0x0) {
    cVar1 = FUN_0010bd34((long)local_38 + 4);
    if (cVar1 == '\0') {
      (**(code **)((long)local_38 + 8))(local_38);
    }
    cVar1 = FUN_0010bd34(local_38);
    if (cVar1 == '\0') {
      operator_delete(local_38);
    }
  }
  return;
}

