// 功能：功能未能确认；可见对 handle、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QScreen::grabWindow
// address: 0x226734
// body: available
// range: 0x226734-0x2268d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QScreen::grabWindow(unsigned long long, int, int, int, int) */

void QScreen::grabWindow(ulonglong param_1,int param_2,int param_3,int param_4,int param_5)

{
  long *plVar1;
  double dVar2;
  ulong uVar3;
  undefined8 uVar4;
  int in_w5;
  QPixmap *in_x8;
  double dVar5;
  double dVar6;
  int local_28;
  int iStack_24;
  int local_20 [6];
  char *local_8;
  
  plVar1 = (long *)handle((QScreen *)param_1);
  if (plVar1 == (long *)0x0) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_8 = "default";
    local_20[4] = 0;
    local_20[5] = 0;
    QMessageLogger::warning((char *)local_20,"invoked with handle==0");
    QPixmap::QPixmap(in_x8);
  }
  else {
    dVar2 = (double)QHighDpiScaling::scaleAndOrigin((QScreen *)param_1,(QPoint *)0x0);
    dVar5 = dVar2 - 1.0;
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    dVar6 = -dVar2;
    if (0.0 <= dVar2) {
      dVar6 = dVar2;
    }
    if (1.0 <= dVar6) {
      dVar6 = 1.0;
    }
    if (dVar6 < dVar5 * 1000000000000.0) {
      local_20[1] = param_4;
      local_20[0] = param_3;
      uVar3 = FUN_001fa368(dVar2,(QPixmap *)local_20,0);
      local_28 = param_5;
      iStack_24 = in_w5;
      if ((-1 < param_5) && (-1 < in_w5)) {
        uVar4 = FUN_001fa260(dVar2,&local_28);
        local_28 = (int)uVar4;
        iStack_24 = (int)((ulong)uVar4 >> 0x20);
      }
      (**(code **)(*plVar1 + 0x10))
                ((QPixmap *)local_20,plVar1,param_2,uVar3 & 0xffffffff,
                 (long)uVar3 >> 0x20 & 0xffffffff,local_28,iStack_24);
      dVar5 = (double)QPixmap::devicePixelRatio((QPixmap *)local_20);
      QPixmap::setDevicePixelRatio((QPixmap *)local_20,dVar5 * dVar2);
      QPixmap::QPixmap(in_x8,(QPixmap *)local_20);
      QPixmap::~QPixmap((QPixmap *)local_20);
    }
    else {
      (**(code **)(*plVar1 + 0x10))(plVar1,param_2,param_3,param_4,param_5,in_w5);
    }
  }
  return;
}

