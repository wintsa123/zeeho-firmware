// 功能：功能未能确认；可见对 page_align、mmap 的调用。
// rea decompile_all
// name: snd_pcm_hw_mmap_status
// address: 0x106990
// body: available
// range: 0x106990-0x106b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_hw_mmap_status(snd_pcm_t *pcm)

{
  int iVar1;
  size_t sVar2;
  snd_pcm_mmap_status *psVar3;
  snd_pcm_mmap_control *psVar4;
  snd_pcm_sync_ptr *psVar5;
  snd_pcm_t *pcm_local;
  
  if (pcm->sync_ptr == (snd_pcm_sync_ptr *)0x0) {
    sVar2 = page_align(0x38);
    psVar3 = mmap((void *)0x0,sVar2,1,1,pcm->fd,0x80000000);
    pcm->mmap_status = psVar3;
    if (pcm->mmap_status == (snd_pcm_mmap_status *)0xffffffffffffffff) {
      pcm->mmap_status = (snd_pcm_mmap_status *)0x0;
    }
    if (pcm->mmap_status != (snd_pcm_mmap_status *)0x0) {
      sVar2 = page_align(0x10);
      psVar4 = mmap((void *)0x0,sVar2,3,1,pcm->fd,0x81000000);
      pcm->mmap_control = psVar4;
      if (pcm->mmap_control == (snd_pcm_mmap_control *)0xffffffffffffffff) {
        pcm->mmap_control = (snd_pcm_mmap_control *)0x0;
      }
      if (pcm->mmap_control != (snd_pcm_mmap_control *)0x0) {
        pcm->mmap_control->avail_min = 1;
        return 0;
      }
      psVar3 = pcm->mmap_status;
      sVar2 = page_align(0x38);
      munmap(psVar3,sVar2);
      pcm->mmap_status = (snd_pcm_mmap_status *)0x0;
    }
    psVar5 = calloc(1,0x88);
    pcm->sync_ptr = psVar5;
    if (pcm->sync_ptr == (snd_pcm_sync_ptr *)0x0) {
      iVar1 = -0xc;
    }
    else {
      pcm->mmap_status = &(pcm->sync_ptr->s).status;
      pcm->mmap_control = &(pcm->sync_ptr->c).control;
      pcm->mmap_control->avail_min = 1;
      _snd_pcm_sync_ptr(pcm,0);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

