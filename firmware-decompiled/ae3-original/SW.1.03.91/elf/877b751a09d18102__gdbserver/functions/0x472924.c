// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_00472924
// address: 0x472924
// body: available
// range: 0x472924-0x472a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_00472924(int param_1)

{
  __pid_t _Var1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_88 [8];
  undefined *local_80;
  undefined **local_8;
  
  if ((param_1 < 0) || (5 < param_1)) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                 ,0x7a,"%s: Assertion `%s\' failed.",
                 "linux_ns* linux_ns_get_namespace(linux_ns_type)",
                 "type >= 0 && type < NUM_LINUX_NS_TYPES");
  }
  local_8 = &PTR_DAT_004cb480 + (long)param_1 * 3;
  if (*(int *)(&DAT_004cb488 + (long)param_1 * 0x18) == 0) {
    _Var1 = getpid();
    uVar3 = FUN_00472898(local_8,_Var1);
    iVar2 = FUN_0047f8e0(uVar3,auStack_88);
    if (iVar2 == 0) {
      local_8[2] = local_80;
      *(undefined4 *)((long)local_8 + 0xc) = 1;
    }
    *(undefined4 *)(local_8 + 1) = 1;
  }
  if (*(int *)((long)local_8 + 0xc) == 0) {
    local_8 = (undefined **)0x0;
  }
  return local_8;
}

