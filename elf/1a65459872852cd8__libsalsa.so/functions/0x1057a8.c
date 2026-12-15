// 功能：功能未能确认；可见对 snd_pcm_stream_name、snd_output_printf 的调用。
// rea decompile_all
// name: snd_pcm_dump_hw_setup
// address: 0x1057a8
// body: available
// range: 0x1057a8-0x105983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_snd_pcm_stream": Some values do not have unique names */
/* WARNING: Enum "_snd_pcm_access": Some values do not have unique names */
/* WARNING: Enum "_snd_pcm_format": Some values do not have unique names */
/* WARNING: Enum "_snd_pcm_subformat": Some values do not have unique names */

int snd_pcm_dump_hw_setup(snd_pcm_t *pcm,snd_output_t *out)

{
  char *pcVar1;
  double param2;
  snd_output_t *out_local;
  snd_pcm_t *pcm_local;
  
  pcVar1 = snd_pcm_stream_name(pcm->stream);
  snd_output_printf(out,"  stream       : %s\n",pcVar1);
  pcVar1 = snd_pcm_access_name(pcm->_access);
  snd_output_printf(out,"  access       : %s\n",pcVar1);
  pcVar1 = snd_pcm_format_name(pcm->format);
  snd_output_printf(out,"  format       : %s\n",pcVar1);
  pcVar1 = snd_pcm_subformat_name(pcm->subformat);
  snd_output_printf(out,"  subformat    : %s\n",pcVar1);
  snd_output_printf(out,"  channels     : %u\n",pcm->channels);
  snd_output_printf(out,"  rate         : %u\n",pcm->rate);
  if ((pcm->hw_params).rate_den == 0) {
    param2 = 0.0;
  }
  else {
    param2 = (double)(pcm->hw_params).rate_num / (double)(pcm->hw_params).rate_den;
  }
  snd_output_printf(out,"  exact rate   : %g (%u/%u)\n",param2,(pcm->hw_params).rate_num,
                    (pcm->hw_params).rate_den);
  snd_output_printf(out,"  msbits       : %u\n",(pcm->hw_params).msbits);
  snd_output_printf(out,"  buffer_size  : %lu\n",pcm->buffer_size);
  snd_output_printf(out,"  period_size  : %lu\n",pcm->period_size);
  snd_output_printf(out,"  period_time  : %u\n",pcm->period_time);
  return 0;
}

