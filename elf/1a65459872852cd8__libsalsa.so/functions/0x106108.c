// 功能：功能未能确认；可见对 snd_pcm_area_silence、snd_pcm_format_physical_width 的调用。
// rea decompile_all
// name: snd_pcm_area_copy
// address: 0x106108
// body: available
// range: 0x106108-0x1062cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_format": Some values do not have unique names */

int snd_pcm_area_copy(snd_pcm_channel_area_t *dst_area,snd_pcm_uframes_t dst_offset,
                     snd_pcm_channel_area_t *src_area,snd_pcm_uframes_t src_offset,uint samples,
                     snd_pcm_format_t format)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  snd_pcm_format_t format_local;
  uint samples_local;
  snd_pcm_uframes_t src_offset_local;
  snd_pcm_channel_area_t *src_area_local;
  snd_pcm_uframes_t dst_offset_local;
  snd_pcm_channel_area_t *dst_area_local;
  int dst_step;
  int src_step;
  int width;
  char *dst;
  char *src;
  
  if (dst_area->addr == (void *)0x0) {
    iVar4 = 0;
  }
  else if ((dst_area == src_area) && (dst_offset == src_offset)) {
    iVar4 = 0;
  }
  else if (src_area->addr == (void *)0x0) {
    iVar4 = snd_pcm_area_silence(dst_area,dst_offset,samples,format);
  }
  else {
    uVar5 = snd_pcm_format_physical_width(format);
    if ((int)uVar5 < 8) {
      iVar4 = area_copy_4bit(dst_area,dst_offset,src_area,src_offset,samples,format);
    }
    else {
      src = snd_pcm_channel_area_addr(src_area,src_offset);
      dst = snd_pcm_channel_area_addr(dst_area,dst_offset);
      if ((src_area->step == uVar5) && (dst_area->step == uVar5)) {
        memcpy(dst,src,(ulong)(uVar5 * samples >> 3));
        iVar4 = 0;
      }
      else {
        uVar2 = src_area->step;
        uVar3 = dst_area->step;
        uVar1 = uVar5 + 7;
        if (-1 < (int)uVar5) {
          uVar1 = uVar5;
        }
        samples_local = samples;
        while (samples_local != 0) {
          memcpy(dst,src,(long)((int)uVar1 >> 3));
          src = src + (int)(uVar2 >> 3);
          dst = dst + (int)(uVar3 >> 3);
          samples_local = samples_local - 1;
        }
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

