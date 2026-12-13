// 功能：功能未能确认；可见对 page_align、munmap 的调用。
// rea decompile_all
// name: _snd_pcm_munmap
// address: 0x106784
// body: available
// range: 0x106784-0x10698f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_munmap(snd_pcm_t *pcm)

{
  ulong uVar1;
  int iVar2;
  size_t __len;
  int *piVar3;
  snd_pcm_channel_info_t *psVar4;
  snd_pcm_channel_info_t *psVar5;
  snd_pcm_t *pcm_local;
  size_t s;
  snd_pcm_channel_info_t *i1;
  int err;
  snd_pcm_channel_info_t *i;
  size_t size;
  uint c1;
  uint c;
  
  if (pcm->mmap_channels != (snd_pcm_channel_info_t *)0x0) {
    for (c = 0; c < pcm->channels; c = c + 1) {
      psVar4 = pcm->mmap_channels;
      if (psVar4[c].addr != (void *)0x0) {
        size = (ulong)psVar4[c].info.first + (ulong)psVar4[c].info.step * (pcm->buffer_size - 1) +
               (ulong)pcm->sample_bits;
        c1 = c;
        while (c1 = c1 + 1, c1 < pcm->channels) {
          psVar5 = pcm->mmap_channels;
          if (psVar5[c1].addr == psVar4[c].addr) {
            psVar5[c1].addr = (void *)0x0;
            uVar1 = (ulong)psVar5[c1].info.first +
                    (ulong)psVar5[c1].info.step * (pcm->buffer_size - 1) + (ulong)pcm->sample_bits;
            if (size < uVar1) {
              size = uVar1;
            }
          }
        }
        __len = page_align(size + 7 >> 3);
        iVar2 = munmap(psVar4[c].addr,__len);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          return -*piVar3;
        }
        psVar4[c].addr = (void *)0x0;
      }
    }
    free(pcm->mmap_channels);
    free(pcm->running_areas);
    pcm->mmap_channels = (snd_pcm_channel_info_t *)0x0;
    pcm->running_areas = (snd_pcm_channel_area_t *)0x0;
  }
  return 0;
}

