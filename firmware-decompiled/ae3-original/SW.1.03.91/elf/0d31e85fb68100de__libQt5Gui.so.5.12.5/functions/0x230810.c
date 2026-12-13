// 功能：QBasicDrag：过滤 Qt 事件。
// rea decompile_all
// name: QBasicDrag::eventFilter
// address: 0x230810
// body: available
// range: 0x230810-0x230bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBasicDrag::eventFilter(QObject*, QEvent*) */

undefined8 __thiscall QBasicDrag::eventFilter(QBasicDrag *this,QObject *param_1,QEvent *param_2)

{
  QEvent *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  QWindow *this_00;
  long lVar8;
  long *plVar9;
  QEvent *pQVar10;
  undefined8 uVar11;
  QDebug aQStack_68 [8];
  long local_60;
  QDebug aQStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = *(ushort *)(param_2 + 0x10);
  if (*(long *)(this + 0x50) == 0) {
    if ((uVar5 != 7) || (*(int *)(param_2 + 0x28) != 0x1000000)) {
      return 0;
    }
  }
  else {
    if (7 < uVar5) {
      if (uVar5 == 0x1f) {
        return 1;
      }
      if (uVar5 == 0x33) {
        param_2[0x12] = (QEvent)((byte)param_2[0x12] | 4);
        return 1;
      }
      return 0;
    }
    if (uVar5 < 6) {
      if (uVar5 == 4) {
        return 1;
      }
      if (4 < uVar5) {
        uVar11 = *(undefined8 *)(this + 0x58);
        local_20 = (double)FUN_001fa22c(param_2 + 0x40);
        local_20 = (double)FUN_00231210(&local_20,uVar11);
        (**(code **)(*(long *)this + 0x48))
                  (this,&local_20,*(undefined4 *)(param_2 + 0x54),*(undefined4 *)(param_2 + 0x14));
        return 1;
      }
      if (uVar5 != 3) {
        return 0;
      }
      disableEventFilter();
      pQVar1 = param_2 + 0x40;
      if (this[0x4c] == (QBasicDrag)0x0) {
        (**(code **)(*(long *)this + 0x40))(this);
      }
      else {
        uVar11 = *(undefined8 *)(this + 0x58);
        local_20 = (double)FUN_001fa22c(pQVar1);
        local_20 = (double)FUN_00231210((QPoint *)&local_20,uVar11);
        (**(code **)(*(long *)this + 0x50))
                  (this,(QPoint *)&local_20,*(undefined4 *)(param_2 + 0x54),
                   *(undefined4 *)(param_2 + 0x14));
      }
      exitDndEventLoop(this);
      local_20 = (double)FUN_001fa22c(pQVar1);
      this_00 = (QWindow *)FUN_00230258((QPoint *)&local_20);
      lVar8 = FUN_00230420();
      if (*(char *)(lVar8 + 0x10) != '\0') {
        lVar8 = FUN_00230420();
        uStack_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 9.88131291682493e-324;
        dStack_18 = 0.0;
        local_10 = 0;
        QMessageLogger::debug();
        plVar9 = (long *)FUN_001f37f0(aQStack_68,"mouse released over");
        local_60 = *plVar9;
        *(int *)(local_60 + 0x18) = *(int *)(local_60 + 0x18) + 1;
        ::operator<<(aQStack_58,(QDebug *)&local_60,this_00);
        plVar9 = (long *)FUN_001f37f0(aQStack_58,"after drag from");
        local_50 = *plVar9;
        *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
        ::operator<<(aQStack_48,(QDebug *)&local_50,*(undefined8 *)(this + 0x20));
        plVar9 = (long *)FUN_001f37f0(aQStack_48,"globalPos");
        local_38 = *plVar9;
        *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 1;
        uVar11 = FUN_001fa22c(pQVar1);
        local_40 = (undefined4)uVar11;
        uStack_3c = (undefined4)((ulong)uVar11 >> 0x20);
        ::operator<<((QDebug *)&local_30,(QDebug *)&local_38,&local_40);
        QDebug::~QDebug((QDebug *)&local_30);
        QDebug::~QDebug((QDebug *)&local_38);
        QDebug::~QDebug(aQStack_48);
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug(aQStack_58);
        QDebug::~QDebug((QDebug *)&local_60);
        QDebug::~QDebug(aQStack_68);
      }
      if ((this_00 == (QWindow *)0x0) &&
         (this_00 = *(QWindow **)(this + 0x20), this_00 == (QWindow *)0x0)) {
        uVar11 = FUN_001fa22c(pQVar1);
      }
      else {
        local_20 = (double)FUN_001fa22c(pQVar1);
        uVar11 = QWindow::mapFromGlobal(this_00,(QPoint *)&local_20);
      }
      uVar2 = *(undefined4 *)(param_2 + 0x50);
      uVar3 = *(undefined4 *)(param_2 + 0x54);
      local_30 = (double)(int)uVar11;
      dStack_28 = (double)(int)((ulong)uVar11 >> 0x20);
      uVar6 = *(undefined2 *)(param_2 + 0x10);
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      local_20 = local_30;
      dStack_18 = dStack_28;
      uVar7 = QMouseEvent::source((QMouseEvent *)param_2);
      pQVar10 = operator_new(0x68);
      QMouseEvent::QMouseEvent
                ((QMouseEvent *)pQVar10,uVar6,(QDebug *)&local_30,(QPoint *)&local_20,pQVar1,uVar2,
                 uVar3,uVar4,uVar7);
      QCoreApplication::postEvent(param_1,pQVar10,0);
      return 1;
    }
    if (*(int *)(param_2 + 0x28) != 0x1000000) {
      return 1;
    }
    if (uVar5 != 6) {
      return 1;
    }
    (**(code **)(*(long *)this + 0x40))();
  }
  disableEventFilter();
  exitDndEventLoop(this);
  return 1;
}

