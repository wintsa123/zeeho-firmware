// 功能：功能未能确认；检查条件 param_1 < 0x54。
// rea decompile_all
// name: FUN_0044b444
// address: 0x44b444
// body: available
// range: 0x44b444-0x44b55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044b444(byte param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 < 0x54) {
    if (0x51 < param_1) {
      return 0;
    }
    if (param_1 == 0x4d) {
      uVar1 = *(undefined2 *)(param_2 + 1);
      uVar2 = FUN_0044d914(*param_2);
      uVar3 = FUN_0041704c(uVar1,2);
      FUN_0040a7e8(param_3,"<memory start=\"0x%s\" length=\"0x%s\"/>\n",uVar2,uVar3);
      return 0;
    }
  }
  else if (param_1 == 0x56) {
    FUN_0040a7e8(param_3,"<tvar id=\"%d\"/>\n",*(undefined4 *)param_2);
    return 0;
  }
  FUN_0040d450("Unhandled trace block type (%d) \'%c \' while building trace frame info.",param_1,
               param_1);
  return 0;
}

