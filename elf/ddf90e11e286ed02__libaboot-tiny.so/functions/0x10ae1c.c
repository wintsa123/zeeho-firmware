// 功能：功能未能确认；函数体调用了 FUN_00124534、FUN_00124d1c。
// rea decompile_all
// name: FUN_0010ae1c
// address: 0x10ae1c
// body: available
// range: 0x10ae1c-0x10b0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ae1c(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint local_20 [2];
  undefined8 local_18;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = FUN_00124534(param_1);
  if (iVar1 == 0) {
    FUN_00124d1c(param_1 + 0x1d0);
    if ((*(uint *)(param_1 + 0x200) & 1) != 0) {
      FUN_00124b84(0,4,"handle_events","event sources modified, reallocating event data");
      FUN_001068f4(param_1);
      local_4 = FUN_00123730(param_1);
      if (local_4 != 0) {
        FUN_00124fac(param_1 + 0x1d0);
        return local_4;
      }
      *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) & 0xfffffffe;
      if (*(int *)(param_1 + 0x200) == 0) {
        FUN_00123880(param_1 + 0x10);
      }
    }
    FUN_00124fac(param_1 + 0x1d0);
    local_8 = (int)*param_2 * 1000 + (int)((long)param_2[1] / 1000);
    if ((long)param_2[1] % 1000 != 0) {
      local_8 = local_8 + 1;
    }
    local_20[0] = 0;
    FUN_001253ac(param_1);
    local_4 = FUN_001254cc(param_1,local_20,local_8);
    if (local_4 == 0) {
      if (((((local_20[0] & 1) == 0) || (local_4 = FUN_0010aa98(param_1), local_4 == 0)) &&
          (local_c != 0)) &&
         (local_4 = (*(code *)PTR_FUN_0013b320)(param_1,local_18,local_10,local_c), local_4 != 0)) {
        FUN_00124b84(param_1,1,"handle_events","backend handle_events failed with error %d",local_4)
        ;
      }
    }
    else if (local_4 == -7) {
      FUN_0010b934(param_1);
      local_4 = 0;
    }
    FUN_00123dc4(param_1);
  }
  else {
    local_4 = -6;
  }
  return local_4;
}

