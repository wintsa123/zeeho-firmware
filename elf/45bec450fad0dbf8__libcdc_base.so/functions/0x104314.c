// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: CdcMallocGetInfo
// address: 0x104314
// body: available
// range: 0x104314-0x1044bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CdcMallocGetInfo(char *pDst,int nDstBufsize)

{
  uint uVar1;
  uint uVar2;
  int nDstBufsize_local;
  char *pDst_local;
  int count;
  uint nTotalSize;
  MEM_NODE *leak_info;
  
  nTotalSize = 0;
  count = 0;
  if (bCheckMallocLeakFlag == 1) {
    for (leak_info = mem_list_head; leak_info != (MEM_NODE *)0x0; leak_info = leak_info->next) {
      nTotalSize = nTotalSize + (leak_info->mem_info).size;
    }
    if (nTotalSize < 0x100000) {
      if (nTotalSize < 0x400) {
        count = sprintf(pDst,"malloc: %d B\n",nTotalSize);
      }
      else {
        uVar2 = nTotalSize + 0x3ff;
        if (-1 < (int)nTotalSize) {
          uVar2 = nTotalSize;
        }
        count = sprintf(pDst,"malloc: %d KB, %d B\n",(int)uVar2 >> 10,nTotalSize);
      }
    }
    else {
      uVar2 = nTotalSize + 0xfffff;
      if (-1 < (int)nTotalSize) {
        uVar2 = nTotalSize;
      }
      uVar1 = nTotalSize + 0x3ff;
      if (-1 < (int)nTotalSize) {
        uVar1 = nTotalSize;
      }
      count = sprintf(pDst,"malloc: %d MB, %d KB, %d B\n",(int)uVar2 >> 0x14,(int)uVar1 >> 10,
                      nTotalSize);
    }
    if (nDstBufsize < count) {
      count = nDstBufsize;
    }
  }
  return count;
}

