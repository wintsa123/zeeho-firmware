// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_004684ac
// address: 0x4684ac
// body: available
// range: 0x4684ac-0x468767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004684ac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_f0 [128];
  int local_44;
  long local_40 [5];
  undefined1 *local_18;
  int local_10;
  int local_c;
  long local_8;
  
  if (param_2 == 0) {
    local_10 = 0x20;
  }
  else {
    local_10 = 0x38;
  }
  iVar1 = FUN_004682a0(param_1,param_2,local_40,&local_44);
  if (iVar1 == 0) {
    if (99 < local_44) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x1a75,"%s: Assertion `%s\' failed.","CORE_ADDR get_dynamic(int, int)",
                   "num_phdr < 100");
    }
    local_18 = auStack_f0 + (0x80 - ((long)(local_44 * local_10) + 0x1eU & 0xfffffffffffffff0));
    iVar1 = FUN_00466cb0(local_40[0],local_18,local_44 * local_10);
    if (iVar1 == 0) {
      local_8 = -1;
      for (local_c = 0; (local_8 == -1 && (local_c < local_44)); local_c = local_c + 1) {
        if (param_2 == 0) {
          if (*(int *)(local_18 + local_c * local_10) == 6) {
            local_8 = local_40[0] - (ulong)*(uint *)((long)(local_18 + local_c * local_10) + 8);
          }
        }
        else if (*(int *)(local_18 + local_c * local_10) == 6) {
          local_8 = local_40[0] - *(long *)((long)(local_18 + local_c * local_10) + 0x10);
        }
      }
      if (local_8 != -1) {
        for (local_c = 0; local_c < local_44; local_c = local_c + 1) {
          if (param_2 == 0) {
            if (*(int *)(local_18 + local_c * local_10) == 2) {
              return (ulong)*(uint *)((long)(local_18 + local_c * local_10) + 8) + local_8;
            }
          }
          else if (*(int *)(local_18 + local_c * local_10) == 2) {
            return *(long *)((long)(local_18 + local_c * local_10) + 0x10) + local_8;
          }
        }
      }
    }
  }
  return 0;
}

