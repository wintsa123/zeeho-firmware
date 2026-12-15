// 功能：功能未能确认；可见对 QQmlScriptString::QQmlScriptString、QQmlScriptString::isEmpty 的调用。
// rea decompile_all
// name: FUN_00228c78
// address: 0x228c78
// body: available
// range: 0x228c78-0x228df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00228c78(long param_1,undefined8 param_2,int param_3)

{
  QQmlScriptString *pQVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  QChar *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  QQmlScriptString aQStack_38 [8];
  long local_30;
  long local_28;
  QQmlExpression aQStack_20 [16];
  long *local_10;
  int local_8;
  
  pQVar1 = (QQmlScriptString *)(param_1 + 0x98);
  if (*(char *)(param_1 + 0xb0) != '\0') {
    pQVar1 = (QQmlScriptString *)(param_1 + 0xa8);
  }
  QQmlScriptString::QQmlScriptString(aQStack_38,pQVar1);
  cVar2 = QQmlScriptString::isEmpty();
  if (cVar2 == '\0') {
    QQmlExpression::QQmlExpression
              (aQStack_20,aQStack_38,(QQmlContext *)0x0,(QObject *)0x0,(QObject *)0x0);
    QByteArray::QByteArray((QByteArray *)&local_30,param_3,' ');
    QQmlExpression::expression();
    iVar3 = QString::indexOf(&local_28,10,0,1);
    uVar4 = FUN_00229d88(param_2,"\n");
    pQVar5 = (QChar *)FUN_00229d88(uVar4,local_30 + *(long *)(local_30 + 0x10));
    QString::leftRef((int)&local_28);
    if (local_10 == (long *)0x0) {
      puVar6 = &QArrayData::shared_null;
      lVar7 = _scaled;
    }
    else {
      lVar7 = *local_10;
      puVar6 = (undefined8 *)(*(long *)(lVar7 + 0x10) + (long)local_8 * 2);
    }
    QDebug::putString(pQVar5,(long)puVar6 + lVar7);
    FUN_00229d54(pQVar5);
    if ((iVar3 != -1) && (iVar3 < *(int *)(local_28 + 4))) {
      FUN_00229d88(param_2,"...");
    }
    FUN_0021a56c(&local_28);
    FUN_0021778c((QByteArray *)&local_30);
    QQmlExpression::~QQmlExpression(aQStack_20);
  }
  QQmlScriptString::~QQmlScriptString(aQStack_38);
  return;
}

