// 功能：功能未能确认；函数体调用了 FUN_004252ec、FUN_00477e74。
// rea decompile_all
// name: FUN_00477d24
// address: 0x477d24
// body: available
// range: 0x477d24-0x477ddb inclusive
// range: 0x477df0-0x477dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00477d24(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_38;
  undefined1 auStack_28 [16];
  undefined1 *local_18;
  long local_10;
  long local_8;
  
  local_38 = param_1;
  local_8 = FUN_004252ec(param_1);
  local_10 = *(long *)(*(long *)(local_8 + 0x50) + 8);
  if ((local_10 != 0) && (*(int *)(local_10 + 0x10) != 0)) {
    FUN_00477e74(auStack_28,&DAT_004ce700,local_38);
    local_18 = auStack_28;
    local_60 = *param_2;
    uStack_58 = param_2[1];
    local_50 = param_2[2];
                    /* try { // try from 00477dac to 00477dcf has its CatchHandler @ 00477ddc */
    iVar1 = FUN_0047669c(&local_60);
    if (iVar1 == 0) {
      FUN_0040d450("Cannot find thread after clone.\n");
    }
    FUN_0046af70(auStack_28);
  }
  return;
}

