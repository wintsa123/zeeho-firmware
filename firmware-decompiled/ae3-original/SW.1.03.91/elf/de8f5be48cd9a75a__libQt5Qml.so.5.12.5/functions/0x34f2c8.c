// 功能：功能未能确认；可见对 QQmlDelegateModelItemMetaType::parseGroups、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: QQmlDelegateModelGroup::insert
// address: 0x34f2c8
// body: available
// range: 0x34f2c8-0x34f51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::insert(QQmlV4Function*) */

void __thiscall QQmlDelegateModelGroup::insert(QQmlDelegateModelGroup *this,QQmlV4Function *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  Object *pOVar7;
  QObject *pQVar8;
  Value **ppVVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  uint local_f8;
  undefined4 local_f4;
  Value *local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined1 auStack_d8 [72];
  Value *local_90 [9];
  undefined8 local_48 [9];
  
  lVar12 = *(long *)(this + 8);
  lVar5 = FUN_001c2f98(lVar12 + 0x78);
  lVar10 = *(long *)(lVar5 + 8);
  lVar5 = lVar10 + 0xe0;
  local_f8 = FUN_001baa10(lVar5,*(undefined4 *)(lVar12 + 0x70));
  local_f4 = *(undefined4 *)(lVar12 + 0x70);
  iVar2 = (int)*(undefined8 *)(*(long *)param_1 + 0x28);
  if (iVar2 == 0) {
    return;
  }
  local_e8 = *(long *)(param_1 + 0x10);
  local_e0 = *(undefined8 *)(local_e8 + 8);
  if (iVar2 < 1) {
    local_48[0] = 0;
  }
  else {
    local_48[0] = *(undefined8 *)(*(long *)param_1 + 0x30);
  }
  FUN_00214bc4(&local_f0,&local_e8,(QQmlInfo *)local_48);
  auVar13 = FUN_0034c210(lVar12,local_f0,&local_f8,&local_f4);
  pQVar8 = auVar13._8_8_;
  if ((auVar13._0_8_ & 0xff) == 0) {
    iVar2 = 0;
LAB_0034f424:
    iVar3 = FUN_001baa10(lVar5,local_f4);
    if ((int)local_f8 < iVar3) {
      ppVVar9 = local_90;
      FUN_001bab04(ppVVar9,lVar5,local_f4);
    }
    else {
      ppVVar9 = (Value **)(lVar10 + 0x108);
    }
    FUN_001bd27c((QQmlInfo *)local_48,ppVVar9);
    FUN_001bd27c(auStack_d8,(QQmlInfo *)local_48);
    uVar11 = 1 << (ulong)(*(uint *)(lVar12 + 0x70) & 0x1f);
    if (iVar2 + 1 < (int)*(undefined8 *)(*(long *)param_1 + 0x28)) {
      local_48[0] = *(undefined8 *)(*(long *)param_1 + (long)(iVar2 + 1) * 8 + 0x30);
      FUN_00214bc4(local_90,&local_e8,(QQmlInfo *)local_48);
      uVar4 = QQmlDelegateModelItemMetaType::parseGroups
                        (*(QQmlDelegateModelItemMetaType **)(lVar10 + 0x1e0),local_90[0]);
      uVar11 = uVar11 | uVar4;
    }
    cVar1 = FUN_001c05cc(local_f0);
    if (((cVar1 == '\0') || (lVar5 = FUN_0022366c(local_f0), lVar5 == 0)) &&
       (pOVar7 = QV4::Value::as<QV4::Object>(local_f0), pOVar7 != (Object *)0x0)) {
      FUN_0034f244(lVar10,auStack_d8,local_f0,uVar11);
      FUN_0034d54c(lVar10);
    }
  }
  else {
    if (-1 < (int)local_f8) {
      iVar2 = FUN_001baa10(lVar5,local_f4);
      pQVar8 = (QObject *)(ulong)local_f8;
      if ((int)local_f8 <= iVar2) {
        iVar2 = (int)*(undefined8 *)(*(long *)param_1 + 0x28);
        if (iVar2 == 1) goto LAB_0034f3c0;
        if (iVar2 < 2) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined8 *)(*(long *)param_1 + 0x38);
        }
        iVar2 = 1;
        *(undefined8 *)local_f0 = uVar6;
        goto LAB_0034f424;
      }
    }
    QtQml::qmlWarning((QtQml *)this,pQVar8);
    FUN_00354954(local_90,"insert: index out of range",0,0xffffffff);
    FUN_002d188c((QQmlInfo *)local_48,local_90);
    FUN_001be5ec(local_90);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_48);
  }
LAB_0034f3c0:
  *(undefined8 *)(local_e8 + 8) = local_e0;
  return;
}

