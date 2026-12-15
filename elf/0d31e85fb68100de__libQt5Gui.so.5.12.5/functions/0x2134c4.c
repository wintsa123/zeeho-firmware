// 功能：QWindowPrivate：设置 TopLevelScreen。
// rea decompile_all
// name: QWindowPrivate::setTopLevelScreen
// address: 0x2134c4
// body: available
// range: 0x2134c4-0x21363f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowPrivate::setTopLevelScreen(QScreen*, bool) */

void __thiscall
QWindowPrivate::setTopLevelScreen(QWindowPrivate *this,QScreen *param_1,bool param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  QScreen *pQVar4;
  long lVar5;
  QWindow *this_00;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_00 = *(QWindow **)(this + 8);
  if (*(long *)(this + 0x78) == 0) {
    pQVar4 = (QScreen *)FUN_001ffe30(this + 0x120);
    if (param_1 != pQVar4) {
      cVar2 = '\0';
      if (param_2) {
        cVar2 = windowRecreationRequired(this,param_1);
      }
      bVar1 = false;
      if (this[0x89] != (QWindowPrivate)0x0) {
        lVar5 = FUN_001ffe30(this + 0x120);
        bVar1 = lVar5 == 0;
      }
      if ((cVar2 != '\0') && (*(long *)(this + 0x80) != 0)) {
        QWindow::destroy(this_00);
      }
      connectToScreen(this,param_1);
      if (bVar1) {
        QWindow::setVisible(SUB81(this_00,0));
      }
      else if (param_1 != (QScreen *)0x0 && cVar2 != '\0') {
        create(this,true,0);
      }
      emitScreenChangedRecursion(this,param_1);
    }
  }
  else {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    ::operator<<(aQStack_38,aQStack_40,this_00);
    uVar3 = FUN_001f33a4(aQStack_38,0x28);
    FUN_001f3358(aQStack_30,uVar3);
    ::operator<<(aQStack_28,aQStack_30,param_1);
    FUN_001f37f0(aQStack_28,"): Attempt to set a screen on a child window.");
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
  }
  return;
}

