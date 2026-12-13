// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_004732c4
// address: 0x4732c4
// body: available
// range: 0x4732c4-0x4734eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004732c4(undefined4 param_1)

{
  undefined4 local_1024;
  undefined1 auStack_1020 [4096];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  long local_10;
  ulong local_8;
  
  local_1024 = param_1;
  do {
    local_10 = -1;
    local_8 = FUN_00472e50(local_1024,&local_14,&local_18,&local_1c,&local_20,auStack_1020,0x1000);
    if ((-1 < (long)local_8) && (local_8 < 0x1000)) {
      if (local_14 == 2) {
        if ((0 < (long)local_8) && (auStack_1020[local_8 - 1] == '\0')) {
          local_10 = FUN_00473154(local_1024,auStack_1020,local_1c,local_20);
        }
      }
      else if (local_14 < 3) {
        if ((local_14 == 1) && (0 < local_18)) {
          local_10 = FUN_00473100(local_1024,local_18,local_1c);
        }
      }
      else if (local_14 == 3) {
        if ((0 < (long)local_8) && (auStack_1020[local_8 - 1] == '\0')) {
          local_10 = FUN_004731f8(local_1024,auStack_1020);
        }
      }
      else if (((local_14 == 4) && (0 < (long)local_8)) && (auStack_1020[local_8 - 1] == '\0')) {
        local_10 = FUN_00473244(local_1024,auStack_1020);
      }
    }
    if (-1 < local_18) {
      close(local_18);
    }
    if (local_10 < 0) {
      if ((long)local_8 < 0) {
        local_8 = 0;
      }
      FUN_00472c6c(local_1024,0,0xffffffff,local_1c,local_20,auStack_1020,local_8 & 0xffffffff);
    }
  } while( true );
}

