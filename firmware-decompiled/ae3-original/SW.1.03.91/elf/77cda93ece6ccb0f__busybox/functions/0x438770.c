// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00438770
// address: 0x438770
// body: available
// range: 0x438770-0x438803 inclusive
// range: 0x438808-0x43883f inclusive
// range: 0x438930-0x43895f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00438770(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (DAT_005261e0 < 0) {
    FUN_00438960();
  }
  do {
    bVar4 = DAT_00525958 != 0;
    if (bVar4) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x525958,0x10);
    if (bVar2) {
      DAT_00525958 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar4) {
    FUN_00463408();
    FUN_00434198(&DAT_00525958);
  }
  else {
    FUN_00434198(&DAT_00525958);
  }
  if (param_1 + 8U < 10) {
                    /* WARNING: Could not recover jumptable at 0x0043881c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar6 = (*(code *)((long)(char)(&LAB_0050a654)[param_1 + 8] * 4 + 0x438820))();
    return auVar6;
  }
  do {
    iVar3 = DAT_00525958;
    cVar1 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x525958,0x10);
    if (bVar4) {
      DAT_00525958 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    auVar5._8_4_ = iVar3;
    auVar5._0_8_ = 1;
    auVar5._12_4_ = 0;
    return auVar5;
  }
  CallSupervisor(0);
  auVar6._8_8_ = 0x81;
  auVar6._0_8_ = 1;
  return auVar6;
}

