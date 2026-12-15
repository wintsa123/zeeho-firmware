// 功能：功能未能确认；可见对 QWindow::parent、QWindow::create 的调用。
// rea decompile_all
// name: QWindowPrivate::create
// address: 0x212b38
// body: available
// range: 0x212b38-0x212d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowPrivate::create(bool, unsigned long long) */

void __thiscall QWindowPrivate::create(QWindowPrivate *this,bool param_1,ulonglong param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QWindow *pQVar4;
  long *plVar5;
  undefined8 uVar6;
  QWindow *this_00;
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(this + 0x80) == 0) {
    this_00 = *(QWindow **)(this + 8);
    lVar3 = QWindow::parent(this_00);
    if (lVar3 != 0) {
      pQVar4 = (QWindow *)QWindow::parent(this_00);
      QWindow::create(pQVar4);
    }
    if (param_2 == 0) {
      plVar5 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x20))
                                 (QGuiApplicationPrivate::platform_integration,this_00);
    }
    else {
      plVar5 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))
                                 (QGuiApplicationPrivate::platform_integration,this_00,param_2);
    }
    *(long **)(this + 0x80) = plVar5;
    if (plVar5 == (long *)0x0) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      uVar6 = FUN_001f37f0(aQStack_48,"Failed to create platform window for");
      FUN_001f3358(aQStack_40,uVar6);
      ::operator<<(aQStack_38,aQStack_40,this_00);
      uVar6 = FUN_001f37f0(aQStack_38,"with flags");
      FUN_001f3358(aQStack_30,uVar6);
      QWindow::flags(this_00);
      FUN_00214f98((QDebug *)&local_28,aQStack_30);
      QDebug::~QDebug((QDebug *)&local_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_48);
    }
    else {
      (**(code **)(*plVar5 + 0x20))();
      FUN_00214ffc((QDebug *)&local_28,*(long *)(this_00 + 8) + 0x18);
      for (lVar3 = 0; iVar2 = FUN_001fa21c((QDebug *)&local_28), (int)lVar3 < iVar2;
          lVar3 = lVar3 + 1) {
        pQVar4 = *(QWindow **)(local_28 + (*(int *)(local_28 + 8) + lVar3) * 8 + 0x10);
        if (((byte)(*(QWindowPrivate **)(pQVar4 + 8))[0x20] >> 6 & 1) != 0) {
          if (param_1) {
            create(*(QWindowPrivate **)(pQVar4 + 8),true,0);
          }
          cVar1 = QWindow::isVisible(pQVar4);
          if (cVar1 != '\0') {
            QWindow::setVisible(SUB81(pQVar4,0));
          }
          plVar5 = *(long **)(*(long *)(pQVar4 + 8) + 0x80);
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 0x70))(plVar5,*(undefined8 *)(this + 0x80));
          }
        }
      }
      QPlatformSurfaceEvent::QPlatformSurfaceEvent((QPlatformSurfaceEvent *)&local_20,0);
      QCoreApplication::sendEvent((QObject *)this_00,(QEvent *)&local_20);
      if (this[0x10d] != (QWindowPrivate)0x0) {
        (**(code **)(**(long **)(this + 0x80) + 0x168))();
      }
      QPlatformSurfaceEvent::~QPlatformSurfaceEvent((QPlatformSurfaceEvent *)&local_20);
      FUN_001f582c((QDebug *)&local_28);
    }
  }
  return;
}

