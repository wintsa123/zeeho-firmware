// 功能：QQuickWindowPrivate：移除 Grabber。
// rea decompile_all
// name: QQuickWindowPrivate::removeGrabber
// address: 0x2c9d78
// body: available
// range: 0x2c9d78-0x2c9fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::removeGrabber(QQuickItem*, bool, bool) */

void __thiscall
QQuickWindowPrivate::removeGrabber
          (QQuickWindowPrivate *this,QQuickItem *param_1,bool param_2,bool param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  QQuickPointerDevice *this_00;
  long *plVar4;
  QQuickEventPoint *pQVar5;
  QQuickItem *pQVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  code *pcVar12;
  int iVar13;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_00 = *(QQuickPointerDevice **)(this + 8);
  if ((param_2) &&
     (this_00 = (QQuickPointerDevice *)QQuickWindow::mouseGrabberItem((QQuickWindow *)this_00),
     param_1 == (QQuickItem *)this_00)) {
    bVar1 = (bool)FUN_002ced28(this);
    if (bVar1 == false) {
      uVar8 = QQuickPointerDevice::genericMouseDevice();
      plVar4 = (long *)pointerEventInstance(this,uVar8,0);
      pcVar12 = *(code **)(*plVar4 + 0xf0);
      uVar11 = 0;
    }
    else {
      plVar4 = (long *)pointerEventInstance(this,*(undefined8 *)(this + 0x188),0);
      pcVar12 = *(code **)(*plVar4 + 0xf8);
      uVar11 = *(undefined4 *)(this + 0x180);
    }
    pQVar5 = (QQuickEventPoint *)(*pcVar12)(plVar4,uVar11);
    pQVar6 = (QQuickItem *)QQuickEventPoint::grabberItem(pQVar5);
    lVar7 = FUN_002c3d80();
    cVar2 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar2 != '\0') {
      lVar7 = FUN_002c3d80();
      uStack_8 = *(undefined8 *)(lVar7 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar8 = FUN_00229d88(aQStack_38,"removeGrabber");
      FUN_00229d3c(aQStack_30,uVar8);
      ::operator<<(aQStack_28,aQStack_30,pQVar6);
      FUN_00229d88(aQStack_28,"-> null");
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    QQuickEventPoint::setGrabberItem(pQVar5,(QQuickItem *)0x0);
    this_00 = (QQuickPointerDevice *)sendUngrabEvent(this,pQVar6,bVar1);
  }
  if (param_3) {
    bVar1 = false;
    QQuickPointerDevice::touchDevices(this_00);
    puVar9 = (undefined8 *)FUN_00229d14(&local_20);
    puVar10 = (undefined8 *)FUN_00229d28(&local_20);
    for (; puVar9 != puVar10; puVar9 = puVar9 + 1) {
      plVar4 = (long *)queryPointerEventInstance(this,*puVar9,0);
      if (plVar4 != (long *)0x0) {
        for (iVar13 = 0; iVar3 = (**(code **)(*plVar4 + 0xe8))(plVar4), iVar13 < iVar3;
            iVar13 = iVar13 + 1) {
          pQVar5 = (QQuickEventPoint *)(**(code **)(*plVar4 + 0xf0))(plVar4,iVar13);
          pQVar6 = (QQuickItem *)QQuickEventPoint::exclusiveGrabber(pQVar5);
          if (param_1 == pQVar6) {
            pQVar5 = (QQuickEventPoint *)(**(code **)(*plVar4 + 0xf0))(plVar4,iVar13);
            QQuickEventPoint::setGrabberItem(pQVar5,(QQuickItem *)0x0);
            bVar1 = true;
          }
        }
      }
    }
    if (bVar1) {
      (**(code **)(*(long *)param_1 + 0xe8))(param_1);
    }
    FUN_002cf294(&local_20);
  }
  return;
}

