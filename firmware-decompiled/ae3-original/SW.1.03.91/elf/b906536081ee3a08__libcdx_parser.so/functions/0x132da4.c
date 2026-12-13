// 功能：功能未能确认；可见对 loadFirstStscAndStts、calcCurrentSttsDtsStco 的调用。
// rea decompile_all
// name: seekAudioSample
// address: 0x132da4
// body: available
// range: 0x132da4-0x133227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 seekAudioSample(CdxMovParser *p,MOVStreamContext *st,MOVContext *c,cdx_int32 seconds)

{
  cdx_uint32 cVar1;
  ulong uVar2;
  cdx_int32 seconds_local;
  MOVContext *c_local;
  MOVStreamContext *st_local;
  CdxMovParser *p_local;
  CalcSampleParameter calc_sample_parameter;
  cdx_uint32 stsc_first_flag;
  cdx_uint64 curr_sample_siez;
  cdx_int32 ret;
  cdx_int32 chunk_num;
  cdx_uint32 idx;
  cdx_int32 i;
  
  stsc_first_flag = 0;
  i = 0;
  chunk_num = 0;
  calc_sample_parameter.stsz_acc = 0;
  calc_sample_parameter.seek_audio_sample = 0;
  calc_sample_parameter.stts_sample_duration = 0;
  (st->mov_idx_curr).stco_idx = 0;
  if (c->has_video == 0) {
    calc_sample_parameter.seek_dts = (ulong)((long)st->time_scale * (long)seconds) / 1000;
  }
  else {
    uVar2 = (ulong)c->streams[(int)(uint)c->video_stream_idx]->time_scale;
    calc_sample_parameter.seek_dts = 0;
    if (uVar2 != 0) {
      calc_sample_parameter.seek_dts =
           ((c->streams[(int)(uint)c->video_stream_idx]->mov_idx_curr).current_dts *
           (long)st->time_scale) / uVar2;
    }
  }
  ret = loadFirstStscAndStts(p,st,&calc_sample_parameter);
  if (-1 < ret) {
    if (st->stts_size == 1) {
      calc_sample_parameter.seek_audio_sample = 0;
      if ((long)calc_sample_parameter.stts_sample_duration != 0) {
        calc_sample_parameter.seek_audio_sample =
             (cdx_uint32)
             (calc_sample_parameter.seek_dts /
             (ulong)(long)calc_sample_parameter.stts_sample_duration);
      }
    }
    ret = calcCurrentSttsDtsStco(p,st,&stsc_first_flag,&calc_sample_parameter);
    if (-1 < ret) {
      ret = seekCurrentStsc(p,st,&calc_sample_parameter);
      if (ret < 0) {
        ret = 0;
      }
      else {
        (st->mov_idx_curr).stsc_samples = calc_sample_parameter.stsc_samples;
        (st->mov_idx_curr).stsc_end = 0;
        calc_sample_parameter.stsz_acc =
             calc_sample_parameter.stsz_acc +
             calc_sample_parameter.stsc_samples *
             (((st->mov_idx_curr).stco_idx - calc_sample_parameter.stsc_first) + 1);
        if (st->sample_size == 0) {
          (st->mov_idx_curr).stsz_idx = calc_sample_parameter.stsz_acc;
        }
        else {
          (st->mov_idx_curr).stsz_idx = 0;
        }
        if (st->stco_size == 1) {
          (st->mov_idx_curr).sample_idx = calc_sample_parameter.seek_audio_sample;
          (st->mov_idx_curr).stsz_idx = 0;
          (st->mov_idx_curr).chunk_sample_size = 0;
          for (idx = 0; idx < calc_sample_parameter.seek_audio_sample; idx = idx + 1) {
            cVar1 = readStsz(c,st,(st->mov_idx_curr).stsz_idx << 2);
            (st->mov_idx_curr).chunk_sample_size = cVar1 + (st->mov_idx_curr).chunk_sample_size;
            (st->mov_idx_curr).stsz_idx = (st->mov_idx_curr).stsz_idx + 1;
          }
          (st->mov_idx_curr).chunk_sample_idx = calc_sample_parameter.seek_audio_sample;
          c->chunk_sample_idx_assgin_by_seek = 1;
        }
        else if ((st->stts_size < 2) || (calc_sample_parameter.stsc_samples < 0xb)) {
          (st->mov_idx_curr).sample_idx = calc_sample_parameter.stsz_acc;
          (st->mov_idx_curr).chunk_sample_size = 0;
          (st->mov_idx_curr).chunk_sample_idx = 0;
          if ((st->eCodecFormat != 10) &&
             ((st->stts_size == 1 &&
              (chunk_num = calc_sample_parameter.seek_audio_sample - calc_sample_parameter.stsz_acc,
              0 < chunk_num)))) {
            for (i = 0; i < chunk_num; i = i + 1) {
              curr_sample_siez = 0;
              cVar1 = readStsz(c,st,(st->mov_idx_curr).stsz_idx << 2);
              (st->mov_idx_curr).stsz_idx = (st->mov_idx_curr).stsz_idx + 1;
              (st->mov_idx_curr).chunk_sample_idx = (st->mov_idx_curr).chunk_sample_idx + 1;
              (st->mov_idx_curr).chunk_sample_size = (st->mov_idx_curr).chunk_sample_size + cVar1;
            }
            (st->mov_idx_curr).sample_idx = calc_sample_parameter.seek_audio_sample;
            (st->mov_idx_curr).current_dts =
                 (ulong)calc_sample_parameter.seek_audio_sample *
                 (long)calc_sample_parameter.stts_sample_duration;
          }
        }
        else {
          (st->mov_idx_curr).sample_idx =
               calc_sample_parameter.stsz_acc + calc_sample_parameter.stsc_samples;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: --- sample_idx=%d\n",_MD5_Final,"awplayer","seekAudioSample",
                   0x4d9,(st->mov_idx_curr).sample_idx);
          }
          (st->mov_idx_curr).stco_idx = (st->mov_idx_curr).stco_idx + 1;
          (st->mov_idx_curr).stsz_idx = (st->mov_idx_curr).sample_idx;
          (st->mov_idx_curr).chunk_idx = (st->mov_idx_curr).chunk_idx + 1;
          (st->mov_idx_curr).chunk_sample_size = 0;
          (st->mov_idx_curr).chunk_sample_idx = 0;
        }
        ret = 0;
      }
    }
  }
  return ret;
}

