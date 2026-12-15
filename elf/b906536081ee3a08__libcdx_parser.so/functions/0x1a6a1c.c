// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: DvdParseTitleInfo
// address: 0x1a6a1c
// body: available
// range: 0x1a6a1c-0x1a6f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 DvdParseTitleInfo(CdxMpgParserT *MpgParser,cdx_char *pUrl)

{
  ushort uVar1;
  undefined8 uVar2;
  cdx_int16 cVar3;
  int iVar4;
  cdx_uint32 cVar5;
  int *piVar6;
  MpgParserContextT *mMpgParserCxt_00;
  size_t sVar7;
  void *pvVar8;
  size_t sVar9;
  char *pcVar10;
  cdx_char *pUrl_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint8 strBuffer [13];
  cdx_uint16 fileNameLen;
  cdx_uint32 nSize;
  cdx_uint32 titlePgcitSa;
  DvdIfoT *dvdIfo;
  MpgParserContextT *mMpgParserCxt;
  cdx_int16 k;
  FILE *pStreamT;
  
  strBuffer[0] = '\0';
  strBuffer[1] = '\0';
  strBuffer[2] = '\0';
  strBuffer[3] = '\0';
  strBuffer[4] = '\0';
  strBuffer[5] = '\0';
  strBuffer[6] = '\0';
  strBuffer[7] = '\0';
  strBuffer[8] = '\0';
  strBuffer[9] = '\0';
  strBuffer[10] = '\0';
  strBuffer[0xb] = '\0';
  strBuffer[0xc] = '\0';
  piVar6 = MpgParser->pDvdInfo;
  mMpgParserCxt_00 = MpgParser->pMpgParserContext;
  if (pUrl == (cdx_char *)0x0) {
    cVar3 = -1;
  }
  else {
    sVar7 = strlen((char *)pUrl);
    uVar1 = (ushort)sVar7;
    for (k = 0; k < 0xd; k = k + 1) {
      strBuffer[(int)k] = pUrl[(int)((uVar1 - 0xc) + (int)k)];
    }
    iVar4 = strncmp((char *)strBuffer,"video_ts.vob",0xc);
    if ((iVar4 == 0) ||
       (iVar4 = strncmp((char *)strBuffer,"VIDEO_TS.VOB",0xc), uVar2 = strBuffer._0_8_, iVar4 == 0))
    {
      cVar3 = -1;
    }
    else {
      strBuffer[4] = '0';
      strBuffer._6_2_ = SUB82(uVar2,6);
      strBuffer[5] = '0';
      iVar4 = strncmp((char *)strBuffer,"vts_00_0.vob",0xc);
      if ((iVar4 == 0) || (iVar4 = strncmp((char *)strBuffer,"VTS_00_0.VOB",0xc), iVar4 == 0)) {
        cVar3 = -1;
      }
      else {
        pvVar8 = malloc((long)(int)(uVar1 + 1));
        *(void **)(piVar6 + 4) = pvVar8;
        memset(*(void **)(piVar6 + 4),0,(long)(int)(uVar1 + 1));
        for (k = 0; (int)k < (int)(uVar1 - 5); k = k + 1) {
          *(cdx_char *)(*(long *)(piVar6 + 4) + (long)k) = pUrl[k];
        }
        *(undefined1 *)(*(long *)(piVar6 + 4) + ((sVar7 & 0xffff) - 5)) = 0;
        pcVar10 = *(char **)(piVar6 + 4);
        sVar9 = strlen(pcVar10);
        builtin_strncpy(pcVar10 + sVar9,"0.IFO",6);
        pStreamT = (FILE *)fopen(*(char **)(piVar6 + 4),"rb");
        if (pStreamT == (FILE *)0x0) {
          memset(*(void **)(piVar6 + 4),0,(long)(int)(uVar1 + 1));
          for (k = 0; (int)k < (int)(uVar1 - 5); k = k + 1) {
            *(cdx_char *)(*(long *)(piVar6 + 4) + (long)k) = pUrl[k];
          }
          *(undefined1 *)(*(long *)(piVar6 + 4) + ((sVar7 & 0xffff) - 5)) = 0;
          pcVar10 = *(char **)(piVar6 + 4);
          sVar7 = strlen(pcVar10);
          builtin_strncpy(pcVar10 + sVar7,"0.ifo",6);
          pStreamT = (FILE *)fopen(*(char **)(piVar6 + 4),"rb");
          if (pStreamT == (FILE *)0x0) {
            *piVar6 = 0;
            free(*(void **)(piVar6 + 4));
            piVar6[4] = 0;
            piVar6[5] = 0;
            return -1;
          }
        }
        strBuffer[0xc] = '\0';
        sVar7 = fread((mMpgParserCxt_00->mDataChunkT).pStartAddr,1,0x40000,(FILE *)pStreamT);
        if ((0x40000 < (uint)sVar7) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: The length of the info is oo larger.\n\n",_usleep,"awplayer",
                 "DvdParseTitleInfo",0x353);
        }
        (mMpgParserCxt_00->mDataChunkT).pReadPtr = (mMpgParserCxt_00->mDataChunkT).pStartAddr;
        memcpy(strBuffer,(mMpgParserCxt_00->mDataChunkT).pReadPtr,0xc);
        iVar4 = strncmp((char *)strBuffer,"DVDVIDEO-VTS",0xc);
        if (iVar4 == 0) {
          if (*piVar6 == 0) {
            SetVtsMemory(MpgParser);
          }
          ParseVideoTitleSetInfo(mMpgParserCxt_00,*(VTSI **)(piVar6 + 8));
          cVar5 = BSWAP32((cdx_uint8 *)(*(long *)(piVar6 + 8) + 0xcc));
          if ((cVar5 == 0) ||
             (cVar3 = ParsePgciTable(MpgParser,*(PGCIT **)(piVar6 + 10),cVar5 << 0xb,'\x03'),
             -1 < cVar3)) {
            *piVar6 = 1;
            fclose((FILE *)pStreamT);
            cVar3 = 0;
          }
          else {
            *piVar6 = 0;
            free(*(void **)(piVar6 + 4));
            piVar6[4] = 0;
            piVar6[5] = 0;
            free(*(void **)(piVar6 + 6));
            fclose((FILE *)pStreamT);
            cVar3 = -1;
          }
        }
        else {
          *piVar6 = 0;
          free(*(void **)(piVar6 + 4));
          piVar6[4] = 0;
          piVar6[5] = 0;
          fclose((FILE *)pStreamT);
          cVar3 = -1;
        }
      }
    }
  }
  return cVar3;
}

