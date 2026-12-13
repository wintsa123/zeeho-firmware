// 功能：QQuickTextNode：添加 Image。
// rea decompile_all
// name: QQuickTextNode::addImage
// address: 0x2fc87c
// body: available
// range: 0x2fc87c-0x2fc9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextNode::addImage(QRectF const&, QImage const&) */

void __thiscall QQuickTextNode::addImage(QQuickTextNode *this,QRectF *param_1,QImage *param_2)

{
  char cVar1;
  long *plVar2;
  QSGNode *pQVar3;
  QSGTexture *pQVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  plVar6 = *(long **)(*(long *)(*(long *)(*(long *)(*(long *)(this + 0xe8) + 8) + 0xc0) + 8) + 0x200
                     );
  plVar2 = (long *)FUN_002375c8(plVar6 + 2);
  pQVar3 = (QSGNode *)(**(code **)(*plVar2 + 0x80))();
  pQVar4 = (QSGTexture *)(**(code **)(*plVar6 + 0x90))(plVar6,param_2,1);
  cVar1 = QQuickItem::smooth(*(QQuickItem **)(this + 0xe8));
  if (cVar1 != '\0') {
    QSGTexture::setFiltering(pQVar4,2);
  }
  cVar1 = FUN_00229bf8(*(undefined8 *)(this + 0xe0));
  if (cVar1 == '\0') {
    puVar5 = (undefined8 *)QListData::append();
  }
  else {
    puVar5 = (undefined8 *)FUN_002fd14c(this + 0xe0,0x7fffffff,1);
  }
  *puVar5 = pQVar4;
  (**(code **)(*(long *)pQVar3 + 0x28))(pQVar3,param_1);
  (**(code **)(*(long *)pQVar3 + 0x30))(pQVar3,param_1);
  (**(code **)(*(long *)pQVar3 + 0x48))(pQVar3,pQVar4);
  cVar1 = QQuickItem::smooth(*(QQuickItem **)(this + 0xe8));
  if (cVar1 != '\0') {
    (**(code **)(*(long *)pQVar3 + 0x68))(pQVar3,2);
  }
  QSGNode::appendChildNode((QSGNode *)this,pQVar3);
                    /* WARNING: Could not recover jumptable at 0x002fc9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pQVar3 + 0x80))(pQVar3);
  return;
}

