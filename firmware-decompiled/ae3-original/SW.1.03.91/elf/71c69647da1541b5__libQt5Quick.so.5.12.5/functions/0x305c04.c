// 功能：QQuickTextInput：处理鼠标按下事件。
// rea decompile_all
// name: QQuickTextInput::mousePressEvent
// address: 0x305c04
// body: available
// range: 0x305c04-0x305d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x305ce0 to 0x20e9e0 QQuickTextInput::selectAll (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::mousePressEvent(QMouseEvent*) */

void __thiscall QQuickTextInput::mousePressEvent(QQuickTextInput *this,QMouseEvent *param_1)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  QMouseEvent *this_00;
  bool bVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  this_00 = *(QMouseEvent **)(this + 8);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this_00 + 0x168) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this_00 + 0x170) = uVar1;
  cVar2 = QQuickTextInputPrivate::sendMouseEventToInputContext(this_00);
  if (cVar2 == '\0') {
    if (((byte)this_00[0x2ac] >> 4 & 1) != 0) {
      QQuickItem::setKeepMouseGrab((QQuickItem *)this,false);
      dVar5 = *(double *)(this_00 + 0x168);
      dVar6 = *(double *)(this_00 + 0x170);
      dVar8 = *(double *)(this_00 + 0x178);
      dVar7 = *(double *)(this_00 + 0x180);
      this_00[0x2ad] = (QMouseEvent)((byte)this_00[0x2ad] | 4);
      cVar2 = FUN_0030b8b8(this_00);
      if (cVar2 != '\0') {
        dVar5 = dVar5 - dVar8;
        if (dVar5 < 0.0) {
          dVar5 = -dVar5;
        }
        dVar6 = dVar6 - dVar7;
        if (dVar6 < 0.0) {
          dVar6 = -dVar6;
        }
        QGuiApplication::styleHints();
        iVar3 = QStyleHints::startDragDistance();
        if (dVar6 + dVar5 < (double)iVar3) {
          param_1[0x12] = (QMouseEvent)((byte)param_1[0x12] | 4);
          selectAll(this);
          return;
        }
      }
    }
    bVar4 = false;
    if ((*(uint *)(param_1 + 0x14) >> 0x19 & 1) != 0) {
      bVar4 = (bool)((byte)this_00[0x2ac] >> 4 & 1);
    }
    iVar3 = QQuickTextInputPrivate::positionAt
                      (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),this_00,0);
    QQuickTextInputPrivate::moveCursor((QQuickTextInputPrivate *)this_00,iVar3,bVar4);
    if (((byte)this_00[0x2ac] & 1) != 0) {
      QGuiApplication::styleHints();
      cVar2 = QStyleHints::setFocusOnTouchRelease();
      if (cVar2 == '\0') {
        ensureActiveFocus(this);
      }
    }
    param_1[0x12] = (QMouseEvent)((byte)param_1[0x12] | 4);
  }
  return;
}

