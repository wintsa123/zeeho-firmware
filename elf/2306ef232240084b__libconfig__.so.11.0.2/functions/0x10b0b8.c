// 功能：功能未能确认；可见对 config_setting_get_elem、config_setting_set_int64 的调用。
// rea decompile_all
// name: config_setting_set_int64_elem
// address: 0x10b0b8
// body: available
// range: 0x10b0b8-0x10b13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long config_setting_set_int64_elem(long param_1,int param_2,undefined8 param_3)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  
  uVar1 = *(short *)(param_1 + 8) - 7;
  if (uVar1 < 2) {
    if (param_2 < 0) {
      iVar2 = FUN_00109760(param_1,3,param_3,uVar1,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      lVar3 = FUN_0010aafc(param_1,0,3);
    }
    else {
      lVar3 = config_setting_get_elem();
      if (lVar3 == 0) {
        return 0;
      }
    }
    iVar2 = config_setting_set_int64(lVar3,param_3);
    if (iVar2 != 0) {
      return lVar3;
    }
  }
  return 0;
}

