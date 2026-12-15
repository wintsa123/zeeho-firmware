// 功能：功能未能确认；可见计算字符串长度、向文件流写入数据的操作。
// rea decompile_all
// name: mtop_baner
// address: 0x401eec
// body: available
// range: 0x401eec-0x40200f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c43fa13e2a24646c523a745612f4de56d3fb20c56fc386ad4ca77da0207b7683
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mtop_baner(void)

{
  size_t __size;
  void *__ptr;
  int local_4;
  
  for (local_4 = 1; local_4 < nodeCnt; local_4 = local_4 + 1) {
    __ptr = *(void **)(nodeInfo + (long)local_4 * 0x28 + 8);
    __size = strlen(*(char **)(nodeInfo + (long)local_4 * 0x28 + 8));
    fwrite(__ptr,__size,1,output_fp);
    if (local_4 + 1 < nodeCnt) {
      fwrite(&DAT_00403470,1,1,output_fp);
    }
  }
  fwrite(&DAT_00403478,1,1,output_fp);
  return 0;
}

