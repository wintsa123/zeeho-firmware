// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_003222f4
// address: 0x3222f4
// body: available
// range: 0x3222f4-0x32246b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003222f4(undefined1 param_1 [16],undefined8 param_2,QPointF *param_3)

{
  long lVar1;
  QQuickWindow *this;
  QQuickItem *this_00;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_b0 [32];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar2 = *(long *)(param_3 + 8);
  FUN_00323438(lVar2 + 0x208);
  if ((*(byte *)(lVar2 + 0x140) >> 2 & 1) != 0) {
    *(byte *)(lVar2 + 0x140) = *(byte *)(lVar2 + 0x140) & 0xfb;
    uVar3 = QQuickItem::mapFromScene(param_3);
    FUN_00323324(*(undefined8 *)(lVar2 + 0x1d8),*(undefined8 *)(lVar2 + 0x1e0),
                 *(undefined8 *)(lVar2 + 0x198),*(undefined8 *)(lVar2 + 0x1b0),
                 *(undefined8 *)(lVar2 + 0x1a8),auStack_b0);
    uVar4 = *(undefined8 *)(lVar2 + 0x1d8);
    uStack_88 = *(undefined8 *)(lVar2 + 0x1e0);
    local_58 = *(undefined8 *)(lVar2 + 0x1b8);
    local_68 = *(undefined8 *)(lVar2 + 0x1a0);
    local_90 = uVar4;
    local_80 = uVar3;
    uStack_78 = param_2;
    local_28 = QQuickItem::mapFromScene(param_3);
    local_20 = uVar4;
    local_38 = QQuickItem::mapFromScene(param_3);
    local_48 = local_28;
    local_40 = local_20;
    uStack_30 = uVar4;
    local_18 = local_38;
    local_10 = uVar4;
    FUN_003214e0(param_3,auStack_b0);
    *(undefined8 *)(lVar2 + 0x1a0) = *(undefined8 *)(lVar2 + 0x198);
    *(undefined8 *)(lVar2 + 0x1e8) = *(undefined8 *)(lVar2 + 0x1c8);
    *(undefined8 *)(lVar2 + 0x1f0) = *(undefined8 *)(lVar2 + 0x1d0);
    *(undefined8 *)(lVar2 + 0x1b8) = *(undefined8 *)(lVar2 + 0x1b0);
    *(undefined8 *)(lVar2 + 0x170) = local_28;
    *(undefined8 *)(lVar2 + 0x178) = local_20;
    *(undefined8 *)(lVar2 + 0x180) = local_18;
    *(undefined8 *)(lVar2 + 0x188) = local_10;
    FUN_00321c88(param_3);
    lVar1 = *(long *)(lVar2 + 0x148);
    if ((lVar1 != 0) && (*(long *)(lVar1 + 0x10) != 0)) {
      FUN_00323308(lVar1,0);
    }
    FUN_003232d4(auStack_b0);
  }
  *(undefined8 *)(lVar2 + 400) = 0;
  *(byte *)(lVar2 + 0x140) = *(byte *)(lVar2 + 0x140) & 0xc5;
  *(undefined4 *)(lVar2 + 0x210) = 0xffffffff;
  this = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_3);
  if ((this != (QQuickWindow *)0x0) &&
     (this_00 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this), param_3 == (QPointF *)this_00))
  {
    QQuickItem::ungrabMouse(this_00);
  }
  QQuickItem::setKeepMouseGrab((QQuickItem *)param_3,false);
  return;
}

