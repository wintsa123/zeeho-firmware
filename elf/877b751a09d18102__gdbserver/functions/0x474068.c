// 功能：功能未能确认；可见对 readlink、strlen 的调用。
// rea decompile_all
// name: FUN_00474068
// address: 0x474068
// body: available
// range: 0x474068-0x474207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_00474068(undefined4 param_1,char *param_2,char *param_3,size_t param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  size_t sVar3;
  int *piVar4;
  int local_20;
  int local_1c;
  long local_18;
  long local_10;
  int local_4;
  
  local_4 = FUN_00473bc0(param_1);
  if (local_4 == -1) {
    sVar2 = -1;
  }
  else if (local_4 == 0) {
    sVar2 = readlink(param_2,param_3,param_4);
  }
  else {
    if (local_4 != 1) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                   ,0x41b,"%s: Assertion `%s\' failed.",
                   "ssize_t linux_mntns_readlink(pid_t, const char*, char*, size_t)",
                   "access == MNSH_FS_HELPER");
    }
    local_10 = FUN_004734ec();
    uVar1 = *(undefined4 *)(local_10 + 4);
    sVar3 = strlen(param_2);
    local_18 = FUN_00472c6c(uVar1,4,0xffffffff,0,0,param_2,(int)sVar3 + 1);
    if (local_18 < 0) {
      sVar2 = -1;
    }
    else {
      local_18 = FUN_00473adc(local_10,&local_1c,&local_20,param_3,param_4 & 0xffffffff);
      if (local_18 < 0) {
        local_1c = -1;
        piVar4 = __errno_location();
        *piVar4 = local_20;
      }
      else if (local_18 != local_1c) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                     ,0x42b,"%s: Assertion `%s\' failed.",
                     "ssize_t linux_mntns_readlink(pid_t, const char*, char*, size_t)","size == ret"
                    );
      }
      sVar2 = (ssize_t)local_1c;
    }
  }
  return sVar2;
}

