// 功能：功能未能确认；可见对 CdcMemSet、CdcMemFlushCache 的调用。
// rea decompile_all
// name: Vp9ReallocateSegmentMap
// address: 0x10d724
// body: available
// range: 0x10d724-0x10da57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9ReallocateSegmentMap(Vp9DecContainer *dec_cont)

{
  DecAsicBuffers *pDVar1;
  u32 *pMem;
  uint size;
  undefined4 nSize;
  s32 sVar2;
  s32 sVar3;
  void *instance;
  Vp9DecContainer *dec_cont_local;
  DWLLinearMem mem;
  DWLLinearMem segment_map [2];
  s32 dwl_ret;
  u32 memory_size;
  u32 num_ctbs;
  Vp9Decoder *dec;
  DecAsicBuffers *asic_buff;
  void *dwl;
  u32 i;
  
  instance = dec_cont->dwl;
  pDVar1 = dec_cont->asic_buff;
  size = (pDVar1->width + 0x3f >> 6) * (dec_cont->asic_buff[0].height + 0x3f >> 6) * 0x20;
  if (((dec_cont->decoder).key_frame != 0) || ((dec_cont->decoder).resolution_change != 0)) {
    for (i = 0; i < 2; i = i + 1) {
      pMem = pDVar1->segment_map[i].virtual_address;
      nSize = pDVar1->segment_map[i].size;
      if (pMem != (u32 *)0x0) {
        CdcMemSet((ScMemOpsS *)dec_cont->memops,pMem,0,nSize);
        CdcMemFlushCache((ScMemOpsS *)dec_cont->memops,pMem,nSize);
      }
    }
  }
  if (dec_cont->asic_buff[0].segment_map_size < size) {
    sVar2 = DWLMallocLinear(instance,size,segment_map,dec_cont->memops,dec_cont->veOpsS,
                            dec_cont->pVeOpsSelf);
    sVar3 = DWLMallocLinear(instance,size,segment_map + 1,dec_cont->memops,dec_cont->veOpsS,
                            dec_cont->pVeOpsSelf);
    if (sVar2 == 0 && sVar3 == 0) {
      CdcMemCopy((ScMemOpsS *)dec_cont->memops,segment_map[0].virtual_address,
                 dec_cont->asic_buff[0].segment_map[0].virtual_address,
                 dec_cont->asic_buff[0].segment_map[0].size);
      CdcMemCopy((ScMemOpsS *)dec_cont->memops,segment_map[1].virtual_address,
                 dec_cont->asic_buff[0].segment_map[1].virtual_address,
                 dec_cont->asic_buff[0].segment_map[1].size);
      Vp9FreeSegmentMap(dec_cont);
      dec_cont->asic_buff[0].segment_map_size = size;
      dec_cont->asic_buff[0].segment_map[0].virtual_address = segment_map[0].virtual_address;
      dec_cont->asic_buff[0].segment_map[0].bus_address = segment_map[0].bus_address;
      dec_cont->asic_buff[0].segment_map[0].size = segment_map[0].size;
      dec_cont->asic_buff[0].segment_map[0].logical_size = segment_map[0].logical_size;
      dec_cont->asic_buff[0].segment_map[1].virtual_address = segment_map[1].virtual_address;
      dec_cont->asic_buff[0].segment_map[1].bus_address = segment_map[1].bus_address;
      dec_cont->asic_buff[0].segment_map[1].size = segment_map[1].size;
      dec_cont->asic_buff[0].segment_map[1].logical_size = segment_map[1].logical_size;
      sVar2 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m**********faile:Allocate new segment maps for larger resolution\n\x1b[0m\n"
               ,CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9ReallocateSegmentMap",
               0x4f2);
      }
      Vp9AsicReleasePictures(dec_cont);
      sVar2 = 1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: *******not need Allocate new segment maps\n\n",___gmon_start__,
             "cedarc","Vp9ReallocateSegmentMap",0x4e5);
    }
    sVar2 = 0;
  }
  return sVar2;
}

