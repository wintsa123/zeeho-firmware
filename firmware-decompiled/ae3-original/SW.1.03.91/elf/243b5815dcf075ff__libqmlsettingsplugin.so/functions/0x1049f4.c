// 功能：功能未能确认；可见对 QMetaObject::propertyOffset、QMetaObject::propertyCount 的调用。
// rea decompile_all
// name: FUN_001049f4
// address: 0x1049f4
// body: available
// range: 0x1049f4-0x104d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7a86f7f955b5b9079e1126357a537f9c20c3596af80e0f12d0cbf47e3c3850a3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001049f4(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  QString *pQVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  QVariant *pQVar10;
  QDebug aQStack_88 [8];
  QDebug aQStack_80 [8];
  QDebug aQStack_78 [8];
  QDebug aQStack_70 [8];
  QDebug aQStack_68 [8];
  QVariant aQStack_60 [8];
  uint local_58;
  QVariant aQStack_50 [16];
  QObject aQStack_40 [32];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar10 = (QVariant *)*param_1;
  pcVar5 = (char *)(*(code *)**(undefined8 **)pQVar10)(pQVar10);
  iVar2 = QMetaObject::propertyOffset();
  iVar3 = QMetaObject::propertyCount();
  if (iVar2 != 1) {
    for (; iVar2 < iVar3; iVar2 = iVar2 + 1) {
      QMetaObject::property((int)pcVar5);
      FUN_001047c4(aQStack_60,param_1,aQStack_40);
      pQVar6 = (QString *)FUN_00104d64(param_1);
      uVar7 = QMetaProperty::name();
      FUN_0010592c((QVariant *)&local_20,uVar7);
      QSettings::value(pQVar6,(QVariant *)&local_20);
      FUN_00105970((QVariant *)&local_20);
      cVar1 = QVariant::isNull();
      if (cVar1 == '\0') {
        if ((local_58 & 0x3fffffff) != 0) {
          QVariant::type();
          cVar1 = QVariant::canConvert((int)aQStack_50);
          if ((cVar1 == '\0') || (cVar1 = QVariant::cmp(aQStack_60), cVar1 != '\0'))
          goto LAB_00104c58;
        }
        QMetaProperty::write(aQStack_40,pQVar10);
        lVar8 = FUN_00104668();
        cVar1 = FUN_00105bd8(lVar8 + 0x10);
        if (cVar1 != '\0') {
          lVar8 = FUN_00104668();
          uStack_8 = *(undefined8 *)(lVar8 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar7 = FUN_00105a00(aQStack_88,"QQmlSettings: load");
          uVar9 = QMetaProperty::name();
          uVar7 = FUN_00105a00(uVar7,uVar9);
          uVar7 = FUN_00105a00(uVar7,"setting:");
          FUN_001059b4(aQStack_80,uVar7);
          operator<<(aQStack_78,aQStack_80,aQStack_50);
          uVar7 = FUN_00105a00(aQStack_78,"default:");
          FUN_001059b4(aQStack_70,uVar7);
          operator<<(aQStack_68,aQStack_70,aQStack_60);
          QDebug::~QDebug(aQStack_68);
          QDebug::~QDebug(aQStack_70);
          QDebug::~QDebug(aQStack_78);
          QDebug::~QDebug(aQStack_80);
          QDebug::~QDebug(aQStack_88);
        }
      }
LAB_00104c58:
      pQVar6 = (QString *)FUN_00104d64(param_1);
      uVar7 = QMetaProperty::name();
      FUN_0010592c((QVariant *)&local_20,uVar7);
      cVar1 = QSettings::contains(pQVar6);
      FUN_00105970((QVariant *)&local_20);
      if (cVar1 == '\0') {
        FUN_00104850(param_1);
      }
      if ((*(char *)((long)param_1 + 0xc) == '\0') &&
         (cVar1 = QMetaProperty::hasNotifySignal(), cVar1 != '\0')) {
        if (((DAT_00117388 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00117388), iVar4 != 0)) {
          DAT_00117390 = QMetaObject::indexOfSlot(pcVar5);
          __cxa_guard_release(&DAT_00117388);
        }
        iVar4 = QMetaProperty::notifySignalIndex();
        QMetaObject::connect((QObject *)pQVar10,iVar4,(QObject *)pQVar10,DAT_00117390,0,(int *)0x0);
        QMetaObject::Connection::~Connection((Connection *)&local_20);
      }
      QVariant::~QVariant(aQStack_50);
      QVariant::~QVariant(aQStack_60);
    }
  }
  return;
}

