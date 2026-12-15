// 功能：功能未能确认；可见对 snd_pcm_hw_refine、snd_pcm_hw_params_choose 的调用。
// rea decompile_all
// name: _snd_pcm_hw_params
// address: 0x109cfc
// body: available
// range: 0x109cfc-0x109f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_access": Some values do not have unique names */
/* WARNING: Enum "_snd_pcm_format": Some values do not have unique names */
/* WARNING: Enum "_snd_pcm_subformat": Some values do not have unique names */

int _snd_pcm_hw_params(snd_pcm_t *pcm,snd_pcm_hw_params_t *params)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  snd_pcm_hw_params_t *params_local;
  snd_pcm_t *pcm_local;
  snd_pcm_sw_params_t sw;
  int err;
  
  iVar1 = snd_pcm_hw_refine(pcm,params);
  if (-1 < iVar1) {
    snd_pcm_hw_params_choose(pcm,params);
    snd_pcm_hw_free(pcm);
    iVar1 = ioctl(pcm->fd,0xc2604111,params);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      iVar1 = -*piVar3;
    }
    else {
      pcm->setup = 1;
      memcpy(&pcm->hw_params,params,0x260);
      snd_pcm_hw_params_get_access(params,&pcm->_access);
      snd_pcm_hw_params_get_format(params,&pcm->format);
      snd_pcm_hw_params_get_subformat(params,&pcm->subformat);
      snd_pcm_hw_params_get_channels(params,&pcm->channels);
      snd_pcm_hw_params_get_rate(params,&pcm->rate,(int *)0x0);
      snd_pcm_hw_params_get_period_time(params,&pcm->period_time,(int *)0x0);
      snd_pcm_hw_params_get_period_size(params,&pcm->period_size,(int *)0x0);
      snd_pcm_hw_params_get_buffer_size(params,&pcm->buffer_size);
      uVar2 = snd_pcm_format_physical_width(pcm->format);
      pcm->sample_bits = uVar2;
      pcm->frame_bits = pcm->sample_bits * pcm->channels;
      memset(&sw,0,0x88);
      snd_pcm_sw_params_default(pcm,&sw);
      snd_pcm_sw_params(pcm,&sw);
      if ((((pcm->_access == SND_PCM_ACCESS_MMAP_INTERLEAVED) ||
           (pcm->_access == SND_PCM_ACCESS_MMAP_NONINTERLEAVED)) ||
          (pcm->_access == SND_PCM_ACCESS_MMAP_COMPLEX)) && (iVar1 = _snd_pcm_mmap(pcm), iVar1 < 0))
      {
        _snd_pcm_munmap(pcm);
        return iVar1;
      }
      _snd_pcm_sync_ptr(pcm,0);
      iVar1 = 0;
    }
  }
  return iVar1;
}

