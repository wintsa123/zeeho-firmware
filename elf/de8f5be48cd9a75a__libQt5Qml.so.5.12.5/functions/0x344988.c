// 功能：功能未能确认；可见对 QQmlOpenMetaObject::count、QQmlOpenMetaObject::name 的调用。
// rea decompile_all
// name: FUN_00344988
// address: 0x344988
// body: available
// range: 0x344988-0x344bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00344988(long *param_1,long param_2,long param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  QQmlListModel *pQVar5;
  QQmlListModel *pQVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  QByteArray aQStack_30 [8];
  QQmlListModel *local_28;
  Private aPStack_20 [16];
  QVariant aQStack_10 [16];
  
  iVar10 = 0;
  *param_1 = (long)&QArrayData::shared_null;
  do {
    iVar3 = QQmlOpenMetaObject::count(*(QQmlOpenMetaObject **)(param_2 + 0x20));
    if (iVar3 <= iVar10) {
      return param_1;
    }
    QQmlOpenMetaObject::name(*(QQmlOpenMetaObject **)(param_2 + 0x20),iVar10);
    QQmlOpenMetaObject::value(*(QQmlOpenMetaObject **)(param_2 + 0x20),iVar10);
    FUN_001c3588(aPStack_20);
    pQVar5 = (QQmlListModel *)QMetaObject::cast((QObject *)&QQmlListModel::staticMetaObject);
    QQmlOpenMetaObject::value(*(QQmlOpenMetaObject **)(param_3 + 0x20),iVar10);
    FUN_001c3588(aQStack_10);
    pQVar6 = (QQmlListModel *)QMetaObject::cast((QObject *)&QQmlListModel::staticMetaObject);
    QVariant::~QVariant(aQStack_10);
    if (pQVar5 == (QQmlListModel *)0x0) {
      if (pQVar6 != (QQmlListModel *)0x0) {
        (**(code **)(*(long *)pQVar6 + 0x20))(pQVar6);
      }
      cVar1 = '\0';
    }
    else {
      if (pQVar6 == (QQmlListModel *)0x0) {
        pQVar6 = (QQmlListModel *)
                 QQmlListModel::createWithOwner(*(QQmlListModel **)(param_3 + 0x10));
      }
      cVar1 = QQmlListModel::sync(pQVar5,pQVar6);
      local_28 = pQVar6;
      FUN_00347698(aQStack_10);
      std::swap<QVariant::Private>(aPStack_20,(Private *)aQStack_10);
      QVariant::~QVariant(aQStack_10);
    }
    cVar2 = QQmlOpenMetaObject::setValue
                      (*(QQmlOpenMetaObject **)(param_3 + 0x20),aQStack_30,(QVariant *)aPStack_20,
                       false);
    if ((cVar2 != '\0') || (cVar1 != '\0')) {
      lVar9 = *(long *)(param_3 + 0x10);
      FUN_00259b78(aQStack_10,aQStack_30);
      uVar4 = FUN_00346780(lVar9 + 0x48,aQStack_10,0);
      uVar8 = *(int *)(*param_1 + 4) + 1;
      uVar11 = *(uint *)(*param_1 + 8) & 0x7fffffff;
      cVar1 = FUN_001bd1f8();
      if (cVar1 == '\0') {
        if (uVar11 < uVar8) {
          lVar9 = 8;
          goto LAB_00344b78;
        }
      }
      else {
        lVar9 = (ulong)(uVar11 < uVar8) << 3;
LAB_00344b78:
        iVar3 = *(int *)(*param_1 + 4);
        if (uVar11 < uVar8) {
          uVar8 = iVar3 + 1;
        }
        else {
          uVar8 = *(uint *)(*param_1 + 8) & 0x7fffffff;
        }
        FUN_001c12a0(param_1,iVar3,uVar8,lVar9);
      }
      lVar7 = *param_1;
      lVar9 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 4;
      if (lVar7 + lVar9 != 0) {
        *(undefined4 *)(lVar7 + lVar9) = uVar4;
      }
      *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
      FUN_001be5ec(aQStack_10);
    }
    QVariant::~QVariant((QVariant *)aPStack_20);
    iVar10 = iVar10 + 1;
    FUN_001b9960(aQStack_30);
  } while( true );
}

