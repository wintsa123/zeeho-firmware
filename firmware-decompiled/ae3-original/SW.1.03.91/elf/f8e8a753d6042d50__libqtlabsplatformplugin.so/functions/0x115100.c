// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00115100
// address: 0x115100
// body: available
// range: 0x115100-0x11535f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115100(long param_1)

{
  QTextStream *this;
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  QTextStream *local_38;
  QTextStream *local_30;
  QString aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(long *)(param_1 + 0x80) != 0) goto LAB_00115348;
  if ((*(long *)(param_1 + 0x58) == 0) || (lVar1 = FUN_00116904(), lVar1 == 0)) {
    if ((*(long *)(param_1 + 0x60) != 0) &&
       (plVar2 = *(long **)(*(long *)(param_1 + 0x60) + 0x80), plVar2 != (long *)0x0)) {
      pcVar6 = *(code **)(*plVar2 + 0xf8);
      goto LAB_00115140;
    }
    if ((*(long *)(param_1 + 0x68) != 0) && (lVar1 = FUN_00119c00(), lVar1 != 0)) {
      plVar2 = (long *)FUN_00119c00(*(undefined8 *)(param_1 + 0x68));
      pcVar6 = *(code **)(*plVar2 + 0xa8);
      goto LAB_00115140;
    }
  }
  else {
    plVar2 = (long *)FUN_00116904(*(undefined8 *)(param_1 + 0x58));
    pcVar6 = *(code **)(*plVar2 + 0x90);
LAB_00115140:
    uVar3 = (*pcVar6)();
    *(undefined8 *)(param_1 + 0x80) = uVar3;
  }
  if (*(long *)(param_1 + 0x80) == 0) {
    uVar3 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x18))();
    *(undefined8 *)(param_1 + 0x80) = uVar3;
  }
  lVar1 = FUN_0010bbf8();
  if (*(char *)(lVar1 + 0x10) != '\0') {
    lVar1 = FUN_0010bbf8();
    uStack_8 = *(undefined8 *)(lVar1 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    this = local_38;
    QString::fromUtf8_helper("Menu ->",7);
    QTextStream::operator<<(this,aQStack_28);
    FUN_0010d074(aQStack_28);
    if (local_38[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_38,' ');
    }
    local_30 = local_38;
    *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
    operator<<(aQStack_28,(QDebug *)&local_30,*(undefined8 *)(param_1 + 0x80));
    QDebug::~QDebug((QDebug *)aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug((QDebug *)&local_38);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    FUN_00116200((Connection *)&local_20,*(long *)(param_1 + 0x80),QPlatformMenu::aboutToShow,0,
                 param_1,FUN_0011c748,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    FUN_00116200((Connection *)&local_20,*(undefined8 *)(param_1 + 0x80),QPlatformMenu::aboutToHide,
                 0,param_1,FUN_0011c75c,0,0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    puVar4 = (undefined8 *)FUN_00113304(param_1 + 0x50);
    puVar5 = (undefined8 *)FUN_00113318(param_1 + 0x50);
    for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
      plVar2 = *(long **)(param_1 + 0x80);
      pcVar6 = *(code **)(*plVar2 + 0x60);
      uVar3 = FUN_00117820(*puVar4);
      (*pcVar6)(plVar2,uVar3,0);
    }
    if ((*(long *)(param_1 + 0x70) != 0) && (plVar2 = (long *)FUN_00117820(), plVar2 != (long *)0x0)
       ) {
      (**(code **)(*plVar2 + 0x80))(plVar2,*(undefined8 *)(param_1 + 0x80));
    }
  }
LAB_00115348:
  return *(undefined8 *)(param_1 + 0x80);
}

