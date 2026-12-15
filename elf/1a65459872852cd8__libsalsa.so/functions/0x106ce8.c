// 功能：功能未能确认；可见对 _snd_pcm_sync_ptr、snd_pcm_mmap_avail 的调用。
// rea decompile_all
// name: snd_pcm_avail_update
// address: 0x106ce8
// body: available
// range: 0x106ce8-0x106d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_state": Some values do not have unique names */

snd_pcm_sframes_t snd_pcm_avail_update(snd_pcm_t *pcm)

{
  snd_pcm_state_t sVar1;
  int iVar2;
  snd_pcm_uframes_t sVar3;
  int *piVar4;
  snd_pcm_t *pcm_local;
  snd_pcm_uframes_t avail;
  
  _snd_pcm_sync_ptr(pcm,0);
  sVar3 = snd_pcm_mmap_avail(pcm);
  sVar1 = snd_pcm_state(pcm);
  if (sVar1 == SND_PCM_STATE_RUNNING) {
    if ((pcm->sw_params).stop_threshold <= sVar3) {
      iVar2 = ioctl(pcm->fd,0x4148);
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        return (long)-*piVar4;
      }
      return -0x20;
    }
  }
  else if (sVar1 == SND_PCM_STATE_XRUN) {
    return -0x20;
  }
  return sVar3;
}

