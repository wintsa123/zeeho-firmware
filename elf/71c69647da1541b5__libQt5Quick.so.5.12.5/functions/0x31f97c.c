// 功能：QQuickMouseArea：设置 Pressed。
// rea decompile_all
// name: QQuickMouseArea::setPressed
// address: 0x31f97c
// body: available
// range: 0x31f97c-0x31fb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::setPressed(Qt::MouseButton, bool, Qt::MouseEventSource) */

byte __thiscall
QQuickMouseArea::setPressed(QQuickMouseArea *this,uint param_2,byte param_3,undefined4 param_4)

{
  QQuickMouseEvent *pQVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  long lVar6;
  
  lVar6 = *(long *)(this + 8);
  if (*(long *)(lVar6 + 0x150) == 0) {
    cVar4 = '\0';
  }
  else {
    cVar4 = FUN_00338ad8();
  }
  uVar2 = *(uint *)(lVar6 + 0x144);
  bVar3 = (param_2 & uVar2) != 0;
  if ((bVar3 & (param_3 ^ 1)) == 0) {
    bVar5 = 0;
    if (bVar3 == (bool)param_3) {
      return 0;
    }
  }
  else if (cVar4 == '\0') {
    bVar5 = *(byte *)(lVar6 + 0x140) >> 2 & 1;
  }
  else {
    bVar5 = 0;
  }
  pQVar1 = (QQuickMouseEvent *)(lVar6 + 0x1c8);
  *(undefined8 *)(lVar6 + 0x1d8) = *(undefined8 *)(lVar6 + 0x188);
  *(undefined8 *)(lVar6 + 0x1e0) = *(undefined8 *)(lVar6 + 400);
  *(undefined4 *)(lVar6 + 0x1e8) = *(undefined4 *)(lVar6 + 0x1b0);
  *(undefined4 *)(lVar6 + 0x1ec) = *(undefined4 *)(lVar6 + 0x1b4);
  *(undefined4 *)(lVar6 + 0x1f0) = *(undefined4 *)(lVar6 + 0x1b8);
  *(byte *)(lVar6 + 0x1f8) =
       *(byte *)(lVar6 + 0x1f8) & 0xfc | *(byte *)(lVar6 + 0x140) >> 3 & 1 | bVar5 << 1 | 4;
  *(undefined4 *)(lVar6 + 500) = param_4;
  *(undefined4 *)(lVar6 + 0x1fc) = *(undefined4 *)(lVar6 + 0x240);
  if (param_3 == 0) {
    *(uint *)(lVar6 + 0x144) = uVar2 & (param_2 ^ 0xffffffff);
    released(this,pQVar1);
    *(undefined8 *)(lVar6 + 0x1d8) = *(undefined8 *)(lVar6 + 0x188);
    *(undefined8 *)(lVar6 + 0x1e0) = *(undefined8 *)(lVar6 + 400);
    if (*(int *)(lVar6 + 0x144) == 0) {
      pressedChanged(this);
      containsPressChanged(this);
    }
    pressedButtonsChanged(this);
    if (((bVar5 != 0) && ((*(byte *)(lVar6 + 0x140) >> 3 & 1) == 0)) &&
       ((*(byte *)(lVar6 + 0x140) >> 6 & 1) == 0)) {
      bVar5 = FUN_0031ef4c(lVar6);
      *(byte *)(lVar6 + 0x1f8) =
           *(byte *)(lVar6 + 0x1f8) & 0xf8 | *(byte *)(lVar6 + 0x1f8) & 3 | (bVar5 & 1) << 2;
      clicked(this,pQVar1);
      if ((*(byte *)(lVar6 + 0x1f8) >> 2 & 1) == 0) {
        FUN_0031f3d0(lVar6,pQVar1,0);
      }
    }
  }
  else {
    *(uint *)(lVar6 + 0x144) = param_2 | uVar2;
    if ((*(byte *)(lVar6 + 0x140) >> 6 & 1) == 0) {
      pressed(this,pQVar1);
    }
    *(undefined8 *)(lVar6 + 0x1d8) = *(undefined8 *)(lVar6 + 0x188);
    *(undefined8 *)(lVar6 + 0x1e0) = *(undefined8 *)(lVar6 + 400);
    mouseXChanged(this,pQVar1);
    *(undefined8 *)(lVar6 + 0x1d8) = *(undefined8 *)(lVar6 + 0x188);
    *(undefined8 *)(lVar6 + 0x1e0) = *(undefined8 *)(lVar6 + 400);
    mouseYChanged(this,pQVar1);
    if ((*(byte *)(lVar6 + 0x1f8) >> 2 & 1) == 0) {
      *(undefined4 *)(lVar6 + 0x144) = 0;
    }
    if (uVar2 == 0) {
      pressedChanged(this);
      containsPressChanged(this);
    }
    pressedButtonsChanged(this);
  }
  return *(byte *)(lVar6 + 0x1f8) >> 2 & 1;
}

