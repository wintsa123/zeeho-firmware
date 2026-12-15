// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CdxMpgParserRead
// address: 0x19ff7c
// body: available
// range: 0x19ff7c-0x1a06b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 CdxMpgParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  int dstLen2;
  int dstLen1;
  int srcLen2;
  int srcLen1;
  int nCpyLen;
  cdx_uint8 *pDataBuf2;
  cdx_uint8 *pDataBuf1;
  MpgCheckH264NulT *pMpgCheckNulT;
  MpgParserContextT *mMpgParserCxt;
  CdxMpgParserT *pCdxMpgParserT;
  cdx_uint8 i;
  cdx_uint32 nRemainSize;
  cdx_uint8 *pBufPtr;
  
  lVar4 = *(long *)(parser + 1);
  if ((*(char *)(lVar4 + 0x76ec) == '\0') && (*(int *)(lVar4 + 0x38) == 0)) {
    if (pkt->buflen < pkt->length) {
      pvVar5 = *(void **)(lVar4 + 0x10);
      iVar2 = pkt->buflen;
      iVar1 = pkt->length;
      iVar3 = pkt->buflen;
      memcpy(pkt->buf,pvVar5,(long)pkt->buflen);
      memcpy(pkt->ringBuf,(void *)((long)pvVar5 + (long)iVar2),(ulong)(uint)(iVar1 - iVar3));
    }
    else {
      memcpy(pkt->buf,*(void **)(lVar4 + 0x10),(long)pkt->length);
    }
    pkt->pts = -1;
    pkt->flags = pkt->flags | 6;
    if (*(int *)&parser[0x1e4].ops != 0) {
      pkt->pts = (ulong)(uint)(*(int *)&parser[0x1e4].ops * 1000);
      *(undefined4 *)&parser[0x1e4].ops = 0;
    }
  }
  else {
    if ((pkt->type == 0) && ((parser[10].type == 0x115 || (parser[10].type == 0x116)))) {
      pvVar5 = pkt->buf;
      if (((0 < pkt->length) && (*(char *)(lVar4 + 0x1d8) != '\0')) &&
         (*(char *)(lVar4 + 0x1d9) != '\0')) {
        if (pkt->buflen == pkt->length) {
          if (*(ulong *)(lVar4 + 0x1e0) < *(ulong *)(lVar4 + 0x1e8)) {
            memcpy(pvVar5,*(void **)(lVar4 + 0x1e0),(ulong)(uint)pkt->buflen);
          }
          else {
            iVar2 = (int)*(undefined8 *)(lVar4 + 0x208) - (int)*(undefined8 *)(lVar4 + 0x1e0);
            memcpy(pvVar5,*(void **)(lVar4 + 0x1e0),(long)iVar2);
            memcpy((void *)((long)pvVar5 + (long)iVar2),*(void **)(lVar4 + 0x200),
                   (long)((int)*(undefined8 *)(lVar4 + 0x1e8) - (int)*(undefined8 *)(lVar4 + 0x200))
                  );
          }
        }
        else if (*(ulong *)(lVar4 + 0x1e0) < *(ulong *)(lVar4 + 0x1e8)) {
          memcpy(pkt->buf,*(void **)(lVar4 + 0x1e0),(long)pkt->buflen);
          memcpy(pkt->ringBuf,(void *)(*(long *)(lVar4 + 0x1e0) + (long)pkt->buflen),
                 (long)pkt->ringBufLen);
        }
        else {
          iVar3 = (int)*(undefined8 *)(lVar4 + 0x208) - (int)*(undefined8 *)(lVar4 + 0x1e0);
          uVar6 = *(undefined8 *)(lVar4 + 0x1e8);
          uVar7 = *(undefined8 *)(lVar4 + 0x200);
          iVar2 = pkt->buflen;
          iVar1 = pkt->ringBufLen;
          if (iVar2 < iVar3) {
            memcpy(pkt->buf,*(void **)(lVar4 + 0x1e0),(long)iVar2);
            pvVar5 = pkt->ringBuf;
            memcpy(pvVar5,(void *)(*(long *)(lVar4 + 0x1e0) + (long)iVar2),(long)(iVar3 - iVar2));
            memcpy((void *)((long)pvVar5 + (long)(iVar3 - iVar2)),*(void **)(lVar4 + 0x200),
                   (long)((int)uVar6 - (int)uVar7));
          }
          else {
            pvVar5 = pkt->buf;
            memcpy(pvVar5,*(void **)(lVar4 + 0x1e0),(long)iVar3);
            memcpy((void *)((long)pvVar5 + (long)iVar3),*(void **)(lVar4 + 0x200),
                   (long)(iVar2 - iVar3));
            memcpy(pkt->ringBuf,(void *)(*(long *)(lVar4 + 0x200) + (long)(iVar2 - iVar3)),
                   (long)iVar1);
          }
        }
        *(char *)(lVar4 + 0x1d8) = '\x01';
        *(undefined1 *)(lVar4 + 0x1d9) = 0;
        *(undefined8 *)(lVar4 + 0x1e0) = *(undefined8 *)(lVar4 + 0x1e8);
      }
    }
    else {
      nRemainSize = pkt->buflen;
      pBufPtr = pkt->buf;
      for (i = '\0'; (uint)i < *(uint *)(lVar4 + 0x38); i = i + '\x01') {
        if (nRemainSize < *(uint *)(lVar4 + ((long)(int)(uint)i + 0x50) * 4)) {
          memcpy(pBufPtr,*(void **)(lVar4 + ((long)(int)(uint)i + 8) * 8),(ulong)nRemainSize);
          pvVar5 = pkt->ringBuf;
          memcpy(pvVar5,(void *)(*(long *)(lVar4 + ((long)(int)(uint)i + 8) * 8) +
                                (ulong)nRemainSize),
                 (ulong)(*(int *)(lVar4 + ((long)(int)(uint)i + 0x50) * 4) - nRemainSize));
          pBufPtr = (cdx_uint8 *)
                    ((long)pvVar5 +
                    (ulong)(*(int *)(lVar4 + ((long)(int)(uint)i + 0x50) * 4) - nRemainSize));
          nRemainSize = (pkt->length - pkt->buflen) +
                        (nRemainSize - *(int *)(lVar4 + ((long)(int)(uint)i + 0x50) * 4));
        }
        else {
          memcpy(pBufPtr,*(void **)(lVar4 + ((long)(int)(uint)i + 8) * 8),
                 (ulong)*(uint *)(lVar4 + ((long)(int)(uint)i + 0x50) * 4));
          nRemainSize = nRemainSize - *(int *)(lVar4 + ((long)(int)(uint)i + 0x50) * 4);
          pBufPtr = pBufPtr + *(uint *)(lVar4 + ((long)(int)(uint)i + 0x50) * 4);
        }
      }
    }
    pkt->flags = pkt->flags | 6;
  }
  *(undefined4 *)(lVar4 + 0x1c4) = 0;
  *(undefined4 *)(lVar4 + 0x20) = 0;
  *(undefined4 *)(lVar4 + 0x38) = 0;
  parser[2].type = CDX_PARSER_ASF;
  return 0;
}

