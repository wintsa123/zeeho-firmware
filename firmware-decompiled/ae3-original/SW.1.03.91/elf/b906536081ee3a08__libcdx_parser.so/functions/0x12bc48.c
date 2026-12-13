// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseCmov
// address: 0x12bc48
// body: available
// range: 0x12bc48-0x12bfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseCmov(MOVContext *c,MOV_atom_t a)

{
  cdx_uint32 cVar1;
  int iVar2;
  MOV_atom_t a_local;
  MOVContext *c_local;
  int64_t moov_data_len;
  uint8_t *moov_data;
  int64_t cmvd_len;
  int64_t dcom_len;
  int64_t cmov_len;
  uint8_t *cmov_data;
  int offset;
  int ret;
  
  a_local.size = a.size;
  ret = -1;
  offset = 0;
  cmov_data = c->moov_buffer + a.offset;
  cmov_len = (int64_t)a_local.size;
  cVar1 = MoovGetBe32(cmov_data);
  dcom_len = (int64_t)cVar1;
  if (dcom_len == 0xc) {
    offset = offset + 4;
    cVar1 = MoovGetLe32(cmov_data + offset);
    if (cVar1 == 0x6d6f6364) {
      offset = offset + 4;
      cVar1 = MoovGetLe32(cmov_data + offset);
      if (cVar1 == 0x62696c7a) {
        offset = offset + 4;
        cVar1 = MoovGetBe32(cmov_data + offset);
        cmvd_len = (int64_t)cVar1;
        offset = offset + 4;
        cVar1 = MoovGetLe32(cmov_data + offset);
        if (cVar1 == 0x64766d63) {
          offset = offset + 4;
          cVar1 = MoovGetBe32(cmov_data + offset);
          moov_data_len = (int64_t)cVar1;
          offset = offset + 4;
          moov_data = malloc(moov_data_len);
          iVar2 = uncompress(moov_data,&moov_data_len,cmov_data + offset,cmov_len - offset);
          if (iVar2 == 0) {
            free(c->moov_buffer);
            c->moov_buffer = moov_data;
            c->moov_size = (cdx_uint32)moov_data_len;
            iVar2 = (*g_mov_top_parser[2].movParserFunc)(c,c->moov_buffer,a);
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31muncompress cmov data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","_MovParseCmov",0x8fa);
            }
            free(moov_data);
            iVar2 = -1;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minvalid data\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","_MovParseCmov",0x8ed);
          }
          iVar2 = -1;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid data\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","_MovParseCmov",0x8e3);
        }
        iVar2 = -1;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid data\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "_MovParseCmov",0x8dd);
      }
      iVar2 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid data, <%ld>\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","_MovParseCmov",0x8d7,dcom_len);
    }
    iVar2 = -1;
  }
  return iVar2;
}

