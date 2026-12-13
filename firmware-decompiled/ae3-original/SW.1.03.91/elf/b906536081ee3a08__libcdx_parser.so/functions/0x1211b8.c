// 功能：功能未能确认；可见对 AsfPsrCoreRead、__assert_fail 的调用。
// rea decompile_all
// name: asfOnPrefetch
// address: 0x1211b8
// body: available
// range: 0x1211b8-0x12170b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1214a4 to 0x10e4a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int asfOnPrefetch(AsfParserImplS *impl,CdxPacketT *pkt)

{
  long lVar1;
  int iVar2;
  cdx_char *pcVar3;
  CdxPacketT *pkt_local;
  AsfParserImplS *impl_local;
  cdx_int32 result;
  BufStoreS *store;
  
  memset(pkt,0,0x50);
  iVar2 = AsfPsrCoreRead(impl->ctx);
  if (iVar2 == 0) {
    pkt->type = (impl->ctx->asf_st->codec).codec_type;
    pkt->pts = (impl->ctx->packet_frag_timestamp - (ulong)(impl->ctx->hdr).preroll) * 1000;
    pkt->streamIndex = impl->ctx->asf_st->typeIndex;
    if (pkt->type == 0) {
      if (5 < pkt->streamIndex) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: == stream index large than limited\n",_usleep,"awplayer",
                 "asfOnPrefetch",0x81);
        }
        return -1;
      }
      lVar1 = (long)pkt->streamIndex + 0xc;
    }
    else {
      lVar1 = (long)pkt->streamIndex + 0x11;
    }
    store = (BufStoreS *)((long)&impl->mutex + lVar1 * 0x10 + -0x18);
    if (store->buf == (cdx_char *)0x0) {
      pcVar3 = malloc(0x400000);
      store->buf = pcVar3;
    }
    if (0x400000 < *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) + impl->ctx->packet_frag_size
       ) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:store->len(%d), impl->ctx->packet_frag_size(%d), impl->ctx->packet_timestamp(%d)\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","asfOnPrefetch",0x91,
               "store->len + impl->ctx->packet_frag_size <= BUF_STORE_SIZE",
               (ulong)*(uint *)((long)&impl->mutex + lVar1 * 0x10 + -0x10),
               (ulong)(uint)impl->ctx->packet_frag_size,impl->ctx->packet_timestamp);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","AsfParserItf.c",0x91,"asfOnPrefetch");
    }
    if (pkt->type == 0) {
      if ((impl->ctx->frame_ctrl & 2U) == 0) {
        if ((impl->ctx->frame_ctrl & 1U) == 0) {
          if (*(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) == 0) {
            CdxStreamRead(impl->stream,store->buf,impl->ctx->packet_frag_size);
            *(undefined4 *)((long)&impl->mutex + lVar1 * 0x10 + -0xc) = 1;
            *(int *)((impl->mutex).__size + lVar1 * 0x10 + -0x10) = impl->ctx->packet_frag_size;
            pkt->length = *(cdx_int32 *)((impl->mutex).__size + lVar1 * 0x10 + -0x10);
          }
          else {
            CdxStreamRead(impl->stream,
                          store->buf + *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10),
                          impl->ctx->packet_frag_size);
            *(undefined4 *)((long)&impl->mutex + lVar1 * 0x10 + -0xc) = 0;
            *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) =
                 *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) + impl->ctx->packet_frag_size;
            pkt->length = 0;
          }
        }
        else {
          CdxStreamRead(impl->stream,
                        store->buf + *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10),
                        impl->ctx->packet_frag_size);
          *(undefined4 *)((long)&impl->mutex + lVar1 * 0x10 + -0xc) = 0;
          *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) =
               *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) + impl->ctx->packet_frag_size;
          pkt->length = 0;
        }
      }
      else {
        CdxStreamRead(impl->stream,store->buf + *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10),
                      impl->ctx->packet_frag_size);
        *(undefined4 *)((long)&impl->mutex + lVar1 * 0x10 + -0xc) = 1;
        *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) =
             *(int *)((long)&impl->mutex + lVar1 * 0x10 + -0x10) + impl->ctx->packet_frag_size;
        pkt->length = *(cdx_int32 *)((impl->mutex).__size + lVar1 * 0x10 + -0x10);
      }
    }
    else {
      CdxStreamRead(impl->stream,store->buf,impl->ctx->packet_frag_size);
      *(undefined4 *)((long)&impl->mutex + lVar1 * 0x10 + -0xc) = 1;
      *(int *)((impl->mutex).__size + lVar1 * 0x10 + -0x10) = impl->ctx->packet_frag_size;
      pkt->length = *(cdx_int32 *)((impl->mutex).__size + lVar1 * 0x10 + -0x10);
    }
    iVar2 = 0;
  }
  else if (iVar2 == 7) {
    impl->mErrno = 7;
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Try to read sample failed! EOS!\n",_usleep,"awplayer","asfOnPrefetch",
             0x6d);
    }
    iVar2 = -1;
  }
  else {
    impl->mErrno = 3;
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Try to read sample failed! IO_ERROR!\n",_usleep,"awplayer",
             "asfOnPrefetch",0x73);
    }
    iVar2 = -1;
  }
  return iVar2;
}

