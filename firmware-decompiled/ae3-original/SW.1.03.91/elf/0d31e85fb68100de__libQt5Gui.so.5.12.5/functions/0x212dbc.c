// 功能：QWindow：设置 Parent。
// rea decompile_all
// name: QWindow::setParent
// address: 0x212dbc
// body: available
// range: 0x212dbc-0x212feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindow::setParent(QWindow*) */

void __thiscall QWindow::setParent(QWindow *this,QWindow *param_1)

{
  char cVar1;
  int iVar2;
  QWindow *this_00;
  QScreen *pQVar3;
  undefined8 uVar4;
  long lVar5;
  QWindowPrivate *this_01;
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if ((param_1 != (QWindow *)0x0) && (iVar2 = type(param_1), iVar2 == 0x11)) {
    param_1 = (QWindow *)entry();
  }
  this_01 = *(QWindowPrivate **)(this + 8);
  if (*(QWindow **)(this_01 + 0x78) != param_1) {
    if (param_1 == (QWindow *)0x0) {
      this_00 = this;
    }
    else {
      this_00 = param_1;
    }
    pQVar3 = (QScreen *)screen(this_00);
    cVar1 = QWindowPrivate::windowRecreationRequired(this_01,pQVar3);
    if (cVar1 == '\0') {
      QObject::setParent((QObject *)this);
      *(QWindow **)(this_01 + 0x78) = param_1;
      if (param_1 == (QWindow *)0x0) {
        QWindowPrivate::connectToScreen(this_01,pQVar3);
      }
      else {
        QWindowPrivate::disconnectFromScreen(this_01);
      }
      cVar1 = isVisible(this);
      if ((cVar1 != '\0') && ((param_1 == (QWindow *)0x0 || (lVar5 = handle(param_1), lVar5 != 0))))
      {
        setVisible(SUB81(this,0));
      }
      if (*(long *)(this_01 + 0x80) != 0) {
        if (param_1 != (QWindow *)0x0) {
          create(param_1);
        }
        if (param_1 == (QWindow *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x80);
        }
        (**(code **)(**(long **)(this_01 + 0x80) + 0x70))(*(long **)(this_01 + 0x80),uVar4);
      }
      QGuiApplicationPrivate::updateBlockedStatus(this);
    }
    else {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      ::operator<<(aQStack_50,aQStack_58,this);
      uVar4 = FUN_001f33a4(aQStack_50,0x28);
      FUN_001f3358(aQStack_48,uVar4);
      ::operator<<(aQStack_40,aQStack_48,param_1);
      uVar4 = FUN_001f37f0(aQStack_40,"): Cannot change screens (");
      FUN_001f3358(aQStack_38,uVar4);
      uVar4 = screen(this);
      ::operator<<(aQStack_30,aQStack_38,uVar4);
      ::operator<<(aQStack_28,aQStack_30,pQVar3);
      FUN_001f33a4(aQStack_28,0x29);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_50);
      QDebug::~QDebug(aQStack_58);
    }
  }
  return;
}

