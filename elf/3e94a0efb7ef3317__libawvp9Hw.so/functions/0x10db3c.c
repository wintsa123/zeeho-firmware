// 功能：功能未能确认；可见对 Vp9AsicReleaseFilterBlockMem、DWLMallocLinear 的调用。
// rea decompile_all
// name: Vp9AsicAllocateFilterBlockMem
// address: 0x10db3c
// body: available
// range: 0x10db3c-0x10dcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vp9AsicAllocateFilterBlockMem(Vp9DecContainer *dec_cont)

{
  uint uVar1;
  uint uVar2;
  uint size_00;
  s32 sVar3;
  Vp9DecContainer *dec_cont_local;
  s32 dwl_ret;
  u32 size;
  u32 height32;
  u32 num_tile_cols;
  DecAsicBuffers *asic_buff;
  
  uVar2 = 1 << (ulong)((dec_cont->decoder).log2_tile_columns & 0x1f);
  if (uVar2 < 2) {
    sVar3 = 0;
  }
  else {
    uVar1 = dec_cont->asic_buff[0].height + 0x3f & 0xffffffc0;
    size_00 = ((uVar2 - 1) * uVar1 * 8 + (uVar2 - 1) * uVar1 * 0x10) * 2;
    if (dec_cont->asic_buff[0].filter_mem.logical_size < size_00) {
      Vp9AsicReleaseFilterBlockMem(dec_cont);
      sVar3 = DWLMallocLinear(dec_cont->dwl,size_00,&dec_cont->asic_buff[0].filter_mem,
                              dec_cont->memops,dec_cont->veOpsS,dec_cont->pVeOpsSelf);
      if (sVar3 == 0) {
        sVar3 = DWLMallocLinear(dec_cont->dwl,(uVar1 >> 2) * (uVar2 - 1) * 0x10,
                                &dec_cont->asic_buff[0].bsd_control_mem,dec_cont->memops,
                                dec_cont->veOpsS,dec_cont->pVeOpsSelf);
        if (sVar3 == 0) {
          sVar3 = 0;
        }
        else {
          Vp9AsicReleaseFilterBlockMem(dec_cont);
          sVar3 = 1;
        }
      }
      else {
        Vp9AsicReleaseFilterBlockMem(dec_cont);
        sVar3 = 1;
      }
    }
    else {
      sVar3 = 0;
    }
  }
  return sVar3;
}

