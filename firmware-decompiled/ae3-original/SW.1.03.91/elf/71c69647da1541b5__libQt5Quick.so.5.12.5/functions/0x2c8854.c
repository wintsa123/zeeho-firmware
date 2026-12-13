// 功能：功能未能确认；可见对 QMessageLogger::warning、pointerEventInstance 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::grabTouchPoints
// address: 0x2c8854
// body: available
// range: 0x2c8854-0x2c8adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::grabTouchPoints(QObject*, QVector<int> const&) */

void __thiscall
QQuickWindowPrivate::grabTouchPoints(QQuickWindowPrivate *this,QObject *param_1,QVector *param_2)

{
  uint uVar1;
  long lVar2;
  QQuickPointerDevice *this_00;
  long *plVar3;
  QQuickEventPoint *pQVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  QObject *pQVar8;
  long *plVar9;
  long lVar10;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  char local_20 [24];
  char *local_8;
  
  plVar9 = (long *)0x0;
  lVar10 = 0;
  do {
    lVar2 = *(long *)param_2;
    if (*(int *)(lVar2 + 4) <= (int)lVar10) {
      return;
    }
    uVar1 = *(uint *)(lVar2 + lVar10 * 4 + *(long *)(lVar2 + 0x10));
    if ((int)uVar1 < 0) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      QMessageLogger::warning(local_20,"ignoring grab of touchpoint %d",(ulong)uVar1);
    }
    else {
      this_00 = (QQuickPointerDevice *)(ulong)*(uint *)(this + 0x180);
      if (*(uint *)(this + 0x180) == uVar1) {
        plVar3 = (long *)pointerEventInstance(this,*(undefined8 *)(this + 0x188),0);
        pQVar4 = (QQuickEventPoint *)(**(code **)(*plVar3 + 0xf8))(plVar3,uVar1);
        plVar3 = (long *)QQuickEventPoint::grabberItem(pQVar4);
        if (plVar3 != (long *)0x0) {
          QQuickEventPoint::setExclusiveGrabber(pQVar4,(QObject *)0x0);
          (**(code **)(*plVar3 + 0xe0))(plVar3);
          (**(code **)(*plVar3 + 0xe8))(plVar3);
          cancelTouchMouseSynthesis(this);
        }
        lVar2 = FUN_002c3d80();
        this_00 = (QQuickPointerDevice *)FUN_0026c2a4(lVar2 + 0x10);
        if (((ulong)this_00 & 0xff) != 0) {
          lVar2 = FUN_002c3d80();
          local_8 = *(char **)(lVar2 + 8);
          local_20[0] = '\x02';
          local_20[1] = '\0';
          local_20[2] = '\0';
          local_20[3] = '\0';
          local_20[4] = '\0';
          local_20[5] = '\0';
          local_20[6] = '\0';
          local_20[7] = '\0';
          local_20[8] = '\0';
          local_20[9] = '\0';
          local_20[10] = '\0';
          local_20[0xb] = '\0';
          local_20[0xc] = '\0';
          local_20[0xd] = '\0';
          local_20[0xe] = '\0';
          local_20[0xf] = '\0';
          local_20[0x10] = '\0';
          local_20[0x11] = '\0';
          local_20[0x12] = '\0';
          local_20[0x13] = '\0';
          local_20[0x14] = '\0';
          local_20[0x15] = '\0';
          local_20[0x16] = '\0';
          local_20[0x17] = '\0';
          QMessageLogger::debug();
          uVar5 = FUN_00229d88(aQStack_38,
                               "grabTouchPoints: mouse grabber changed due to grabTouchPoints:");
          FUN_00229d3c(aQStack_30,uVar5);
          ::operator<<(aQStack_28,aQStack_30,plVar3);
          FUN_00229d88(aQStack_28,"-> null");
          QDebug::~QDebug(aQStack_28);
          QDebug::~QDebug(aQStack_30);
          this_00 = (QQuickPointerDevice *)QDebug::~QDebug(aQStack_38);
        }
      }
      if (plVar9 != (long *)0x0) {
        pQVar4 = (QQuickEventPoint *)(**(code **)(*plVar9 + 0xf8))(plVar9,uVar1);
        this_00 = (QQuickPointerDevice *)0x0;
        if ((pQVar4 != (QQuickEventPoint *)0x0) &&
           (this_00 = (QQuickPointerDevice *)QQuickEventPoint::exclusiveGrabber(pQVar4),
           param_1 != (QObject *)this_00)) {
          QQuickEventPoint::setExclusiveGrabber(pQVar4,param_1);
          goto LAB_002c88e8;
        }
      }
      QQuickPointerDevice::touchDevices(this_00);
      puVar6 = (undefined8 *)FUN_00229d14(local_20);
      puVar7 = (undefined8 *)FUN_00229d28(local_20);
      do {
        if (puVar6 == puVar7) goto LAB_002c8aa8;
        plVar3 = (long *)pointerEventInstance(this,*puVar6,0);
        pQVar4 = (QQuickEventPoint *)(**(code **)(*plVar3 + 0xf8))(plVar3,uVar1);
        puVar6 = puVar6 + 1;
      } while (pQVar4 == (QQuickEventPoint *)0x0);
      pQVar8 = (QObject *)QQuickEventPoint::exclusiveGrabber(pQVar4);
      plVar9 = plVar3;
      if (param_1 != pQVar8) {
        QQuickEventPoint::setExclusiveGrabber(pQVar4,param_1);
      }
LAB_002c8aa8:
      FUN_002cf294(local_20);
    }
LAB_002c88e8:
    lVar10 = lVar10 + 1;
  } while( true );
}

