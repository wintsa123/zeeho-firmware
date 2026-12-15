// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QQuickItem::isEnabled 的调用。
// rea decompile_all
// name: QQuickFlickable::filterMouseEvent
// address: 0x32877c
// body: available
// range: 0x32877c-0x3289bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFlickable::filterMouseEvent(QQuickItem*, QMouseEvent*) */

byte QQuickFlickable::filterMouseEvent(QQuickItem *param_1,QMouseEvent *param_2)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  QMouseEvent *in_x2;
  long lVar7;
  byte bVar8;
  undefined8 local_10 [2];
  
  lVar7 = *(long *)(param_1 + 8);
  local_10[0] = QQuickItem::mapFromScene((QPointF *)param_1);
  if (param_1 == (QQuickItem *)param_2) {
    bVar3 = *(byte *)(lVar7 + 0x400) >> 2;
    if ((bVar3 & 1) != 0) {
      return bVar3 & 1;
    }
LAB_003287e4:
    bVar3 = QQuickItem::isEnabled((QQuickItem *)param_2);
    bVar3 = bVar3 ^ 1;
  }
  else {
    if (param_2 != (QMouseEvent *)0x0) goto LAB_003287e4;
    bVar3 = 0;
  }
  bVar2 = *(byte *)(lVar7 + 0x400) >> 2;
  bVar8 = bVar2 & 1;
  if (param_2 == (QMouseEvent *)0x0) {
    bVar4 = 0;
    if ((bVar2 & 1) == 0) goto LAB_00328820;
  }
  else {
    bVar4 = QQuickItem::keepMouseGrab((QQuickItem *)param_2);
    if (bVar4 == 0) {
      bVar4 = QQuickItem::keepTouchGrab((QQuickItem *)param_2);
      if ((bVar2 & 1) == 0) {
LAB_00328820:
        cVar5 = (**(code **)(*(long *)param_1 + 0x70))(param_1,local_10);
        if (cVar5 == '\0') goto LAB_0032885c;
      }
      if (param_2 == (QMouseEvent *)0x0 || bVar4 != 1) goto LAB_003288c0;
    }
    else if ((bVar2 & 1) == 0) goto LAB_00328820;
    bVar4 = bVar3;
    if (bVar3 == 0) {
      bVar4 = 1;
LAB_0032885c:
      if (*(long *)(lVar7 + 0x418) != -1) {
        *(undefined8 *)(lVar7 + 0x418) = 0xffffffffffffffff;
        returnToBounds((QQuickFlickable *)param_1);
      }
      if ((*(short *)(in_x2 + 0x10) == 3) || ((bVar4 & (bVar3 ^ 1)) != 0)) {
        *(undefined8 *)(lVar7 + 0x418) = 0xffffffffffffffff;
        FUN_00324d20(lVar7);
        *(byte *)(lVar7 + 0x400) = *(byte *)(lVar7 + 0x400) & 0xf3;
        return 0;
      }
      return 0;
    }
  }
LAB_003288c0:
  lVar6 = QQuickWindowPrivate::cloneMouseEvent(in_x2,(QPointF *)local_10);
  *(byte *)(lVar6 + 0x12) = *(byte *)(lVar6 + 0x12) & 0xfb;
  sVar1 = *(short *)(lVar6 + 0x10);
  if (sVar1 == 3) {
    FUN_00327418(lVar7,lVar6);
LAB_00328914:
    bVar8 = *(byte *)(lVar7 + 0x400) >> 2 & 1;
  }
  else if (sVar1 == 5) {
    FUN_00326a10(lVar7,lVar6);
  }
  else if (sVar1 == 2) {
    FUN_00324f20(lVar7,lVar6);
    FUN_00325e98(lVar7,param_2);
    goto LAB_00328914;
  }
  if ((((param_2 == (QMouseEvent *)0x0 || bVar8 == 0) || (bVar4 != 0)) ||
      (param_1 == (QQuickItem *)param_2)) && (bVar3 == 0)) {
    if (*(long *)(lVar7 + 0x468) != 0) goto LAB_00328950;
joined_r0x003289a0:
    if (bVar8 == 0) {
      bVar3 = 0;
      goto LAB_0032896c;
    }
  }
  else {
    FUN_00324d20(lVar7);
LAB_00328950:
    QQuickItem::grabMouse(param_1);
    if ((bVar8 == 0) && (bVar8 = bVar3, *(long *)(lVar7 + 0x468) == 0)) goto joined_r0x003289a0;
  }
  bVar3 = 1;
  in_x2[0x12] = (QMouseEvent)((byte)in_x2[0x12] | 4);
LAB_0032896c:
  FUN_003299dc(lVar6);
  return bVar3;
}

