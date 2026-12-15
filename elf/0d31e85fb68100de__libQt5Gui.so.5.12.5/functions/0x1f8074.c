// 功能：QWindowSystemInterface：处理 TabletEvent。
// rea decompile_all
// name: QWindowSystemInterface::handleTabletEvent
// address: 0x1f8074
// body: available
// range: 0x1f8074-0x1f817f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f817c to 0x1e5870 QWindowSystemInterfacePrivate::handleWindowSystemEvent<QWindowSystemInterface::DefaultDelivery> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterface::handleTabletEvent(QWindow*, unsigned long, QPointF const&, QPointF
   const&, int, int, QFlags<Qt::MouseButton>, double, int, int, double, double, int, long long,
   QFlags<Qt::KeyboardModifier>) */

bool QWindowSystemInterface::handleTabletEvent
               (undefined8 param_1_00,undefined8 param_2_00,undefined8 param_3_00,undefined8 param_1
               ,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined8 param_14,undefined4 param_15)

{
  bool bVar1;
  WindowSystemEvent *pWVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = param_2_00;
  uVar3 = FUN_001faf7c(param_3,param_1);
  uVar6 = uVar5;
  uVar4 = FUN_001fafbc(param_4,param_1);
  pWVar2 = operator_new(0x90);
  FUN_001fa6b8(pWVar2,param_1,param_2,0x114,param_15);
  *(undefined8 *)(pWVar2 + 0x38) = uVar3;
  *(undefined8 *)(pWVar2 + 0x40) = uVar5;
  *(undefined4 *)(pWVar2 + 0x68) = param_11;
  *(undefined4 *)(pWVar2 + 0x6c) = param_12;
  *(undefined4 *)(pWVar2 + 0x58) = param_5;
  *(undefined4 *)(pWVar2 + 0x5c) = param_6;
  *(undefined ***)pWVar2 = &PTR_FUN_00485db8;
  *(undefined8 *)(pWVar2 + 0x70) = param_2_00;
  *(undefined8 *)(pWVar2 + 0x78) = param_3_00;
  *(undefined4 *)(pWVar2 + 0x80) = param_13;
  *(undefined8 *)(pWVar2 + 0x88) = param_14;
  *(undefined4 *)(pWVar2 + 0x34) = param_10;
  *(undefined8 *)(pWVar2 + 0x48) = uVar4;
  *(undefined8 *)(pWVar2 + 0x50) = uVar6;
  *(undefined8 *)(pWVar2 + 0x60) = param_1_00;
  bVar1 = QWindowSystemInterfacePrivate::
          handleWindowSystemEvent<QWindowSystemInterface::DefaultDelivery>(pWVar2);
  return bVar1;
}

