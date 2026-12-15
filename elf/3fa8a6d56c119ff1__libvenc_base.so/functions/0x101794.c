// 功能：功能未能确认；可见对 cdc_free、__EncAdapterMemPfree 的调用。
// rea decompile_all
// name: FrameBufferManagerDestroy
// address: 0x101794
// body: available
// range: 0x101794-0x10191b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af6077ec05820279c69b4fac91022282fd2f58a38fe30c390177bed828c2a942
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FrameBufferManagerDestroy(FrameBufferManager *fbm)

{
  ScMemOpsS *memops;
  VeOpsS *veOps_00;
  void *pVeopsSelf_00;
  FrameBufferManager *fbm_local;
  void *pVeopsSelf;
  void *veOps;
  ScMemOpsS *_memops;
  int i;
  
  if (fbm != (FrameBufferManager *)0x0) {
    memops = fbm->memops;
    veOps_00 = fbm->veops;
    pVeopsSelf_00 = fbm->pVeOpsSelf;
    if ((fbm->inputbuffer_list).buffer_quene != (VencInputBufferInfo *)0x0) {
      cdc_free((fbm->inputbuffer_list).buffer_quene);
      (fbm->inputbuffer_list).buffer_quene = (VencInputBufferInfo *)0x0;
    }
    if ((fbm->ABM_inputbuffer).allocate_buffer != (VencInputBufferInfo *)0x0) {
      for (i = 0; i < (int)(fbm->ABM_inputbuffer).buffer_num; i = i + 1) {
        if ((fbm->ABM_inputbuffer).allocate_buffer[i].inputbuffer.pAddrVirY != (uchar *)0x0) {
          __EncAdapterMemPfree
                    (memops,(fbm->ABM_inputbuffer).allocate_buffer[i].inputbuffer.pAddrVirY,veOps_00
                     ,pVeopsSelf_00);
        }
        if ((fbm->ABM_inputbuffer).allocate_buffer[i].inputbuffer.pAddrVirC != (uchar *)0x0) {
          __EncAdapterMemPfree
                    (memops,(fbm->ABM_inputbuffer).allocate_buffer[i].inputbuffer.pAddrVirC,veOps_00
                     ,pVeopsSelf_00);
        }
      }
      pthread_mutex_destroy((pthread_mutex_t *)&(fbm->ABM_inputbuffer).mutex);
      cdc_free((fbm->ABM_inputbuffer).allocate_buffer);
      (fbm->ABM_inputbuffer).allocate_buffer = (VencInputBufferInfo *)0x0;
    }
    pthread_mutex_destroy((pthread_mutex_t *)&(fbm->inputbuffer_list).mutex);
    cdc_free(fbm);
  }
  return;
}

