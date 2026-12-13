// 功能：功能未能确认；可见对 DWLMallocLinear、DWLmemset 的调用。
// rea decompile_all
// name: Vp9AsicAllocateMem
// address: 0x10e0d8
// body: available
// range: 0x10e0d8-0x10e29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vp9AsicAllocateMem(Vp9DecContainer *dec_cont)

{
  s32 sVar1;
  void *instance;
  Vp9DecContainer *dec_cont_local;
  s32 dwl_ret;
  u32 size;
  DecAsicBuffers *asic_buff;
  void *dwl;
  int i;
  
  instance = dec_cont->dwl;
  sVar1 = DWLMallocLinear(instance,0xea0,&dec_cont->asic_buff[0].prob_tbl,dec_cont->memops,
                          dec_cont->veOpsS,dec_cont->pVeOpsSelf);
  if (sVar1 == 0) {
    for (i = 0; i < 5; i = i + 1) {
      sVar1 = DWLMallocLinear(instance,0x33e0,dec_cont->asic_buff[0].ctx_counters + i,
                              dec_cont->memops,dec_cont->veOpsS,dec_cont->pVeOpsSelf);
      if (sVar1 != 0) goto LAB_0010e28c;
    }
    sVar1 = DWLMallocLinear(instance,0x6f0,&dec_cont->asic_buff[0].tile_info,dec_cont->memops,
                            dec_cont->veOpsS,dec_cont->pVeOpsSelf);
    if (sVar1 == 0) {
      DWLmemset(dec_cont->asic_buff[0].tile_info.virtual_address,0,
                dec_cont->asic_buff[0].tile_info.size);
      return 0;
    }
  }
LAB_0010e28c:
  Vp9AsicReleaseMem(dec_cont);
  return -1;
}

