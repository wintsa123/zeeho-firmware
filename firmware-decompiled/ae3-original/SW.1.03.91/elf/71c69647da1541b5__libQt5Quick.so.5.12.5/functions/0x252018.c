// 功能：功能未能确认；可见对 QSGOpacityNode::QSGOpacityNode、QSGNode::reparentChildNodesTo 的调用。
// rea decompile_all
// name: QQuickOpacityAnimatorJob::postSync
// address: 0x252018
// body: available
// range: 0x252018-0x252183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpacityAnimatorJob::postSync() */

void __thiscall QQuickOpacityAnimatorJob::postSync(QQuickOpacityAnimatorJob *this)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  QSGOpacityNode *this_00;
  QSGNode *this_01;
  ExtraData *this_02;
  QSGNode *pQVar4;
  
  lVar2 = FUN_002375c8(this + 0x78);
  if (lVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00252054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x50))(this);
    return;
  }
  lVar2 = FUN_002375c8(this + 0x78);
  lVar2 = *(long *)(lVar2 + 8);
  uVar1 = *(ulong *)(lVar2 + 0x70) & 0xfffffffffffffffc;
  if (((uVar1 != 0) && (lVar3 = *(long *)(uVar1 + 0x50), lVar3 != 0)) &&
     (*(char *)(lVar3 + 0x20) != '\0')) {
    lVar2 = *(long *)(*(long *)(lVar3 + 0x70) + 8);
  }
  uVar1 = *(ulong *)(lVar2 + 0x70) & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    *(undefined8 *)(this + 0xb8) = 0;
  }
  else {
    lVar3 = *(long *)(uVar1 + 0x80);
    *(long *)(this + 0xb8) = lVar3;
    if (lVar3 != 0) {
      return;
    }
  }
  this_00 = operator_new(0x60);
  QSGOpacityNode::QSGOpacityNode(this_00);
  *(QSGOpacityNode **)(this + 0xb8) = this_00;
  this_01 = (QSGNode *)FUN_00252ed8(lVar2);
  uVar1 = *(ulong *)(lVar2 + 0x70) & 0xfffffffffffffffc;
  if ((uVar1 == 0) ||
     (((pQVar4 = *(QSGNode **)(uVar1 + 0x90), pQVar4 == (QSGNode *)0x0 &&
       (pQVar4 = *(QSGNode **)(uVar1 + 0x88), pQVar4 == (QSGNode *)0x0)) &&
      (pQVar4 = *(QSGNode **)(uVar1 + 0x80), pQVar4 == (QSGNode *)0x0)))) {
    pQVar4 = (QSGNode *)FUN_00252ed8(lVar2);
  }
  if (this_01 == pQVar4) {
    QSGNode::reparentChildNodesTo(this_01,*(QSGNode **)(this + 0xb8));
  }
  else {
    if (*(QSGNode **)(pQVar4 + 8) != (QSGNode *)0x0) {
      QSGNode::removeChildNode(*(QSGNode **)(pQVar4 + 8),pQVar4);
    }
    QSGNode::appendChildNode(*(QSGNode **)(this + 0xb8),pQVar4);
  }
  QSGNode::appendChildNode(this_01,*(QSGNode **)(this + 0xb8));
  if ((*(ulong *)(lVar2 + 0x70) & 0xfffffffffffffffc) == 0) {
    this_02 = operator_new(0xb8);
    QQuickItemPrivate::ExtraData::ExtraData(this_02);
    *(ulong *)(lVar2 + 0x70) = (ulong)this_02 | *(ulong *)(lVar2 + 0x70) & 3;
  }
  *(undefined8 *)((*(ulong *)(lVar2 + 0x70) & 0xfffffffffffffffc) + 0x80) =
       *(undefined8 *)(this + 0xb8);
  return;
}

