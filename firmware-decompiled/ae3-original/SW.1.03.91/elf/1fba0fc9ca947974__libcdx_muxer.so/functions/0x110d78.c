// 功能：功能未能确认；可见对 tsPut16Bits、tsWriteSection1 的调用。
// rea decompile_all
// name: tsWritePmt
// address: 0x110d78
// body: available
// range: 0x110d78-0x111093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 tsWritePmt(TsMuxContext_conflict *s,MpegTSService *service)

{
  MuxCodecID MVar1;
  cdx_uint8 *pcVar2;
  cdx_uint8 *pcVar3;
  int iVar4;
  void *pvVar5;
  MpegTSService *service_local;
  TsMuxContext_conflict *s_local;
  cdx_uint8 *q;
  cdx_uint8 data [1012];
  cdx_uint8 *desc_length_ptr;
  MpegTSWriteStream *ts_st;
  AVStream *st;
  cdx_int32 ret;
  int val;
  cdx_uint8 *program_info_length_ptr;
  int i;
  int stream_type;
  
  stream_type = -1;
  q = data;
  tsPut16Bits(&q,service->pcr_pid | 0xe000);
  pcVar2 = q;
  iVar4 = ((int)(q + 2) - (int)q) + -2;
  pcVar3 = q + 2;
  *q = (byte)((uint)iVar4 >> 8) | 0xf0;
  q = pcVar3;
  pcVar2[1] = (cdx_uint8)iVar4;
  i = 0;
  do {
    if (s->nb_streams <= i) {
      iVar4 = tsWriteSection1(&service->pmt,2,service->sid,1,0,0,data,(int)q - (int)data);
      if ((iVar4 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsWriteSection1() failed\x1b[0m\n",
               _pthread_cond_wait,"awplayer","tsWritePmt",0x19b,"tsWritePmt",0x19b);
      }
      return iVar4;
    }
    pvVar5 = s->streams[i]->priv_data;
    MVar1 = (s->streams[i]->codec).codec_id;
    if (MVar1 == MUX_CODEC_ID_AAC) {
      stream_type = 0xf;
    }
    else if (MVar1 < 0x41) {
      if (MVar1 == MUX_CODEC_ID_H264) {
        stream_type = 0x1b;
      }
      else {
LAB_00110ea0:
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merror type\x1b[0m\n",_pthread_cond_wait,"awplayer",
                 "tsWritePmt",0x182);
        }
      }
    }
    else if (MVar1 == MUX_CODEC_ID_ADPCM) {
      stream_type = 0x83;
    }
    else {
      if (MVar1 != MUX_CODEC_ID_H265) goto LAB_00110ea0;
      stream_type = 0x24;
    }
    *q = (cdx_uint8)stream_type;
    q = q + 1;
    tsPut16Bits(&q,*(uint *)((long)pvVar5 + 8) | 0xe000);
    pcVar2 = q;
    pcVar3 = q + 2;
    if (stream_type == 0x83) {
      q[2] = 0x83;
      q[3] = '\x02';
      q[4] = 'F';
      q[5] = '?';
      pcVar3 = q + 6;
    }
    q = pcVar3;
    iVar4 = ((int)q - (int)pcVar2) + -2;
    *pcVar2 = (byte)((uint)iVar4 >> 8) | 0xf0;
    pcVar2[1] = (cdx_uint8)iVar4;
    i = i + 1;
  } while( true );
}

