// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004054a4
// address: 0x4054a4
// body: available
// range: 0x4054a4-0x4055ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004054a4(void *param_1,int param_2)

{
  int param4;
  uint uVar1;
  long lVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  param_2 = param_2 * (DAT_0041e40c + 0xc);
  param4 = param_2 + 0x1c;
  FUN_00402e48(param_1,param4);
  iVar3 = FUN_0040442c(param4,&local_8,&local_4);
  lVar2 = DAT_0041e298;
  if (iVar3 == 0) {
    memcpy((void *)(DAT_0041e298 + local_4),param_1,(long)param4);
    uVar1 = param_2 + 0x23U & 0xfffffff8;
    memset((void *)(lVar2 + (long)local_4 + (long)param4),0xff,(long)(int)(uVar1 - param4));
    DAT_0041e428 = DAT_0041e428 + (long)(int)uVar1;
    if (2 < DAT_0041e380) {
      printf("mkfs.ubifs: %s: at %d:%d len %d index size %llu\n","add_idx_node",local_8,local_4,
             param4,DAT_0041e428);
    }
    DAT_0041e3b8 = local_8;
    DAT_0041e3bc = local_4;
    DAT_0041e3c0 = param4;
  }
  return iVar3;
}

