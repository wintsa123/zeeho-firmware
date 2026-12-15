// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00102380
// address: 0x102380
// body: available
// range: 0x102380-0x1024c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a5b839dedf2dd8477b45d875e8e62e50a9fe865328420f9469b33c27ea4a95b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102380(long param_1,long param_2,uint param_3)

{
  undefined8 uVar1;
  uint local_8;
  uint local_4;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 < 0x4c)) {
    printf("%s %d:wrong input arg\n","updateBoot0Info",0x76);
    uVar1 = 0xffffffff;
  }
  else {
    memcpy((void *)(param_2 + 0x80),(void *)(param_1 + 0x80),0x4c);
    puts("out buffer");
    for (local_4 = 0; local_4 < 0x13; local_4 = local_4 + 1) {
      printf("%d %x\n",local_4,*(uint *)(param_2 + 0x80 + (ulong)local_4 * 4));
    }
    puts("int buffer");
    for (local_8 = 0; local_8 < 0x13; local_8 = local_8 + 1) {
      printf("%d %x\n",local_8,*(uint *)(param_1 + 0x80 + (ulong)local_8 * 4));
    }
    uVar1 = 0;
  }
  return uVar1;
}

