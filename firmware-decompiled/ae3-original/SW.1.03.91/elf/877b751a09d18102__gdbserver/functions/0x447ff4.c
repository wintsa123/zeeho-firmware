// 功能：功能未能确认；可见将 0 写入 DAT_004d10d4 的操作。
// rea decompile_all
// name: FUN_00447ff4
// address: 0x447ff4
// body: available
// range: 0x447ff4-0x4482e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00447ff4(undefined2 *param_1)

{
  long lVar1;
  
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("Returning subsequent tracepoint definition piece");
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  if (DAT_004d10c8 == 0) {
    *param_1 = 0x6c;
  }
  else if (DAT_004d10d0 < *(uint *)(DAT_004d10c8 + 0x30)) {
    FUN_00447dd0(param_1,DAT_004d10c8,
                 *(undefined8 *)(*(long *)(DAT_004d10c8 + 0x60) + (ulong)DAT_004d10d0 * 8),0);
    DAT_004d10d0 = DAT_004d10d0 + 1;
  }
  else if (DAT_004d10d4 < *(uint *)(DAT_004d10c8 + 0xb0)) {
    FUN_00447dd0(param_1,DAT_004d10c8,
                 *(undefined8 *)(*(long *)(DAT_004d10c8 + 0xc0) + (ulong)DAT_004d10d4 * 8),1);
    DAT_004d10d4 = DAT_004d10d4 + 1;
  }
  else {
    if (DAT_004d10d8 == 0) {
      lVar1 = *(long *)(DAT_004d10c8 + 0x68);
    }
    else {
      lVar1 = *(long *)(DAT_004d10d8 + 0x10);
    }
    if (lVar1 == 0) {
      DAT_004d10c8 = *(long *)(DAT_004d10c8 + 0x58);
      DAT_004d10d4 = 0;
      DAT_004d10d0 = 0;
      DAT_004d10d8 = 0;
      if (DAT_004d10c8 == 0) {
        *param_1 = 0x6c;
      }
      else {
        FUN_00447c58(param_1,DAT_004d10c8);
      }
    }
    else {
      if (DAT_004d10d8 == 0) {
        DAT_004d10d8 = *(long *)(DAT_004d10c8 + 0x68);
      }
      else {
        DAT_004d10d8 = *(long *)(DAT_004d10d8 + 0x10);
      }
      FUN_00447e50(param_1,DAT_004d10c8,DAT_004d10d8);
    }
  }
  return;
}

