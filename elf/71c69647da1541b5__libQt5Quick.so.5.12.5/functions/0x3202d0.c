// 功能：QQuickMouseArea：处理鼠标按下事件。
// rea decompile_all
// name: QQuickMouseArea::mousePressEvent
// address: 0x3202d0
// body: available
// range: 0x3202d0-0x3203eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x320324 to 0x208960 QQuickItem::mouseMoveEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3203d8 to 0x20a670 <EXTERNAL>::QBasicTimer::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::mousePressEvent(QMouseEvent*) */

void __thiscall QQuickMouseArea::mousePressEvent(QQuickMouseArea *this,QMouseEvent *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  
  lVar8 = *(long *)(this + 8);
  bVar4 = *(byte *)(lVar8 + 0x140);
  *(byte *)(lVar8 + 0x140) = bVar4 & 0xc0 | bVar4 & 0xf | (bVar4 >> 7) << 5;
  *(byte *)(lVar8 + 0x141) = *(byte *)(lVar8 + 0x141) & 0xfd;
  if (((bVar4 & 1) == 0) ||
     (uVar2 = *(uint *)(param_1 + 0x50),
     uVar5 = QQuickItem::acceptedMouseButtons((QQuickItem *)this), (uVar5 & uVar2) == 0)) {
    QQuickItem::mouseMoveEvent((QQuickItem *)this,param_1);
    return;
  }
  *(byte *)(lVar8 + 0x140) = *(byte *)(lVar8 + 0x140) & 0xf7;
  FUN_0031ed90(lVar8,param_1);
  if (*(long *)(lVar8 + 0x150) != 0) {
    FUN_00338ae4(*(long *)(lVar8 + 0x150),0);
  }
  setHovered(this,true);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(lVar8 + 0x168) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(lVar8 + 0x170) = uVar1;
  QQuickItem::setKeepMouseGrab((QQuickItem *)this,(bool)(*(byte *)(lVar8 + 0x140) >> 5 & 1));
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  uVar6 = QMouseEvent::source();
  bVar4 = setPressed(this,uVar3,1,uVar6);
  param_1[0x12] =
       (QMouseEvent)((byte)param_1[0x12] & 0xf8 | (byte)param_1[0x12] & 3 | (bVar4 & 1) << 2);
  if ((bVar4 & 1) == 0) {
    return;
  }
  uVar7 = pressAndHoldInterval(this);
  QBasicTimer::start((int)lVar8 + 0x1bc,(QObject *)(uVar7 & 0xffffffff));
  return;
}

