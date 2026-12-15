// 功能：功能未能确认；可见对 QAccessible::updateAccessibility、QAccessibleStateChangeEvent 的调用。
// rea decompile_all
// name: QWindow::event
// address: 0x2139dc
// body: available
// range: 0x2139dc-0x213cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindow::event(QEvent*) */

char __thiscall QWindow::event(QWindow *this,QEvent *param_1)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  QOpenGLContext *this_00;
  QWindow *pQVar4;
  code *pcVar5;
  QWindowPrivate *pQVar6;
  undefined **local_28;
  undefined4 local_20;
  QWindow *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  if (uVar1 == 0x12) {
    pcVar5 = *(code **)(*(long *)this + 0xb8);
  }
  else if (uVar1 < 0x13) {
    if (uVar1 == 7) {
      pcVar5 = *(code **)(*(long *)this + 200);
    }
    else if (uVar1 < 8) {
      if (uVar1 == 4) {
        pcVar5 = *(code **)(*(long *)this + 0xe0);
      }
      else if (uVar1 < 5) {
        if (uVar1 == 2) {
          pcVar5 = *(code **)(*(long *)this + 0xd0);
        }
        else {
          if (uVar1 != 3) goto LAB_00213a2c;
          pcVar5 = *(code **)(*(long *)this + 0xd8);
        }
      }
      else if (uVar1 == 5) {
        pcVar5 = *(code **)(*(long *)this + 0xe8);
      }
      else {
        if (uVar1 != 6) goto LAB_00213a2c;
        pcVar5 = *(code **)(*(long *)this + 0xc0);
      }
    }
    else if (uVar1 == 0xd) {
      pcVar5 = *(code **)(*(long *)this + 0x98);
    }
    else {
      if (uVar1 < 0xe) {
        if (uVar1 == 8) {
          pcVar5 = *(code **)(*(long *)this + 0xa0);
        }
        else {
          if (uVar1 != 9) goto LAB_00213a2c;
          pcVar5 = *(code **)(*(long *)this + 0xa8);
        }
        (*pcVar5)();
        local_10 = 0xffffffff;
        local_28 = &PTR__QAccessibleStateChangeEvent_00485230;
        local_8 = 0x40000000;
        local_20 = 0x800a;
        local_18 = this;
        QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
        QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                  ((QAccessibleStateChangeEvent *)&local_28);
        return '\x01';
      }
      if (uVar1 == 0xe) {
        pcVar5 = *(code **)(*(long *)this + 0x90);
      }
      else {
        if (uVar1 != 0x11) goto LAB_00213a2c;
        pcVar5 = *(code **)(*(long *)this + 0xb0);
      }
    }
  }
  else if (uVar1 < 0x5e) {
    if (uVar1 < 0x5c) {
      if (uVar1 == 0x1f) {
        pcVar5 = *(code **)(*(long *)this + 0xf0);
        goto LAB_00213b74;
      }
      if (uVar1 < 0x20) {
        if (uVar1 == 0x13) {
          if (((byte)param_1[0x12] >> 2 & 1) == 0) {
            return '\x01';
          }
          pQVar6 = *(QWindowPrivate **)(this + 8);
          cVar2 = isVisible(this);
          destroy(this);
          if (cVar2 == '\0') {
            return '\x01';
          }
          QWindowPrivate::maybeQuitOnLastWindowClosed(pQVar6);
          return cVar2;
        }
LAB_00213a2c:
        cVar2 = QObject::event((QEvent *)this);
        return cVar2;
      }
      if (uVar1 == 0x23) {
        icon();
        setIcon(this,(QIcon *)&local_28);
        QIcon::~QIcon((QIcon *)&local_28);
        return '\x01';
      }
      if (uVar1 != 0x57) goto LAB_00213a2c;
    }
    pcVar5 = *(code **)(*(long *)this + 0x100);
  }
  else {
    if (uVar1 < 0xc5) {
      if (uVar1 < 0xc2) {
        if (uVar1 == 0x69) {
          pQVar6 = *(QWindowPrivate **)(this + 8);
          uVar3 = QWindowPrivate::effectiveState(*(undefined4 *)(pQVar6 + 0xc0));
          windowStateChanged(this,uVar3);
          QWindowPrivate::updateVisibility(pQVar6);
          return '\x01';
        }
        goto LAB_00213a2c;
      }
    }
    else if (uVar1 != 0xd1) {
      if (uVar1 == 0xd9) {
        if (*(int *)(param_1 + 0x14) != 1) {
          return '\x01';
        }
        this_00 = (QOpenGLContext *)QOpenGLContext::currentContext();
        if (this_00 == (QOpenGLContext *)0x0) {
          return '\x01';
        }
        pQVar4 = (QWindow *)QOpenGLContext::surface(this_00);
        if (this + 0x10 == pQVar4) {
          QOpenGLContext::doneCurrent(this_00);
          return '\x01';
        }
        return '\x01';
      }
      if (uVar1 == 0xce) {
        pcVar5 = *(code **)(*(long *)this + 0x88);
        goto LAB_00213b74;
      }
      goto LAB_00213a2c;
    }
    pcVar5 = *(code **)(*(long *)this + 0xf8);
  }
LAB_00213b74:
  (*pcVar5)(this,param_1);
  return '\x01';
}

