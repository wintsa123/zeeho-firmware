// 功能：功能未能确认；可见对 blkid_probe_is_wholedisk、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011c120
// address: 0x11c120
// body: available
// range: 0x11c120-0x11c1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011c120(long param_1)

{
  int iVar1;
  void *__s1;
  int *piVar2;
  long lVar3;
  
  if (((*(uint *)(param_1 + 0x2c) & 0xf000) == 0x8000) ||
     (iVar1 = blkid_probe_is_wholedisk(), iVar1 != 0)) {
    lVar3 = (*(ulong *)(param_1 + 0x10) & 0xfffffffffffffe00) - 0x200;
    __s1 = (void *)FUN_0010fa74(param_1,lVar3,6);
    if (__s1 == (void *)0x0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0) {
        return -*piVar2;
      }
    }
    else {
      iVar1 = memcmp(__s1,&DAT_001389c3,2);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0011e89c(param_1,&DAT_001389e9,*(undefined1 *)((long)__s1 + 3),
                               *(undefined1 *)((long)__s1 + 2)), iVar1 == 0)) {
        iVar1 = FUN_001103c8(param_1,lVar3,2,__s1);
        return (uint)(iVar1 != 0);
      }
    }
  }
  return 1;
}

