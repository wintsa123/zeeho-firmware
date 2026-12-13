// 功能：功能未能确认；可见对 ApeSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: CdxApeParserRead
// address: 0x1b4f20
// body: available
// range: 0x1b4f20-0x1b542f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxApeParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  cdx_int32 cVar1;
  undefined1 *puVar2;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  APEParserImpl *pApe;
  cdx_uint8 *ptr;
  int nretsize;
  int nreadsize;
  cdx_int64 nreadpos;
  int nblocks;
  int ret;
  
  ret = 0;
  puVar2 = pkt->buf;
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpApe file parser read failed!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","CdxApeParserRead",0x227);
    }
    ret = -1;
  }
  else {
    if ((*(uint *)&parser[0xb].ops <= *(uint *)&parser[6].field_0x4) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: pApe file is eos\n",_usleep,"awplayer","CdxApeParserRead",0x22e);
    }
    cVar1 = *(cdx_int32 *)
             (*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20 + 0xc);
    if (*(int *)&parser[6].field_0x4 == *(int *)&parser[0xb].ops + -1) {
      nblocks = *(int *)&parser[0xb].field_0x4;
    }
    else {
      nblocks = parser[0xb].type;
    }
    if ((*(int *)(*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20 + 0xc) < 1) ||
       (0x7fffffff - *(int *)&parser[0x10].field_0x4 <
        *(int *)(*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20 + 0xc))) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: invalid packet size: %d\n\n",_usleep,"awplayer","CdxApeParserRead",
               0x241,*(int *)(*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20 +
                             0xc));
      }
      *(int *)&parser[6].field_0x4 = *(int *)&parser[6].field_0x4 + 1;
    }
    else {
      *puVar2 = (char)nblocks;
      puVar2[1] = (char)((uint)nblocks >> 8);
      puVar2[2] = (char)((uint)nblocks >> 0x10);
      puVar2[3] = (char)((uint)nblocks >> 0x18);
      puVar2[4] = (char)*(undefined4 *)
                         (*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20 + 0x10
                         );
      puVar2[5] = (char)((uint)*(undefined4 *)
                                (*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20
                                + 0x10) >> 8);
      puVar2[6] = (char)((uint)*(undefined4 *)
                                (*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20
                                + 0x10) >> 0x10);
      puVar2[7] = (char)((uint)*(undefined4 *)
                                (*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20
                                + 0x10) >> 0x18);
      ret = ApeSeek(*(CdxStreamT **)(parser + 1),
                    *(cdx_int64 *)
                     (*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20),0,
                    *(cdx_int64 *)(parser + 0x11));
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxApeParserRead Failed to seek\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","CdxApeParserRead",0x255);
        }
        ret = -1;
      }
      else {
        cVar1 = CdxStreamRead(*(CdxStreamT **)(parser + 1),puVar2 + 8,cVar1);
        if (cVar1 < 1) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: CdxApeParserRead Overflow\n",_usleep,"awplayer",
                   "CdxApeParserRead",0x25d);
          }
          ret = -1;
        }
        else {
          if (*(int *)&parser[6].ops == 0) {
            if (parser[0x10].type == CDX_PARSER_MOV) {
              pkt->pts = *(int64_t *)
                          (*(long *)(parser + 7) + (ulong)*(uint *)&parser[6].field_0x4 * 0x20 +
                          0x18);
            }
            else {
              pkt->pts = (int64_t)parser[0xf].ops;
            }
          }
          else {
            pkt->pts = (int64_t)parser[0xf].ops;
          }
          *(int *)&parser[6].field_0x4 = *(int *)&parser[6].field_0x4 + 1;
          *(undefined4 *)&parser[6].ops = 0;
        }
      }
    }
  }
  return ret;
}

