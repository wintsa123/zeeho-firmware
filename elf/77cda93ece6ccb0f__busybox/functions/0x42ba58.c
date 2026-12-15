// 功能：功能未能确认；检查条件 param_2 == 0x20。
// rea decompile_all
// name: FUN_0042ba58
// address: 0x42ba58
// body: available
// range: 0x42ba58-0x42baeb inclusive
// range: 0x42baf0-0x42bb33 inclusive
// range: 0x42bb38-0x42bb47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042ba58(long param_1,int param_2,int param_3)

{
  int *piVar2;
  int *piVar1;
  long lVar3;
  long lVar4;
  wchar_t *pwVar5;
  wchar_t wStack_40;
  int aiStack_3c [12];
  int aiStack_c [3];
  
  if (param_2 == 0x20) {
    pwVar5 = L"                0000000000000000";
  }
  else if (param_2 == 0x30) {
    pwVar5 = L"0000000000000000";
  }
  else {
    piVar1 = aiStack_c + 2;
    do {
      piVar2 = piVar1 + -1;
      *piVar1 = param_2;
      piVar1 = piVar2;
    } while (piVar2 != aiStack_3c + -2);
    pwVar5 = &wStack_40;
  }
  lVar4 = 0;
  do {
    if (param_3 < 0x10) {
      if (param_3 < 1) {
        return lVar4;
      }
      lVar3 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x38))(param_1,pwVar5,(long)param_3);
      return lVar4 + lVar3;
    }
    param_3 = param_3 + -0x10;
    lVar3 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x38))(param_1,pwVar5,0x10);
    lVar4 = lVar4 + lVar3;
  } while (lVar3 == 0x10);
  return lVar4;
}

