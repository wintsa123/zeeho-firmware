// 功能：功能未能确认；可见对 readStsc 的调用。
// rea decompile_all
// name: locatingStsc
// address: 0x130e78
// body: available
// range: 0x130e78-0x13105f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 locatingStsc(StscParameter *stsc_parameter,CdxMovParser *p,MOVStreamContext *st)

{
  cdx_int32 cVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  MOVContext *c_00;
  MOVStreamContext *st_local;
  CdxMovParser *p_local;
  StscParameter *stsc_parameter_local;
  cdx_int32 idx;
  MOVContext *c;
  
  c_00 = p->privData;
  if ((stsc_parameter->stsc_samples_acc + -1 < stsc_parameter->sample_num) &&
     (stsc_parameter->stsc_idx <= st->stsc_size)) {
    while (p->exitFlag == 0) {
      cVar3 = stsc_parameter->stsc_idx * 0xc;
      cVar2 = readStsc(c_00,st,cVar3);
      stsc_parameter->stsc_first = cVar2;
      cVar2 = readStsc(c_00,st,cVar3 + 4);
      stsc_parameter->stsc_samples = cVar2;
      if ((st->mov_idx_curr).stsc_idx + 1 < st->stsc_size) {
        cVar3 = readStsc(c_00,st,cVar3 + 0xc);
        stsc_parameter->stsc_next = cVar3;
        stsc_parameter->samples_in_chunks =
             (stsc_parameter->stsc_next - stsc_parameter->stsc_first) * stsc_parameter->stsc_samples
        ;
      }
      else {
        stsc_parameter->stsc_next = 0x278d00;
        stsc_parameter->samples_in_chunks = 0x7ffffff;
      }
      stsc_parameter->stsc_samples_acc =
           stsc_parameter->stsc_samples_acc + stsc_parameter->samples_in_chunks;
      stsc_parameter->stsc_idx = stsc_parameter->stsc_idx + 1;
      (st->mov_idx_curr).stsc_idx = (st->mov_idx_curr).stsc_idx + 1;
      if ((stsc_parameter->sample_num <= stsc_parameter->stsc_samples_acc + -1) ||
         (st->stsc_size < (st->mov_idx_curr).stsc_idx)) goto LAB_00131054;
      stsc_parameter->stsc_first = stsc_parameter->stsc_next;
    }
    cVar1 = -1;
  }
  else {
LAB_00131054:
    cVar1 = 0;
  }
  return cVar1;
}

