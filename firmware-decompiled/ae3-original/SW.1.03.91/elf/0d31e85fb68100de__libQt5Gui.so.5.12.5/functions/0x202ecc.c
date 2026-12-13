// 功能：功能未能确认；可见对 QHighDpiScaling::scaleAndOrigin、qt_window_private 的调用。
// rea decompile_all
// name: QPlatformWindow::closestAcceptableGeometry
// address: 0x202ecc
// body: available
// range: 0x202ecc-0x20303b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformWindow::closestAcceptableGeometry(QWindow const*, QRectF const&) */

undefined1  [16] QPlatformWindow::closestAcceptableGeometry(QWindow *param_1,QRectF *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 uVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double in_d3;
  double dVar9;
  undefined8 local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  undefined8 local_a0;
  double dStack_98;
  double local_90;
  ulong local_80;
  undefined8 local_60;
  double dStack_58;
  double local_50;
  undefined8 local_40;
  double dStack_38;
  double local_30;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  dVar6 = *(double *)(param_2 + 8);
  dVar8 = *(double *)(param_2 + 0x10);
  dVar9 = *(double *)(param_2 + 0x18);
  uVar2 = FUN_001fa1e0(*(double *)param_2 + dVar8 * 0.5);
  uVar3 = FUN_001fa1e0(dVar6 + dVar9 * 0.5);
  _local_20 = CONCAT44(uVar3,uVar2);
  dVar6 = (double)QHighDpiScaling::scaleAndOrigin(param_1,(QPoint *)&local_20);
  local_c0 = FUN_001fa474(1.0 / dVar6,param_2);
  local_b8 = dVar6;
  local_b0 = dVar8;
  local_a8 = in_d3;
  local_60 = local_c0;
  dStack_58 = dVar6;
  local_50 = dVar8;
  local_40 = local_c0;
  dStack_38 = dVar6;
  local_30 = dVar8;
  plVar4 = (long *)qt_window_private(param_1);
  local_a0 = (**(code **)(*plVar4 + 0x30))(plVar4,&local_c0);
  if (((dVar8 <= 0.0) || (in_d3 <= 0.0)) ||
     ((dStack_98 = dVar6, local_90 = dVar8, cVar1 = FUN_002022f0(local_c0), cVar1 != '\0' &&
      (((cVar1 = FUN_002022f0(local_b8), cVar1 != '\0' &&
        (cVar1 = FUN_002022f0(local_b0), cVar1 != '\0')) &&
       (cVar1 = FUN_002022f0(local_a8), cVar1 != '\0')))))) {
    local_80 = *(ulong *)param_2;
  }
  else {
    uVar5 = QHighDpiScaling::scaleAndOrigin(param_1,(QPoint *)0x0);
    local_80 = FUN_001fa474(uVar5,&local_a0);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = local_80;
  return auVar7;
}

