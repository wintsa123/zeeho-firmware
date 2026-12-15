// 功能：功能未能确认；可见对 QQuickStateAction::QQuickStateAction、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_00335790
// address: 0x335790
// body: available
// range: 0x335790-0x335a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00335790(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  QObject *pQVar5;
  QString aQStack_78 [8];
  QQmlProperty aQStack_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  QQuickStateAction aQStack_58 [8];
  QQmlProperty aQStack_50 [24];
  Private aPStack_38 [56];
  
  lVar4 = *(long *)(param_2 + 8);
  *param_1 = &QListData::shared_null;
  if (*(long *)(lVar4 + 0x78) == 0) {
    return param_1;
  }
  lVar3 = *(long *)(*(long *)(lVar4 + 0x80) + 8);
  uVar2 = *(uint *)(lVar3 + 0x74) | *(uint *)(lVar3 + 0x70);
  uVar1 = uVar2 & 0x13;
  uVar2 = uVar2 & 0x6c;
  QQuickStateAction::QQuickStateAction(aQStack_58);
  if (uVar1 == 0) {
    if (uVar2 == 0) goto LAB_0033592c;
LAB_00335958:
    if (*(double *)(lVar4 + 0x170) != *(double *)(lVar4 + 400)) {
      pQVar5 = *(QObject **)(lVar4 + 0x78);
      FUN_0024686c((QVariant *)&local_68,"y");
      FUN_0024b774(aQStack_78,local_68,uStack_60);
      QQmlProperty::QQmlProperty(aQStack_70,pQVar5,aQStack_78);
      QQmlProperty::operator=(aQStack_50,aQStack_70);
      QQmlProperty::~QQmlProperty(aQStack_70);
      FUN_0021a56c(aQStack_78);
      QVariant::QVariant((QVariant *)&local_68,*(double *)(lVar4 + 400));
      std::swap<QVariant::Private>(aPStack_38,(Private *)&local_68);
      QVariant::~QVariant((QVariant *)&local_68);
      FUN_0022b208(param_1,aQStack_58);
    }
    if (uVar1 != 0) goto LAB_00335894;
  }
  else {
    if (*(double *)(lVar4 + 0x168) != *(double *)(lVar4 + 0x188)) {
      pQVar5 = *(QObject **)(lVar4 + 0x78);
      FUN_0024686c((QVariant *)&local_68,"x");
      FUN_0024b774(aQStack_78,local_68,uStack_60);
      QQmlProperty::QQmlProperty(aQStack_70,pQVar5,aQStack_78);
      QQmlProperty::operator=(aQStack_50,aQStack_70);
      QQmlProperty::~QQmlProperty(aQStack_70);
      FUN_0021a56c(aQStack_78);
      QVariant::QVariant((QVariant *)&local_68,*(double *)(lVar4 + 0x188));
      std::swap<QVariant::Private>(aPStack_38,(Private *)&local_68);
      QVariant::~QVariant((QVariant *)&local_68);
      FUN_0022b208(param_1,aQStack_58);
    }
    if (uVar2 != 0) goto LAB_00335958;
LAB_00335894:
    if (*(double *)(lVar4 + 0x178) != *(double *)(lVar4 + 0x198)) {
      pQVar5 = *(QObject **)(lVar4 + 0x78);
      FUN_0024686c((QVariant *)&local_68,"width");
      FUN_0024b774(aQStack_78,local_68,uStack_60);
      QQmlProperty::QQmlProperty(aQStack_70,pQVar5,aQStack_78);
      QQmlProperty::operator=(aQStack_50,aQStack_70);
      QQmlProperty::~QQmlProperty(aQStack_70);
      FUN_0021a56c(aQStack_78);
      QVariant::QVariant((QVariant *)&local_68,*(double *)(lVar4 + 0x198));
      std::swap<QVariant::Private>(aPStack_38,(Private *)&local_68);
      QVariant::~QVariant((QVariant *)&local_68);
      FUN_0022b208(param_1,aQStack_58);
    }
    if (uVar2 == 0) goto LAB_0033592c;
  }
  if (*(double *)(lVar4 + 0x180) != *(double *)(lVar4 + 0x1a0)) {
    pQVar5 = *(QObject **)(lVar4 + 0x78);
    FUN_0024686c((QVariant *)&local_68,"height");
    FUN_0024b774(aQStack_78,local_68,uStack_60);
    QQmlProperty::QQmlProperty(aQStack_70,pQVar5,aQStack_78);
    QQmlProperty::operator=(aQStack_50,aQStack_70);
    QQmlProperty::~QQmlProperty(aQStack_70);
    FUN_0021a56c(aQStack_78);
    QVariant::QVariant((QVariant *)&local_68,*(double *)(lVar4 + 0x1a0));
    std::swap<QVariant::Private>(aPStack_38,(Private *)&local_68);
    QVariant::~QVariant((QVariant *)&local_68);
    FUN_0022b208(param_1,aQStack_58);
  }
LAB_0033592c:
  FUN_0022a5b4(aQStack_58);
  return param_1;
}

