// 功能：功能未能确认；可见对 QQuickItem::isVisible、QQuickItem::isEnabled 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverDragEvent
// address: 0x2cdde8
// body: available
// range: 0x2cdde8-0x2ce03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverDragEvent(QQuickDragGrabber*, QQuickItem*, QDragMoveEvent*) */

char QQuickWindowPrivate::deliverDragEvent
               (QQuickDragGrabber *param_1,QQuickItem *param_2,QDragMoveEvent *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long in_x3;
  long lVar6;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined8 local_c0 [2];
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_58;
  undefined4 uStack_54;
  byte local_46;
  undefined4 local_24;
  undefined4 local_20;
  
  lVar6 = *(long *)(param_3 + 8);
  cVar1 = QQuickItem::isVisible((QQuickItem *)param_3);
  if (((cVar1 != '\0') && (cVar1 = QQuickItem::isEnabled((QQuickItem *)param_3), cVar1 != '\0')) &&
     ((*(byte *)(*(long *)(param_3 + 8) + 0xa3) >> 5 & 1) == 0)) {
    uVar4 = FUN_002be130(in_x3 + 0x18);
    local_b0 = (undefined4)uVar4;
    uStack_ac = (undefined4)((ulong)uVar4 >> 0x20);
    FUN_002cebbc((QEvent *)&local_58,(QDragEnterEvent *)&local_b0);
    local_c0[0] = QQuickItem::mapFromScene((QPointF *)param_3);
    cVar1 = (**(code **)(*(long *)param_3 + 0x70))(param_3,local_c0);
    if ((cVar1 != '\0') || ((*(byte *)(lVar6 + 0xa0) & 1) == 0)) {
      uVar4 = FUN_002be130(in_x3 + 0x18);
      local_58 = (undefined4)uVar4;
      uStack_54 = (undefined4)((ulong)uVar4 >> 0x20);
      QDragEnterEvent::QDragEnterEvent
                ((QDragEnterEvent *)&local_b0,(QEvent *)&local_58,*(undefined4 *)(in_x3 + 0x30),
                 *(undefined8 *)(in_x3 + 0x40),*(undefined4 *)(in_x3 + 0x28),
                 *(undefined4 *)(in_x3 + 0x2c));
      local_78 = *(undefined4 *)(in_x3 + 0x38);
      local_7c = *(undefined4 *)(in_x3 + 0x34);
      QQuickItemPrivate::paintOrderChildItems();
      iVar3 = FUN_00229c8c(auStack_d0);
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          if ((cVar1 == '\0') ||
             ((*(short *)(in_x3 + 0x10) != 0x3d && ((*(byte *)(lVar6 + 0xa0) >> 4 & 1) == 0)))) {
            cVar2 = '\0';
          }
          else {
            local_c8 = FUN_002be130(local_c0);
            QDragMoveEvent::QDragMoveEvent
                      ((QDragMoveEvent *)&local_58,&local_c8,*(undefined4 *)(in_x3 + 0x30),
                       *(undefined8 *)(in_x3 + 0x40),*(undefined4 *)(in_x3 + 0x28),
                       *(undefined4 *)(in_x3 + 0x2c),*(undefined2 *)(in_x3 + 0x10));
            local_20 = *(undefined4 *)(in_x3 + 0x38);
            local_24 = *(undefined4 *)(in_x3 + 0x34);
            local_46 = local_46 & 0xf8 | local_46 & 3 | (*(byte *)(in_x3 + 0x12) >> 2 & 1) << 2;
            QCoreApplication::sendEvent((QObject *)param_3,(QEvent *)&local_58);
            *(byte *)(in_x3 + 0x12) =
                 *(byte *)(in_x3 + 0x12) & 0xf8 |
                 *(byte *)(in_x3 + 0x12) & 3 | (local_46 >> 2 & 1) << 2;
            QDropEvent::setDropAction();
            if (*(short *)(in_x3 + 0x10) == 0x3c) {
              if ((local_46 >> 2 & 1) == 0) {
                cVar1 = '\0';
              }
              else {
                FUN_002cee40(param_2,param_3);
              }
            }
            QDragMoveEvent::~QDragMoveEvent((QDragMoveEvent *)&local_58);
            cVar2 = cVar1;
          }
          break;
        }
        puVar5 = (undefined8 *)FUN_00229cc4(auStack_d0,iVar3);
        cVar2 = deliverDragEvent(param_1,param_2,(QDragMoveEvent *)*puVar5);
      } while (cVar2 == '\0');
      FUN_002be904(auStack_d0);
      QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)&local_b0);
      return cVar2;
    }
  }
  return '\0';
}

