// 功能：功能未能确认；可见调用方 std::__codecvt_utf8_base::do_out。
// rea decompile_all
// name: FUN_001b4060
// address: 0x1b4060
// body: available
// range: 0x1b4060-0x1b40ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b4060(long *param_1,undefined8 param_2,ulong param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  
  if (((param_4 & 2) != 0) &&
     (cVar3 = FUN_001b3df0(param_2), param_2 = extraout_x8_00, param_3 = extraout_x9_00,
     cVar3 == '\0')) {
    return 1;
  }
  if ((uint *)*param_1 == (uint *)param_1[1]) {
    return 0;
  }
  if (*(uint *)*param_1 <= param_3) {
    do {
      cVar3 = FUN_001b3b10(param_2);
      if (cVar3 == '\0') {
        return 1;
      }
      lVar2 = *param_1;
      lVar1 = lVar2 + 4;
      *param_1 = lVar1;
      if (param_1[1] == lVar1) {
        return 0;
      }
      param_2 = extraout_x8;
    } while (*(uint *)(lVar2 + 4) <= extraout_x9);
  }
  return 2;
}

