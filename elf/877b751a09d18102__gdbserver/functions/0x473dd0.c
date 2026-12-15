// 功能：功能未能确认；可见对 strlen、__errno_location 的调用。
// rea decompile_all
// name: FUN_00473dd0
// address: 0x473dd0
// body: available
// range: 0x473dd0-0x473f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00473dd0(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  size_t sVar4;
  int *piVar5;
  int local_20;
  uint local_1c;
  long local_18;
  long local_10;
  int local_4;
  
  local_4 = FUN_00473bc0(param_1);
  if (local_4 == -1) {
    uVar3 = 0xffffffff;
  }
  else if (local_4 == 0) {
    uVar3 = FUN_00411d04(param_2,param_3,param_4);
  }
  else {
    if (local_4 != 1) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                   ,0x3d8,"%s: Assertion `%s\' failed.",
                   "int linux_mntns_open_cloexec(pid_t, const char*, int, mode_t)",
                   "access == MNSH_FS_HELPER");
    }
    local_10 = FUN_004734ec();
    uVar1 = *(undefined4 *)(local_10 + 4);
    sVar4 = strlen(param_2);
    local_18 = FUN_00472c6c(uVar1,2,0xffffffff,param_3,param_4,param_2,(int)sVar4 + 1);
    if (local_18 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = FUN_00473988(local_10,&local_1c,&local_20);
      if (iVar2 == 0) {
        if ((int)local_1c < 0) {
          piVar5 = __errno_location();
          *piVar5 = local_20;
        }
        uVar3 = (ulong)local_1c;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}

