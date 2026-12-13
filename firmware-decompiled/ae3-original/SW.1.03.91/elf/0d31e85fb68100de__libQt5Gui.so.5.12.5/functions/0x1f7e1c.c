// 功能：QWindowSystemInterface：处理 ScreenGeometryChange。
// rea decompile_all
// name: QWindowSystemInterface::handleScreenGeometryChange
// address: 0x1f7e1c
// body: available
// range: 0x1f7e1c-0x1f7f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterface::handleScreenGeometryChange(QScreen*, QRect const&, QRect const&) */

bool QWindowSystemInterface::handleScreenGeometryChange
               (QScreen *param_1,QRect *param_2,QRect *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  double dVar5;
  undefined8 uVar6;
  WindowSystemEvent *pWVar7;
  undefined1 auVar8 [16];
  int local_8;
  int iStack_4;
  
  iVar1 = *(int *)param_2;
  iVar2 = *(int *)(param_2 + 4);
  local_8 = (*(int *)(param_2 + 8) - iVar1) + 1;
  iStack_4 = (*(int *)(param_2 + 0xc) - iVar2) + 1;
  dVar5 = (double)QHighDpiScaling::scaleAndOrigin(param_1,(QPoint *)0x0);
  uVar6 = FUN_001fa260(1.0 / dVar5,&local_8);
  uVar3 = *(undefined8 *)param_2;
  dVar5 = (double)QHighDpiScaling::scaleAndOrigin(param_1,(QPoint *)0x0);
  auVar8 = FUN_001fa3dc(1.0 / dVar5,param_3,uVar3);
  pWVar7 = operator_new(0x48);
  *(undefined4 *)(pWVar7 + 8) = 0xd;
  *(undefined4 *)(pWVar7 + 0xc) = 0;
  pWVar7[0x10] = (WindowSystemEvent)0x1;
  *(undefined ***)pWVar7 = &PTR_FUN_00485cf8;
  FUN_001fb13c(pWVar7 + 0x18,param_1);
  *(int *)(pWVar7 + 0x28) = iVar1;
  *(int *)(pWVar7 + 0x2c) = iVar2;
  *(int *)(pWVar7 + 0x30) = iVar1 + (int)uVar6 + -1;
  *(int *)(pWVar7 + 0x34) = iVar2 + (int)((ulong)uVar6 >> 0x20) + -1;
  *(int *)(pWVar7 + 0x38) = auVar8._0_4_;
  *(int *)(pWVar7 + 0x3c) = auVar8._4_4_;
  *(int *)(pWVar7 + 0x40) = auVar8._8_4_;
  *(int *)(pWVar7 + 0x44) = auVar8._12_4_;
  bVar4 = QWindowSystemInterfacePrivate::
          handleWindowSystemEvent<QWindowSystemInterface::DefaultDelivery>(pWVar7);
  return bVar4;
}

