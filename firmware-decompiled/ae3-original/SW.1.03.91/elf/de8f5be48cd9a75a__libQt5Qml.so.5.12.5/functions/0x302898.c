// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl::resolved 的调用。
// rea decompile_all
// name: QQmlImports::resolvedScripts
// address: 0x302898
// body: available
// range: 0x302898-0x302b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlImports::resolvedScripts() const */

void QQmlImports::resolvedScripts(void)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long *in_x0;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *in_x8;
  long lVar7;
  long lVar8;
  QString *pQVar9;
  QUrl aQStack_30 [8];
  QUrl aQStack_28 [8];
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 local_8;
  
  lVar7 = *in_x0;
  *in_x8 = &QListData::shared_null;
  iVar3 = FUN_001c02bc(lVar7 + 0x18);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    plVar4 = (long *)FUN_001c02cc(lVar7 + 0x18,iVar3);
    lVar8 = *plVar4;
    lVar1 = lVar8 + 0x30;
    puVar5 = (undefined8 *)FUN_001b99a4(lVar1);
    puVar6 = (undefined8 *)FUN_001b9ac0(lVar1);
    for (; puVar6 != puVar5; puVar5 = puVar5 + 1) {
      pQVar9 = (QString *)*puVar5;
      local_18 = &QArrayData::shared_null;
      puStack_10 = &QArrayData::shared_null;
      QUrl::QUrl((QUrl *)&local_8);
      QString::operator=((QString *)&local_18,pQVar9);
      QUrl::QUrl(aQStack_30,lVar8 + 8,0);
      QUrl::QUrl(aQStack_28,pQVar9 + 8,0);
      QUrl::resolved(aQStack_30);
      uVar2 = local_20;
      local_20 = local_8;
      local_8 = uVar2;
      QUrl::~QUrl((QUrl *)&local_20);
      QUrl::~QUrl(aQStack_28);
      QUrl::~QUrl(aQStack_30);
      FUN_0030a53c();
      FUN_003099e8((QString *)&local_18);
    }
  }
  for (lVar7 = *(long *)(*in_x0 + 0x38); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
    iVar3 = FUN_001c02bc(lVar7);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      plVar4 = (long *)FUN_001c02cc(lVar7,iVar3);
      lVar8 = *plVar4;
      lVar1 = lVar8 + 0x30;
      puVar5 = (undefined8 *)FUN_001b99a4(lVar1);
      puVar6 = (undefined8 *)FUN_001b9ac0(lVar1);
      for (; puVar5 != puVar6; puVar5 = puVar5 + 1) {
        pQVar9 = (QString *)*puVar5;
        local_18 = &QArrayData::shared_null;
        puStack_10 = &QArrayData::shared_null;
        QUrl::QUrl((QUrl *)&local_8);
        QString::operator=((QString *)&local_18,pQVar9);
        QString::operator=((QString *)&puStack_10,(QString *)(lVar7 + 8));
        QUrl::QUrl(aQStack_30,lVar8 + 8,0);
        QUrl::QUrl(aQStack_28,pQVar9 + 8,0);
        QUrl::resolved(aQStack_30);
        uVar2 = local_20;
        local_20 = local_8;
        local_8 = uVar2;
        QUrl::~QUrl((QUrl *)&local_20);
        QUrl::~QUrl(aQStack_28);
        QUrl::~QUrl(aQStack_30);
        FUN_0030a53c();
        FUN_003099e8((QString *)&local_18);
      }
    }
  }
  return;
}

