// 功能：QQuickRangeSliderNode：设置 值。
// rea decompile_all
// name: QQuickRangeSliderNode::setValue
// address: 0x1be420
// body: available
// range: 0x1be420-0x1be593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1be558 to 0x183f00 QQuickRangeSliderNode::valueChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickRangeSliderNode::setValue(double) */

void __thiscall QQuickRangeSliderNode::setValue(QQuickRangeSliderNode *this,double param_1)

{
  char cVar1;
  QQuickRangeSlider *this_00;
  QQuickRangeSliderNode *pQVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  lVar3 = *(long *)(this + 8);
  cVar1 = QQuickItem::isComponentComplete();
  if (cVar1 == '\0') {
    *(undefined1 *)(lVar3 + 0x78) = 1;
    *(double *)(lVar3 + 0x80) = param_1;
    return;
  }
  dVar4 = (double)QQuickRangeSlider::to(*(QQuickRangeSlider **)(lVar3 + 0x98));
  dVar5 = (double)QQuickRangeSlider::from(*(QQuickRangeSlider **)(lVar3 + 0x98));
  if (dVar5 <= dVar4) {
    dVar4 = dVar5;
  }
  dVar6 = (double)QQuickRangeSlider::to(*(QQuickRangeSlider **)(lVar3 + 0x98));
  dVar5 = (double)QQuickRangeSlider::from(*(QQuickRangeSlider **)(lVar3 + 0x98));
  if (dVar5 <= dVar6) {
    dVar5 = dVar6;
  }
  if (param_1 <= dVar5) {
    dVar5 = param_1;
  }
  if (dVar4 < dVar5) {
    dVar4 = dVar5;
  }
  dVar5 = (double)QQuickRangeSlider::from(*(QQuickRangeSlider **)(lVar3 + 0x98));
  dVar6 = (double)QQuickRangeSlider::to(*(QQuickRangeSlider **)(lVar3 + 0x98));
  cVar1 = FUN_001be278(lVar3);
  this_00 = *(QQuickRangeSlider **)(lVar3 + 0x98);
  if (cVar1 == '\0') {
    if (dVar5 <= dVar6) {
      pQVar2 = (QQuickRangeSliderNode *)QQuickRangeSlider::first(this_00);
      dVar5 = (double)value(pQVar2);
      if (dVar5 <= dVar4) goto LAB_001be520;
    }
    else {
      pQVar2 = (QQuickRangeSliderNode *)QQuickRangeSlider::first(this_00);
      dVar5 = (double)value(pQVar2);
      if (dVar4 <= dVar5) goto LAB_001be520;
    }
    pQVar2 = (QQuickRangeSliderNode *)
             QQuickRangeSlider::first(*(QQuickRangeSlider **)(lVar3 + 0x98));
  }
  else {
    if (dVar5 <= dVar6) {
      pQVar2 = (QQuickRangeSliderNode *)QQuickRangeSlider::second(this_00);
      dVar5 = (double)value(pQVar2);
      if (dVar4 <= dVar5) goto LAB_001be520;
    }
    else {
      pQVar2 = (QQuickRangeSliderNode *)QQuickRangeSlider::second(this_00);
      dVar5 = (double)value(pQVar2);
      if (dVar5 <= dVar4) goto LAB_001be520;
    }
    pQVar2 = (QQuickRangeSliderNode *)
             QQuickRangeSlider::second(*(QQuickRangeSlider **)(lVar3 + 0x98));
  }
  dVar4 = (double)value(pQVar2);
LAB_001be520:
  cVar1 = FUN_001bda90(*(undefined8 *)(lVar3 + 0x70),dVar4);
  if (cVar1 == '\0') {
    *(double *)(lVar3 + 0x70) = dVar4;
    FUN_001be394(lVar3,0);
    valueChanged(this);
    return;
  }
  return;
}

