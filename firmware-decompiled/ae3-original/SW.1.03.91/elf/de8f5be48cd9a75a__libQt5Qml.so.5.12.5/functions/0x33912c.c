// 功能：调用 QQmlInstantiator::objectChanged 处理状态变化。
// rea decompile_all
// name: QQmlInstantiatorPrivate::_q_createdItem
// address: 0x33912c
// body: available
// range: 0x33912c-0x339363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlInstantiatorPrivate::_q_createdItem(int, QObject*) */

void __thiscall
QQmlInstantiatorPrivate::_q_createdItem(QQmlInstantiatorPrivate *this,int param_1,QObject *param_2)

{
  QQmlInstantiatorPrivate *pQVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  QQmlInstantiator *this_00;
  undefined8 local_30;
  QObject *pQStack_28;
  undefined1 auStack_20 [16];
  undefined8 local_10;
  QObject *local_8;
  
  this_00 = *(QQmlInstantiator **)(this + 8);
  if (param_2 == (QObject *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  lVar5 = *(long *)(this + 0x98) + *(long *)(*(long *)(this + 0x98) + 0x10);
  local_8 = param_2;
  lVar4 = FUN_00338cac();
  lVar5 = FUN_0033ac08(lVar5,lVar4,&local_10,0);
  FUN_001c0c3c(&local_10);
  if (lVar4 == lVar5) {
    if (*(int *)(this + 0x74) != param_1) {
      (**(code **)(**(long **)(this + 0x88) + 0x70))(*(long **)(this + 0x88),param_1,1);
    }
    QObject::setParent(param_2);
    pQVar1 = this + 0x98;
    if (*(int *)(*(long *)(this + 0x98) + 4) <= param_1) {
      iVar3 = (**(code **)(**(long **)(this + 0x88) + 0x60))();
      if ((int)(*(uint *)(*(long *)(this + 0x98) + 8) & 0x7fffffff) < iVar3) {
        FUN_0033a4d4(pQVar1,*(undefined4 *)(*(long *)(this + 0x98) + 4),iVar3,0);
        cVar2 = FUN_0033a184(pQVar1);
        if ((cVar2 != '\0') &&
           (lVar4 = *(long *)(this + 0x98), lVar5 = FUN_0033a200(0,2), lVar4 != lVar5)) {
          *(byte *)(*(long *)(this + 0x98) + 0xb) = *(byte *)(*(long *)(this + 0x98) + 0xb) | 0x80;
        }
      }
      FUN_0033a704(pQVar1,param_1 + 1);
    }
    uVar8 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)param_1 << 4;
    lVar5 = FUN_001c2f98(*(long *)(this + 0x98) + uVar8 + *(long *)(*(long *)(this + 0x98) + 0x10));
    if (lVar5 != 0) {
      (**(code **)(**(long **)(this + 0x88) + 0x78))(*(long **)(this + 0x88),lVar5);
    }
    if (param_2 == (QObject *)0x0) {
      local_30 = 0;
    }
    else {
      local_30 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
    }
    pQStack_28 = param_2;
    FUN_0033a198(auStack_20,&local_30);
    lVar5 = FUN_0033a790(pQVar1);
    FUN_0033a198(&local_10,auStack_20);
    uVar6 = *(undefined8 *)(lVar5 + uVar8);
    *(undefined8 *)(lVar5 + uVar8) = local_10;
    uVar7 = *(undefined8 *)(lVar5 + uVar8 + 8);
    *(QObject **)(lVar5 + uVar8 + 8) = local_8;
    local_10 = uVar6;
    local_8 = (QObject *)uVar7;
    FUN_001c0c3c(&local_10);
    FUN_001c0c3c(auStack_20);
    FUN_001c0c3c(&local_30);
    if (*(int *)(*(long *)(this + 0x98) + 4) == 1) {
      QQmlInstantiator::objectChanged(this_00);
    }
    QQmlInstantiator::objectAdded(this_00,param_1,param_2);
  }
  return;
}

