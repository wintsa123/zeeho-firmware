// 功能：功能未能确认；可见对 count、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: QQmlListModel::remove
// address: 0x3434a4
// body: available
// range: 0x3434a4-0x3436af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::remove(QQmlV4Function*) */

void __thiscall QQmlListModel::remove(QQmlListModel *this,QQmlV4Function *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  QObject *pQVar6;
  QObject *extraout_x1;
  QObject *extraout_x1_00;
  QObject *extraout_x1_01;
  long lVar7;
  undefined8 *puVar8;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  pQVar6 = *(QObject **)param_1;
  iVar2 = (int)*(undefined8 *)(pQVar6 + 0x28);
  if (iVar2 - 1U < 2) {
    lVar7 = *(long *)(param_1 + 0x10);
    puVar8 = *(undefined8 **)(lVar7 + 8);
    if (iVar2 < 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(pQVar6 + 0x30);
    }
    *(undefined8 **)(lVar7 + 8) = puVar8 + 1;
    *puVar8 = uVar4;
    iVar1 = FUN_001ebd34(puVar8);
    if (iVar2 == 2) {
      if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)(*(long *)param_1 + 0x38);
      }
      puVar5 = *(undefined8 **)(lVar7 + 8);
      *(undefined8 **)(lVar7 + 8) = puVar5 + 1;
      *puVar5 = uVar4;
      iVar2 = FUN_001ebd34();
      pQVar6 = extraout_x1_00;
    }
    else {
      iVar2 = 1;
      pQVar6 = extraout_x1;
    }
    if (((iVar1 < 0) || (iVar3 = count(this), pQVar6 = extraout_x1_01, iVar3 < iVar2 + iVar1)) ||
       (iVar2 < 1)) {
      QtQml::qmlWarning((QtQml *)this,pQVar6);
      FUN_003465a0(auStack_30,"remove: indices [%1 - %2] out of range [0 - %3]",0,0xffffffff);
      QString::arg(auStack_28,auStack_30,(long)iVar1,0,10,0x20);
      QString::arg(auStack_20,auStack_28,(long)(iVar2 + iVar1),0,10,0x20);
      iVar2 = count(this);
      QString::arg(auStack_18,auStack_20,(long)iVar2,0,10,0x20);
      FUN_002d188c(aQStack_10,auStack_18);
      FUN_001be5ec(auStack_18);
      FUN_001be5ec(auStack_20);
      FUN_001be5ec(auStack_28);
      FUN_001be5ec(auStack_30);
      QQmlInfo::~QQmlInfo(aQStack_10);
    }
    else {
      removeElements(this,iVar1,iVar2);
    }
    *(undefined8 **)(lVar7 + 8) = puVar8;
  }
  else {
    QtQml::qmlWarning((QtQml *)this,pQVar6);
    FUN_003465a0(auStack_18,"remove: incorrect number of arguments",0,0xffffffff);
    FUN_002d188c(aQStack_10,auStack_18);
    FUN_001be5ec(auStack_18);
    QQmlInfo::~QQmlInfo(aQStack_10);
  }
  return;
}

