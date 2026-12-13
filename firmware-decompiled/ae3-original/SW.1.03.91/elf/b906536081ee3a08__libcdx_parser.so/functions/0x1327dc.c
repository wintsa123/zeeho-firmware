// 功能：功能未能确认；可见对 readStsc、readStts 的调用。
// rea decompile_all
// name: calcCurrentSttsDtsStco
// address: 0x1327dc
// body: available
// range: 0x1327dc-0x132da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 calcCurrentSttsDtsStco
                    (CdxMovParser *p,MOVStreamContext *st,cdx_uint32 *stsc_first_flag,
                    CalcSampleParameter *calc_sample_parameter)

{
  int iVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  MOVContext *c_00;
  CalcSampleParameter *calc_sample_parameter_local;
  cdx_uint32 *stsc_first_flag_local;
  MOVStreamContext *st_local;
  CdxMovParser *p_local;
  cdx_uint32 idx;
  MOVContext *c;
  
  calc_sample_parameter->curr_chunk_duration = 0;
  c_00 = p->privData;
  do {
    if (p->exitFlag != 0) {
      return -1;
    }
    if (calc_sample_parameter->stsc_next <= (st->mov_idx_curr).stco_idx + 1) {
      iVar1 = (st->mov_idx_curr).stsc_idx * 0xc;
      cVar2 = readStsc(c_00,st,iVar1 + 4);
      calc_sample_parameter->stsc_samples = cVar2;
      cVar2 = readStsc(c_00,st,iVar1 + 0xc);
      calc_sample_parameter->stsc_next = cVar2;
      (st->mov_idx_curr).stsc_idx = (st->mov_idx_curr).stsc_idx + 1;
      if (st->stsc_size <= (st->mov_idx_curr).stsc_idx) {
        calc_sample_parameter->stsc_next = 0x7fffffff;
      }
    }
    if (*stsc_first_flag == 0) {
      *stsc_first_flag = 1;
    }
    else {
      calc_sample_parameter->stsz_acc =
           calc_sample_parameter->stsz_acc + calc_sample_parameter->stsc_samples;
    }
    if (st->stts_size == 1) {
      if (*stsc_first_flag == 2) {
        if (calc_sample_parameter->seek_subtitle_sample < calc_sample_parameter->stsz_acc)
        goto LAB_00132cb4;
      }
      else if (calc_sample_parameter->seek_audio_sample < calc_sample_parameter->stsz_acc)
      goto LAB_00132cb4;
    }
    else if (*stsc_first_flag == 2) {
      calc_sample_parameter->curr_chunk_duration =
           calc_sample_parameter->curr_chunk_duration +
           (ulong)calc_sample_parameter->stsc_samples *
           (long)calc_sample_parameter->stts_sample_duration;
      if (calc_sample_parameter->seek_dts < calc_sample_parameter->curr_chunk_duration)
      goto LAB_00132cb4;
      if (((st->mov_idx_curr).stts_samples_acc < calc_sample_parameter->stsz_acc) &&
         ((st->mov_idx_curr).stts_idx < st->stts_size - 1)) {
        cVar2 = (st->mov_idx_curr).stts_idx * 8;
        cVar3 = readStts(c_00,st,cVar2);
        calc_sample_parameter->stts_sample_count = cVar3;
        cVar2 = readStts(c_00,st,cVar2 + 4);
        calc_sample_parameter->stts_sample_duration = cVar2;
        (st->mov_idx_curr).stts_samples_acc =
             (st->mov_idx_curr).stts_samples_acc + calc_sample_parameter->stts_sample_count;
        (st->mov_idx_curr).stts_duration_acc =
             (st->mov_idx_curr).stts_duration_acc +
             (long)calc_sample_parameter->stts_sample_count *
             (long)calc_sample_parameter->stts_sample_duration;
        (st->mov_idx_curr).stts_sample_duration = calc_sample_parameter->stts_sample_duration;
        (st->mov_idx_curr).stts_idx = (st->mov_idx_curr).stts_idx + 1;
      }
    }
    else {
      do {
        if (p->exitFlag != 0) {
          return -1;
        }
        if ((calc_sample_parameter->stsz_acc <= (st->mov_idx_curr).stts_samples_acc) ||
           (st->stts_size - 1 < (st->mov_idx_curr).stts_idx)) break;
        cVar2 = (st->mov_idx_curr).stts_idx * 8;
        cVar3 = readStts(c_00,st,cVar2);
        calc_sample_parameter->stts_sample_count = cVar3;
        cVar2 = readStts(c_00,st,cVar2 + 4);
        calc_sample_parameter->stts_sample_duration = cVar2;
        (st->mov_idx_curr).stts_samples_acc =
             (st->mov_idx_curr).stts_samples_acc + calc_sample_parameter->stts_sample_count;
        (st->mov_idx_curr).stts_duration_acc =
             (st->mov_idx_curr).stts_duration_acc +
             (long)calc_sample_parameter->stts_sample_count *
             (long)calc_sample_parameter->stts_sample_duration;
        (st->mov_idx_curr).stts_sample_duration = calc_sample_parameter->stts_sample_duration;
        (st->mov_idx_curr).stts_idx = (st->mov_idx_curr).stts_idx + 1;
      } while ((st->mov_idx_curr).stts_duration_acc <= calc_sample_parameter->seek_dts);
      calc_sample_parameter->curr_chunk_duration =
           (st->mov_idx_curr).stts_duration_acc -
           (ulong)(st->mov_idx_curr).stts_sample_duration *
           (ulong)((st->mov_idx_curr).stts_samples_acc - calc_sample_parameter->stsz_acc);
      if ((st->mov_idx_curr).stts_samples_acc < calc_sample_parameter->stsz_acc) {
        calc_sample_parameter->curr_chunk_duration = (st->mov_idx_curr).stts_duration_acc;
        goto LAB_00132cb4;
      }
      if (calc_sample_parameter->seek_dts < calc_sample_parameter->curr_chunk_duration)
      goto LAB_00132cb4;
    }
    if (st->stco_size <= (st->mov_idx_curr).stco_idx) {
      st->read_va_end = 1;
LAB_00132cb4:
      if (st->stts_size == 1) {
        if (st->stco_size == 1) {
          if (*stsc_first_flag == 2) {
            calc_sample_parameter->curr_chunk_duration =
                 (ulong)calc_sample_parameter->seek_subtitle_sample *
                 (long)calc_sample_parameter->stts_sample_duration;
          }
          else {
            calc_sample_parameter->curr_chunk_duration =
                 (ulong)calc_sample_parameter->seek_audio_sample *
                 (long)calc_sample_parameter->stts_sample_duration;
          }
        }
        else {
          calc_sample_parameter->curr_chunk_duration =
               (ulong)calc_sample_parameter->stsz_acc *
               (long)calc_sample_parameter->stts_sample_duration;
        }
      }
      (st->mov_idx_curr).current_dts = calc_sample_parameter->curr_chunk_duration;
      (st->mov_idx_curr).stsc_samples = calc_sample_parameter->stsc_samples;
      (st->mov_idx_curr).stsc_end = calc_sample_parameter->stsc_next;
      (st->mov_idx_curr).chunk_idx = (st->mov_idx_curr).stco_idx;
      return 0;
    }
    (st->mov_idx_curr).stco_idx = (st->mov_idx_curr).stco_idx + 1;
  } while( true );
}

