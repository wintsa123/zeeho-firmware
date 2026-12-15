// 功能：QQuickTextEditPrivate：添加 CurrentTextNodeToRoot。
// rea decompile_all
// name: QQuickTextEditPrivate::addCurrentTextNodeToRoot
// address: 0x315cd0
// body: available
// range: 0x315cd0-0x315daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEditPrivate::addCurrentTextNodeToRoot(QQuickTextNodeEngine*, QSGTransformNode*,
   QQuickTextNode*, QList<QQuickTextEditPrivate::Node>::iterator&, int) */

void __thiscall
QQuickTextEditPrivate::addCurrentTextNodeToRoot
          (QQuickTextEditPrivate *this,QQuickTextNodeEngine *param_1,QSGTransformNode *param_2,
          QQuickTextNode *param_3,iterator *param_4,int param_5)

{
  QQuickTextEditPrivate *pQVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_10 [16];
  
  QColor::invalidate();
  pQVar1 = this + 0x1f8;
  FUN_002ff974(param_1,param_3,0,auStack_10);
  lVar3 = FUN_00229d14(pQVar1);
  lVar6 = *(long *)param_4;
  cVar2 = FUN_00229bf8(*(undefined8 *)(this + 0x1f8));
  if (cVar2 == '\0') {
    puVar4 = (undefined8 *)QListData::insert((int)pQVar1);
  }
  else {
    puVar4 = (undefined8 *)FUN_00318cc4(pQVar1,lVar6 - lVar3 >> 3 & 0xffffffff,1);
  }
  piVar5 = operator_new(0x18);
  *piVar5 = param_5;
  *(QQuickTextNode **)(piVar5 + 2) = param_3;
  *(undefined1 *)(piVar5 + 4) = 0;
  *puVar4 = piVar5;
  *(undefined8 **)param_4 = puVar4 + 1;
  QSGNode::appendChildNode((QSGNode *)param_2,(QSGNode *)param_3);
  return;
}

