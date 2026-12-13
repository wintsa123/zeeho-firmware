// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: zip_file_extra_field_get_by_id
// address: 0x1078a4
// body: available
// range: 0x1078a4-0x107967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107950 to 0x106fec FUN_00106fec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
zip_file_extra_field_get_by_id
          (long param_1,undefined8 param_2,undefined2 param_3,undefined2 param_4,undefined8 param_5,
          uint param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar1 = param_1 + 0x10;
  if ((param_6 & 0x300) == 0) {
    zip_error_set(lVar1,0x12,0);
  }
  else {
    lVar3 = FUN_00105f8c(param_1,param_2,param_6,lVar1);
    if ((lVar3 != 0) &&
       (((param_6 >> 8 & 1) == 0 || (iVar2 = FUN_001075c0(param_1,param_2), -1 < iVar2)))) {
      uVar4 = FUN_00106fec(*(undefined8 *)(lVar3 + 0x40),param_5,param_3,param_4,param_6,lVar1);
      return uVar4;
    }
  }
  return 0;
}

