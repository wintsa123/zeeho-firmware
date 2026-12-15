// 功能：QQuickDesignerSupportMetaInfo：判断是否为 SubclassOf。
// rea decompile_all
// name: QQuickDesignerSupportMetaInfo::isSubclassOf
// address: 0x3b51c4
// body: available
// range: 0x3b51c4-0x3b52df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupportMetaInfo::isSubclassOf(QObject*, QByteArray const&) */

undefined8 QQuickDesignerSupportMetaInfo::isSubclassOf(QObject *param_1,QByteArray *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  QMetaObject *pQVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong unaff_x22;
  QQmlType aQStack_10 [8];
  QString aQStack_8 [8];
  
  if (param_1 == (QObject *)0x0) {
    return 0;
  }
  pQVar4 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)();
  do {
    if (pQVar4 == (QMetaObject *)0x0) {
      return 0;
    }
    QQmlMetaType::qmlType(pQVar4);
    QQmlType::qmlTypeName();
    lVar5 = *(long *)param_2;
    lVar1 = lVar5 + *(long *)(lVar5 + 0x10);
    if (lVar1 == 0) {
      uVar8 = 0;
    }
    else {
      uVar6 = 0;
      do {
        uVar8 = uVar6 & 0xffffffff;
        if (*(uint *)(lVar5 + 4) <= (uint)uVar6) break;
        uVar6 = uVar6 + 1;
      } while (*(char *)(lVar1 + uVar6 + -1) != '\0');
    }
    unaff_x22 = unaff_x22 & 0xffffffff00000000 | uVar8;
    cVar2 = QString::operator==(aQStack_8,unaff_x22);
    FUN_0021a56c(aQStack_8);
    if (cVar2 != '\0') {
LAB_003b52d0:
      QQmlType::~QQmlType(aQStack_10);
      return 1;
    }
    pcVar7 = (char *)QMetaObject::className();
    if (pcVar7 == (char *)0x0) {
      iVar3 = *(int *)(*(long *)param_2 + 4);
    }
    else {
      iVar3 = qstrcmp(param_2,pcVar7);
    }
    if (iVar3 == 0) goto LAB_003b52d0;
    pQVar4 = *(QMetaObject **)pQVar4;
    QQmlType::~QQmlType(aQStack_10);
  } while( true );
}

