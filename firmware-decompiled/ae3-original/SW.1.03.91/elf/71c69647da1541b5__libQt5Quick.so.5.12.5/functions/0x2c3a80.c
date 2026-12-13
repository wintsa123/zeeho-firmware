// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::pos、QTouchEvent::TouchPoint::scenePos 的调用。
// rea decompile_all
// name: FUN_002c3a80
// address: 0x2c3a80
// body: available
// range: 0x2c3a80-0x2c3b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QMouseEvent *
FUN_002c3a80(undefined1 param_1 [16],undefined1 param_2 [16],int param_3,undefined8 param_4,
            long param_5)

{
  int iVar1;
  QMouseEvent *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = param_2._4_4_;
  uVar4 = param_2._0_4_;
  local_10 = QTouchEvent::TouchPoint::pos();
  uStack_8 = CONCAT44(uVar3,uVar4);
  local_20 = QTouchEvent::TouchPoint::scenePos();
  uStack_18 = CONCAT44(uVar3,uVar4);
  local_30 = QTouchEvent::TouchPoint::screenPos();
  uStack_28 = CONCAT44(uVar3,uVar4);
  uVar3 = *(undefined4 *)(param_5 + 0x14);
  pQVar2 = operator_new(0x68);
  QMouseEvent::QMouseEvent
            (pQVar2,param_3,(QVector2D *)&local_10,&local_20,&local_30,1,param_3 != 3,uVar3);
  pQVar2[0x12] = (QMouseEvent)((byte)pQVar2[0x12] | 4);
  *(undefined8 *)(pQVar2 + 0x18) = *(undefined8 *)(param_5 + 0x18);
  uVar3 = QTouchEvent::TouchPoint::velocity();
  local_10 = CONCAT44(uVar4,uVar3);
  iVar1 = QTouchDevice::capabilities();
  QGuiApplicationPrivate::setMouseEventCapsAndVelocity(pQVar2,iVar1,(QVector2D *)&local_10);
  QGuiApplicationPrivate::setMouseEventSource(pQVar2,2);
  return pQVar2;
}

