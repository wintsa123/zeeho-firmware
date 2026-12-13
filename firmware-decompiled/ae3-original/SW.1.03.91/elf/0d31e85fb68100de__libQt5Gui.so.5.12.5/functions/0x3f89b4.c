// 功能：功能未能确认；函数体调用了 FUN_003f8820。
// rea decompile_all
// name: FUN_003f89b4
// address: 0x3f89b4
// body: available
// range: 0x3f89b4-0x3f8a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_003f89b4(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_003f8820();
  if (uVar2 == 0x74727565) {
    return param_1;
  }
  if (uVar2 < 0x74727566) {
    if (uVar2 == 0x10000) {
      return param_1;
    }
    uVar3 = 0x4f54544f;
  }
  else {
    if (uVar2 == 0x74746366) {
      if (CONCAT11(param_1[4],param_1[5]) - 1 < 2) {
        uVar2 = FUN_003f8820(param_1 + 8);
        puVar1 = &DAT_00466bd0;
        if (param_2 < uVar2) {
          puVar1 = param_1 + 8 + (ulong)param_2 * 4 + 4;
        }
        uVar2 = FUN_003f8820(puVar1);
        puVar1 = &DAT_00466bd0;
        if (uVar2 != 0) {
          puVar1 = param_1 + uVar2;
        }
        return puVar1;
      }
      goto LAB_003f8a7c;
    }
    uVar3 = 0x74797031;
  }
  if (uVar2 == uVar3) {
    return param_1;
  }
LAB_003f8a7c:
  return &DAT_00466bd0;
}

