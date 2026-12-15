// 功能：功能未能确认；可见对 pointerTargets、SUB81 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverSinglePointEventUntilAccepted
// address: 0x2ccfd8
// body: available
// range: 0x2ccfd8-0x2cd2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverSinglePointEventUntilAccepted(QQuickPointerEvent*) */

undefined8 __thiscall
QQuickWindowPrivate::deliverSinglePointEventUntilAccepted
          (QQuickWindowPrivate *this,QQuickPointerEvent *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  QPoint *pQVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  QQuickItem *this_00;
  long *plVar10;
  QWheelEvent *pQVar11;
  undefined8 uVar12;
  undefined1 auStack_b8 [8];
  QDebug aQStack_b0 [8];
  QDebug aQStack_a8 [8];
  QDebug aQStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  byte local_4e;
  undefined8 local_48;
  
  lVar2 = (**(code **)(*(long *)param_1 + 0xf0))(param_1,0);
  pointerTargets((QQuickItem *)this,*(QQuickEventPoint **)(this + 0x158),SUB81(lVar2,0),false);
  puVar3 = (undefined8 *)FUN_002cf9c0(auStack_b8);
  puVar4 = (undefined8 *)FUN_002cf99c(auStack_b8);
  do {
    if (puVar4 == puVar3) {
      uVar7 = 0;
LAB_002cd250:
      FUN_002cf1fc(auStack_b8);
      return uVar7;
    }
    this_00 = (QQuickItem *)*puVar3;
    plVar10 = *(long **)(this_00 + 8);
    (**(code **)(*(long *)param_1 + 0x68))(param_1,this_00);
    (**(code **)(*plVar10 + 0x50))(plVar10,param_1,0);
    if ((*(byte *)(lVar2 + 0x8c) & 1) != 0) {
LAB_002cd24c:
      uVar7 = 1;
      goto LAB_002cd250;
    }
    pQVar5 = (QPoint *)QQuickItem::window(this_00);
    local_60 = *(undefined8 *)(lVar2 + 0x20);
    uStack_58 = *(undefined8 *)(lVar2 + 0x28);
    local_98 = FUN_002be130((QEvent *)&local_60);
    local_80 = QWindow::mapToGlobal(pQVar5);
    FUN_002cebbc(&local_90,&local_80);
    lVar6 = (**(code **)(*(long *)param_1 + 0xa8))(param_1);
    if (lVar6 != 0) {
      pQVar11 = *(QWheelEvent **)(lVar2 + 0x10);
      uVar12 = *(undefined8 *)(lVar2 + 0x18);
      local_98 = *(undefined8 *)(lVar6 + 0x38);
      uVar7 = FUN_002ceca0((QDebug *)&local_98);
      local_80 = *(undefined8 *)(lVar6 + 0x30);
      uVar8 = FUN_002ceca0(&local_80);
      if (*(long *)(lVar6 + 0x18) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(*(long *)(lVar6 + 0x18) + 0x14);
      }
      QWheelEvent::QWheelEvent
                (pQVar11,uVar12,local_90,uStack_88,(QEvent *)&local_60,uVar7,uVar8,
                 *(undefined4 *)(lVar6 + 0x24),uVar9,*(undefined4 *)(lVar6 + 0x40),
                 *(undefined1 *)(lVar6 + 0x48),*(undefined4 *)(lVar6 + 0x44));
      if (*(long *)(lVar6 + 0x18) == 0) {
        local_48 = 0;
      }
      else {
        local_48 = *(undefined8 *)(*(long *)(lVar6 + 0x18) + 0x18);
      }
      local_4e = local_4e | 4;
      QCoreApplication::sendEvent((QObject *)this_00,(QEvent *)&local_60);
      if ((local_4e >> 2 & 1) != 0) {
        lVar2 = FUN_002c3e00();
        cVar1 = FUN_0026c2a4(lVar2 + 0x10);
        if (cVar1 != '\0') {
          lVar2 = FUN_002c3e00();
          uStack_68 = *(undefined8 *)(lVar2 + 8);
          local_80 = 2;
          uStack_78 = 0;
          local_70 = 0;
          QMessageLogger::debug();
          ::operator<<(aQStack_a8,aQStack_b0,(QEvent *)&local_60);
          uVar7 = FUN_00229d88(aQStack_a8,"->");
          FUN_00229d3c(aQStack_a0,uVar7);
          ::operator<<((QDebug *)&local_98,aQStack_a0,this_00);
          QDebug::~QDebug((QDebug *)&local_98);
          QDebug::~QDebug(aQStack_a0);
          QDebug::~QDebug(aQStack_a8);
          QDebug::~QDebug(aQStack_b0);
        }
        lVar2 = *(long *)(param_1 + 0x18);
        if (lVar2 != 0) {
          *(byte *)(lVar2 + 0x12) = *(byte *)(lVar2 + 0x12) | 4;
        }
        QWheelEvent::~QWheelEvent((QWheelEvent *)&local_60);
        goto LAB_002cd24c;
      }
      QWheelEvent::~QWheelEvent((QWheelEvent *)&local_60);
    }
    puVar3 = puVar3 + 1;
  } while( true );
}

