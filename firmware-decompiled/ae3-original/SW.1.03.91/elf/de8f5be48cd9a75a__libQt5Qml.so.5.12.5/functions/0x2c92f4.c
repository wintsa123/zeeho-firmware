// 功能：构造 QQmlExpression 对象。
// rea decompile_all
// name: QQmlExpression::QQmlExpression
// address: 0x2c92f4
// body: available
// range: 0x2c92f4-0x2c94a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlExpression::QQmlExpression(QQmlScriptString const&, QQmlContext*, QObject*, QObject*) */

void __thiscall
QQmlExpression::QQmlExpression
          (QQmlExpression *this,QQmlScriptString *param_1,QQmlContext *param_2,QObject *param_3,
          QObject *param_4)

{
  bool bVar1;
  char cVar2;
  QObjectPrivate *pQVar3;
  QQmlContext *this_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long local_8;
  
  pQVar3 = operator_new(0xe8);
  FUN_002c9108();
  QObject::QObject((QObject *)this,pQVar3,param_4);
  lVar6 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_003f7830;
  if ((param_2 == (QQmlContext *)0x0) || (cVar2 = QQmlContext::isValid(param_2), cVar2 != '\0')) {
    lVar5 = *(long *)param_1;
    if (param_2 == (QQmlContext *)0x0) {
      if (*(QQmlContext **)(lVar5 + 8) == (QQmlContext *)0x0) {
        return;
      }
      cVar2 = QQmlContext::isValid(*(QQmlContext **)(lVar5 + 8));
      if (cVar2 == '\0') {
        return;
      }
      param_2 = *(QQmlContext **)(lVar5 + 8);
    }
    uVar8 = *(undefined8 *)(*(long *)(param_2 + 8) + 0x70);
    if (param_3 == (QObject *)0x0) {
      param_3 = *(QObject **)(lVar5 + 0x10);
    }
    this_00 = *(QQmlContext **)(lVar5 + 8);
    if (this_00 != (QQmlContext *)0x0) {
      lVar7 = *(long *)(*(long *)(this_00 + 8) + 0x70);
      lVar4 = QQmlContext::engine(this_00);
      if (*(long *)(lVar4 + 8) != 0 && lVar7 != 0) {
        QQmlContextData::urlString();
        if (*(int *)(local_8 + 4) == 0) {
          bVar1 = false;
        }
        else {
          bVar1 = *(long *)(lVar7 + 0x28) != 0;
        }
        FUN_001be5ec(&local_8);
        if (bVar1) {
          QQmlContextData::urlString();
          lVar4 = *(long *)(lVar6 + 0xd0);
          *(long *)(lVar6 + 0xd0) = local_8;
          local_8 = lVar4;
          FUN_001be5ec(&local_8);
          *(undefined2 *)(lVar6 + 0xd8) = *(undefined2 *)(lVar5 + 0x24);
          *(undefined2 *)(lVar6 + 0xda) = *(undefined2 *)(lVar5 + 0x26);
          if ((*(int *)(lVar5 + 0x20) != -1) &&
             (lVar4 = *(long *)(*(long *)(lVar7 + 0x28) + 0x60),
             lVar4 = *(long *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar5 + 0x20) * 8),
             lVar4 != 0)) {
            QString::operator=((QString *)(lVar6 + 200),(QString *)(lVar5 + 0x18));
            FUN_002c91e0(lVar6,uVar8,lVar4,param_3);
            return;
          }
        }
      }
    }
    FUN_002c9170(lVar6,uVar8,(QString *)(lVar5 + 0x18),param_3);
  }
  return;
}

