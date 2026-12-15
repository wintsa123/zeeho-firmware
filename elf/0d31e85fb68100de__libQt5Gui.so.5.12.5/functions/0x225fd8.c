// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QPlatformScreen::deviceIndependentGeometry 的调用。
// rea decompile_all
// name: FUN_00225fd8
// address: 0x225fd8
// body: available
// range: 0x225fd8-0x226183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00225fd8(undefined1 param_1 [16],undefined8 param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  double dVar3;
  code *pcVar4;
  undefined8 *puVar5;
  QObject *pQVar6;
  undefined1 auVar7 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  puVar5 = *(undefined8 **)(param_4 + 8);
  pQVar6 = *(QObject **)(param_3 + 8);
  *(long *)(param_3 + 0x70) = param_4;
  if (pQVar6 == (QObject *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar6);
  }
  local_20 = 0;
  uStack_18 = 0;
  local_10._0_8_ = *puVar5;
  *puVar5 = uVar2;
  local_10._8_8_ = puVar5[1];
  puVar5[1] = pQVar6;
  FUN_001f57c8(local_10);
  FUN_001f57c8(&local_20);
  uVar1 = (**(code **)(**(long **)(param_3 + 0x70) + 0x68))();
  *(undefined4 *)(param_3 + 0x7c) = uVar1;
  auVar7 = QPlatformScreen::deviceIndependentGeometry(*(QPlatformScreen **)(param_3 + 0x70));
  *(undefined1 (*) [16])(param_3 + 0x88) = auVar7;
  local_10 = (**(code **)(**(long **)(param_3 + 0x70) + 0x20))();
  dVar3 = (double)QHighDpiScaling::scaleAndOrigin
                            (*(QPlatformScreen **)(param_3 + 0x70),(QPoint *)0x0);
  auVar7 = FUN_001fa3dc(1.0 / dVar3,local_10,*(undefined8 *)(param_3 + 0x88));
  *(int *)(param_3 + 0x98) = auVar7._0_4_;
  *(int *)(param_3 + 0x9c) = auVar7._4_4_;
  *(int *)(param_3 + 0xa0) = auVar7._8_4_;
  *(int *)(param_3 + 0xa4) = auVar7._12_4_;
  uVar2 = (**(code **)(**(long **)(param_3 + 0x70) + 0x40))();
  pcVar4 = *(code **)(**(long **)(param_3 + 0x70) + 0x58);
  *(undefined8 *)(param_3 + 0xa8) = uVar2;
  *(undefined8 *)(param_3 + 0xb0) = param_2;
  dVar3 = (double)(*pcVar4)();
  if (dVar3 < 1.0) {
    dVar3 = 60.0;
  }
  *(double *)(param_3 + 0xb8) = dVar3;
  FUN_00225ce4(param_3);
  *(int *)(param_3 + 0x80) = *(int *)(param_3 + 0x7c);
  if (*(int *)(param_3 + 0x7c) == 0) {
    *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_3 + 0x84);
  }
  auVar7 = QPlatformScreen::deviceIndependentGeometry(*(QPlatformScreen **)(param_3 + 0x70));
  *(undefined1 (*) [16])(param_3 + 0x88) = auVar7;
  auVar7 = (**(code **)(**(long **)(param_3 + 0x70) + 0x20))();
  local_10 = auVar7;
  dVar3 = (double)QHighDpiScaling::scaleAndOrigin
                            (*(QPlatformScreen **)(param_3 + 0x70),(QPoint *)0x0);
  auVar7 = FUN_001fa3dc(1.0 / dVar3,local_10,*(undefined8 *)(param_3 + 0x88));
  *(int *)(param_3 + 0x98) = auVar7._0_4_;
  *(int *)(param_3 + 0x9c) = auVar7._4_4_;
  *(int *)(param_3 + 0xa0) = auVar7._8_4_;
  *(int *)(param_3 + 0xa4) = auVar7._12_4_;
  return;
}

