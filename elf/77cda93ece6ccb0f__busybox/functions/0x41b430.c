// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0041b430
// address: 0x41b430
// body: available
// range: 0x41b430-0x41b4cb inclusive
// range: 0x41b4d0-0x41b4f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0041b430(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  do {
    bVar4 = DAT_00529300 != 0;
    if (bVar4) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x529300,0x10);
    if (bVar2) {
      DAT_00529300 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar4) {
    FUN_00463408();
  }
  puVar6 = PTR_DAT_00525248;
  iVar5 = FUN_0041b8e8(param_1,param_2,param_3,&PTR_DAT_00525238);
  puVar6 = puVar6 + -4;
  do {
    iVar3 = DAT_00529300;
    cVar1 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x529300,0x10);
    if (bVar4) {
      DAT_00529300 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    if (iVar5 == -1) {
      puVar6 = (undefined *)0x0;
    }
    auVar7._8_4_ = iVar3;
    auVar7._0_8_ = puVar6;
    auVar7._12_4_ = 0;
    return auVar7;
  }
  CallSupervisor(0);
  if (iVar5 == -1) {
    puVar6 = (undefined *)0x0;
  }
  auVar8._8_8_ = 0x81;
  auVar8._0_8_ = puVar6;
  return auVar8;
}

