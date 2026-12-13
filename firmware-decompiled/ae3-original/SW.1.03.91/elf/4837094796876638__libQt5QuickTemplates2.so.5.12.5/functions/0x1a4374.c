// 功能：QQuickDial：处理按键按下事件。
// rea decompile_all
// name: QQuickDial::keyPressEvent
// address: 0x1a4374
// body: available
// range: 0x1a4374-0x1a449f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a4408 to 0x186320 QQuickDial::moved (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDial::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickDial::keyPressEvent(QQuickDial *this,QKeyEvent *param_1)

{
  char cVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  
  lVar2 = *(long *)(this + 8);
  uVar5 = *(undefined8 *)(lVar2 + 0x1e8);
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0x1000010:
    setPressed(this,true);
    cVar1 = QQuickControl::isMirrored((QQuickControl *)this);
    dVar4 = *(double *)(lVar2 + 0x1d8);
    dVar3 = *(double *)(lVar2 + 0x1e0);
    break;
  case 0x1000011:
    setPressed(this,true);
    cVar1 = QQuickControl::isMirrored((QQuickControl *)this);
    dVar3 = *(double *)(lVar2 + 0x1d8);
    dVar4 = *(double *)(lVar2 + 0x1e0);
    break;
  case 0x1000012:
  case 0x1000015:
    setPressed(this,true);
    cVar1 = QQuickControl::isMirrored((QQuickControl *)this);
    if (cVar1 == '\0') {
LAB_001a4428:
      decrease(this);
      goto LAB_001a43e4;
    }
    goto LAB_001a43dc;
  case 0x1000013:
  case 0x1000014:
    setPressed(this,true);
    cVar1 = QQuickControl::isMirrored((QQuickControl *)this);
    if (cVar1 != '\0') goto LAB_001a4428;
LAB_001a43dc:
    increase(this);
    goto LAB_001a43e4;
  default:
    param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
    QQuickItem::keyPressEvent((QKeyEvent *)this);
    goto LAB_001a43e4;
  }
  if (cVar1 != '\0') {
    dVar4 = dVar3;
  }
  setValue(this,dVar4);
LAB_001a43e4:
  cVar1 = FUN_001a3748(*(undefined8 *)(lVar2 + 0x1e8),uVar5);
  if (cVar1 == '\0') {
    moved(this);
    return;
  }
  return;
}

