// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0040a420
// address: 0x40a420
// body: available
// range: 0x40a420-0x40a607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040a420(int *param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  void *__dest;
  long lVar4;
  int local_4;
  
  iVar1 = *param_2;
  if (iVar1 == 1) {
    if (*param_1 == 0) {
      *param_1 = 1;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else if (*param_1 != 1) {
      return 0xffffffff;
    }
    local_4 = FUN_00409efc(*(undefined8 *)(param_2 + 2));
    while (local_4 != 0) {
      local_4 = local_4 + -1;
      uVar2 = FUN_00409f28(*(undefined8 *)(param_2 + 2),local_4,
                           "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/btrace-common.c"
                           ,0x96);
      FUN_0040a1c8(param_1 + 2,uVar2,
                   "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/btrace-common.c"
                   ,0x98);
    }
    uVar2 = 0;
  }
  else if (iVar1 == 2) {
    if (*param_1 == 0) {
      *param_1 = 2;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
    else if (*param_1 != 2) {
      return 0xffffffff;
    }
    lVar4 = *(long *)(param_2 + 6);
    lVar3 = *(long *)(param_1 + 6);
    __dest = (void *)FUN_0040c014(lVar4 + lVar3);
    memcpy(__dest,*(void **)(param_1 + 4),*(size_t *)(param_1 + 6));
    memcpy((void *)((long)__dest + *(long *)(param_1 + 6)),*(void **)(param_2 + 4),
           *(size_t *)(param_2 + 6));
    FUN_0040a634(*(undefined8 *)(param_1 + 4));
    *(void **)(param_1 + 4) = __dest;
    *(long *)(param_1 + 6) = lVar4 + lVar3;
    uVar2 = 0;
  }
  else if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/btrace-common.c"
                         ,0xbf,"Unkown branch trace format.");
  }
  return uVar2;
}

