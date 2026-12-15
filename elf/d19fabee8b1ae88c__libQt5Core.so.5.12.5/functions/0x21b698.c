// 功能：功能未能确认；通过 *param_2 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0021b698
// address: 0x21b698
// body: available
// range: 0x21b698-0x21b783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0021b698(undefined8 *param_1,long *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_1 = &QArrayData::shared_null;
  if (param_3 <= param_4) {
                    /* try { // try from 0021b6e0 to 0021b6e3 has its CatchHandler @ 0021b7b0 */
    (**(code **)(*param_2 + 0x78))(&local_40,param_2,param_3 + -1);
    while ((local_38 != -0x8000000000000000 && (local_38 <= param_4))) {
                    /* try { // try from 0021b708 to 0021b747 has its CatchHandler @ 0021b784 */
      FUN_0021c504(param_1,&local_40);
      (**(code **)(*param_2 + 0x78))(&local_20,param_2,local_38);
      uVar1 = local_20;
      local_20 = local_40;
      local_38 = local_18;
      local_30 = local_10;
      local_2c = local_c;
      local_40 = uVar1;
      local_28 = local_8;
      FUN_00198570(&local_20);
    }
    FUN_00198570(&local_40);
  }
  return param_1;
}

