// 功能：功能未能确认；函数体调用了 FUN_004284b8、FUN_0042b5cc。
// rea decompile_all
// name: FUN_00428af0
// address: 0x428af0
// body: available
// range: 0x428af0-0x428beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00428af0(undefined1 param_1,undefined8 param_2)

{
  bool bVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  int local_c;
  undefined8 *local_8;
  
  local_18 = FUN_004284b8(param_1,param_2,0xffffffff);
  local_20 = 0;
  local_c = 0;
  if (local_18 == 0) {
    bVar1 = false;
  }
  else if (*(long *)(local_18 + 0x18) == 0) {
    bVar1 = true;
  }
  else {
    local_38 = FUN_0042b5cc(DAT_004ce700,1);
    local_30 = 0;
    local_28 = 0;
    local_8 = *(undefined8 **)(local_18 + 0x18);
    while (((local_8 != (undefined8 *)0x0 && (local_20 == 0)) && (local_c == 0))) {
      local_c = FUN_00407ec8(&local_38,*local_8,&local_20);
      local_8 = (undefined8 *)local_8[1];
    }
    if (local_c == 0) {
      bVar1 = local_20 != 0;
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}

