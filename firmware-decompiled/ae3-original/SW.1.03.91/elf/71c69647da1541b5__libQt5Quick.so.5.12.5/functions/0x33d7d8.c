// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::uniqueId、QTouchEvent::TouchPoint::pos 的调用。
// rea decompile_all
// name: FUN_0033d7d8
// address: 0x33d7d8
// body: available
// range: 0x33d7d8-0x33d913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033d7d8(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,long param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = param_2._4_4_;
  uVar3 = param_2._0_4_;
  uVar1 = QTouchEvent::TouchPoint::uniqueId();
  *(undefined8 *)(param_6 + 0xa8) = uVar1;
  FUN_0033cc2c(param_6);
  QTouchEvent::TouchPoint::pos();
  FUN_0033d4c4(param_6);
  QTouchEvent::TouchPoint::pos();
  FUN_0033d4dc(CONCAT44(uVar4,uVar3),param_6);
  local_20 = QTouchEvent::TouchPoint::ellipseDiameters();
  uStack_18 = CONCAT44(uVar4,uVar3);
  FUN_0033d4f4(param_6,&local_20);
  QTouchEvent::TouchPoint::pressure();
  FUN_0033d544(param_6);
  QTouchEvent::TouchPoint::rotation();
  FUN_0033d55c(param_6);
  uVar2 = QTouchEvent::TouchPoint::velocity();
  local_20 = CONCAT44(uVar3,uVar2);
  FUN_0033d574(param_6,&local_20);
  local_20 = QTouchEvent::TouchPoint::rect();
  uStack_18 = CONCAT44(uVar4,uVar3);
  local_10 = param_3;
  uStack_8 = param_4;
  FUN_0033d5a4(param_6,&local_20);
  QTouchEvent::TouchPoint::startPos();
  FUN_0033d644(param_6);
  QTouchEvent::TouchPoint::startPos();
  FUN_0033d65c(CONCAT44(uVar4,uVar3),param_6);
  QTouchEvent::TouchPoint::lastPos();
  FUN_0033d674(param_6);
  QTouchEvent::TouchPoint::lastPos();
  FUN_0033d68c(CONCAT44(uVar4,uVar3),param_6);
  QTouchEvent::TouchPoint::scenePos();
  FUN_0033d6a4(param_6);
  QTouchEvent::TouchPoint::scenePos();
  FUN_0033d6bc(CONCAT44(uVar4,uVar3),param_6);
  return;
}

