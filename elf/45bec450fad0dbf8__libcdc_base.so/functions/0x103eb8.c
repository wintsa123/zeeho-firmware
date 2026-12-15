// 功能：功能未能确认；可见对 strcasecmp 的调用。
// rea decompile_all
// name: CdcMallocReport
// address: 0x103eb8
// body: available
// range: 0x103eb8-0x1041b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CdcMallocReport(void)

{
  int iVar1;
  uint nLeakSize;
  uint nTotalSize;
  int nCount;
  MEM_NODE *leak_info;
  
  nCount = 0;
  nTotalSize = 0;
  nLeakSize = 0;
  if (bCheckMallocLeakFlag != 0) {
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
      printf("%s: %s <%s:%u>: ***************************************************\n",
             PTR_s_DEBUG_001182a0,"cedarc","CdcMallocReport",0xc1);
    }
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
      printf("%s: %s <%s:%u>: *****************malloc info summary **************\n",
             PTR_s_DEBUG_001182a0,"cedarc","CdcMallocReport",0xc2);
    }
    for (leak_info = mem_list_head; leak_info != (MEM_NODE *)0x0; leak_info = leak_info->next) {
      nTotalSize = nTotalSize + (leak_info->mem_info).size;
      iVar1 = strcasecmp((leak_info->mem_info).func_name,"VDecoderRegister");
      if (iVar1 == 0) {
        if (GLOBAL_LOG_LEVEL < LOG_LEVEL_DEBUG) {
          printf("%s: %s <%s:%u>: malloc item[%d]: addr = %p, size = %d, func = %s, line = %d\n\n",
                 PTR_s_VERBOSE_00118298,"cedarc","CdcMallocReport",0xd7,nCount,
                 (leak_info->mem_info).address,(leak_info->mem_info).size,
                 (leak_info->mem_info).func_name,(leak_info->mem_info).line);
        }
      }
      else {
        if (GLOBAL_LOG_LEVEL < LOG_LEVEL_DEBUG) {
          printf("%s: %s <%s:%u>:   leak item[%d]: addr = %p, size = %d, func = %s, line = %d\n\n",
                 PTR_s_VERBOSE_00118298,"cedarc","CdcMallocReport",0xce,nCount,
                 (leak_info->mem_info).address,(leak_info->mem_info).size,
                 (leak_info->mem_info).func_name,(leak_info->mem_info).line);
        }
        nLeakSize = nLeakSize + (leak_info->mem_info).size;
      }
      nCount = nCount + 1;
    }
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
      printf("%s: %s <%s:%u>: *****************malloc costSize: %d MB, %d KB, %d B**************\n",
             PTR_s_DEBUG_001182a0,"cedarc","CdcMallocReport",0xdc,nTotalSize >> 0x14,
             nTotalSize >> 10,nTotalSize);
    }
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
      printf("%s: %s <%s:%u>: *******************leak buf Size: %d MB, %d KB, %d B**************\n",
             PTR_s_DEBUG_001182a0,"cedarc","CdcMallocReport",0xde,nLeakSize >> 0x14,nLeakSize >> 10,
             nLeakSize);
    }
  }
  return;
}

