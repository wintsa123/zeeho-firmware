// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcVeGetIcVeVersion 的调用。
// rea decompile_all
// name: Avs2InitDecoderParams
// address: 0x103200
// body: available
// range: 0x103200-0x103817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2InitDecoderParams(Avs2DecCtx *avs2DecCtx,Avs2Dec *avs2Dec,VideoFbmInfo *pFbmInfo)

{
  s32 sVar1;
  void *pvVar2;
  uint64_t uVar3;
  u8 *puVar4;
  Avs2SeqInf *pAVar5;
  Avs2PicInf *pAVar6;
  Avs2DecInf *pAVar7;
  Avs2AlfVar *pAVar8;
  VideoFbmInfo *pFbmInfo_local;
  Avs2Dec *avs2Dec_local;
  Avs2DecCtx *avs2DecCtx_local;
  Avs2RefList *dpb;
  s32 i;
  
  avs2Dec->pConfig = (VConfig_conflict *)&avs2DecCtx->vconfig;
  avs2Dec->pFbmInfo = pFbmInfo;
  memset(&avs2Dec->pAvs2FbmInf,0,0x38);
  memset(&avs2Dec->pAvs2VbvInf,0,0x48);
  avs2Dec->memops = (ScMemOpsS *)(avs2DecCtx->vconfig).memops;
  pvVar2 = CdcVeGetGroupRegAddr((avs2DecCtx->vconfig).veOpsS,(avs2DecCtx->vconfig).pVeOpsSelf,0);
  avs2Dec->nTopRegisterBaseAddr = (size_addr)pvVar2;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ******avs2Dec->nTopRegisterBaseAddr=%x\n\n",_abort,"cedarc",
           "Avs2InitDecoderParams",0x61,(uint)avs2Dec->nTopRegisterBaseAddr);
  }
  pvVar2 = CdcVeGetGroupRegAddr((avs2DecCtx->vconfig).veOpsS,(avs2DecCtx->vconfig).pVeOpsSelf,5);
  avs2Dec->nRegisterBaseAddr = (size_addr)pvVar2;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ******avs2Dec->nRegisterBaseAddr=%x\n\n",_abort,"cedarc",
           "Avs2InitDecoderParams",0x67,(uint)avs2Dec->nRegisterBaseAddr);
  }
  uVar3 = CdcVeGetIcVeVersion((avs2DecCtx->vconfig).veOpsS,(avs2DecCtx->vconfig).pVeOpsSelf);
  avs2Dec->nVeVersion = uVar3;
  avs2Dec->nDecIpVersion = avs2Dec->nVeVersion >> 0x20;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  get the nIcversion = %llx, nDecIpVersion = %llx\n",_abort,"cedarc",
           "Avs2InitDecoderParams",0x6e,avs2Dec->nVeVersion,avs2Dec->nDecIpVersion);
  }
  avs2Dec->bSoftDecHeader = '\x01';
  puVar4 = malloc(0x400);
  avs2Dec->pDecBitStreamBuf = puVar4;
  if (avs2Dec->pDecBitStreamBuf == (u8 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for avs2Dec->pDecBitStreamBuf is failed\n\x1b[0m\n"
             ,_FbmDestroy,"cedarc","Avs2InitDecoderParams",0x75);
    }
    sVar1 = -1;
  }
  else {
    pAVar5 = malloc(0x170);
    avs2Dec->pAvs2SeqInf = pAVar5;
    if (avs2Dec->pAvs2SeqInf == (Avs2SeqInf *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for avs2Dec->pAvs2SeqInf is failed\n\x1b[0m\n"
               ,_FbmDestroy,"cedarc","Avs2InitDecoderParams",0x7b);
      }
      sVar1 = -1;
    }
    else {
      avs2Dec->pAvs2SeqInf->nPicHeight = 0;
      avs2Dec->pAvs2SeqInf->nPicWidth = 0;
      pAVar5 = malloc(0x170);
      avs2Dec->pAvs2TempSeqInf = pAVar5;
      if (avs2Dec->pAvs2TempSeqInf == (Avs2SeqInf *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for avs2Dec->pAvs2TempSeqInf is failed\n\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","Avs2InitDecoderParams",0x83);
        }
        sVar1 = -1;
      }
      else {
        avs2Dec->pAvs2TempSeqInf->nPicHeight = 0;
        avs2Dec->pAvs2TempSeqInf->nPicWidth = 0;
        pAVar6 = malloc(0x844);
        avs2Dec->pAvs2PicInf = pAVar6;
        if (avs2Dec->pAvs2PicInf == (Avs2PicInf *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for avs2Dec->pAvs2PicInf is failed\n\x1b[0m\n"
                   ,_FbmDestroy,"cedarc","Avs2InitDecoderParams",0x8d);
          }
          sVar1 = -1;
        }
        else {
          pAVar7 = malloc(0x2818);
          avs2Dec->pAvs2DecInf = pAVar7;
          if (avs2Dec->pAvs2DecInf == (Avs2DecInf *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for avs2Dec->pAvs2TempSeqInf is failed\n\x1b[0m\n"
                     ,_FbmDestroy,"cedarc","Avs2InitDecoderParams",0x94);
            }
            sVar1 = -1;
          }
          else {
            pAVar7 = avs2Dec->pAvs2DecInf;
            pAVar8 = malloc(0xa30);
            pAVar7->alfVar = pAVar8;
            if (avs2Dec->pAvs2DecInf->alfVar == (Avs2AlfVar *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for avs2Dec->alfVar is failed\n\x1b[0m\n"
                       ,_FbmDestroy,"cedarc","Avs2InitDecoderParams",0x9b);
              }
              sVar1 = -1;
            }
            else {
              memset(avs2Dec->pAvs2DecInf->alfVar,0,0x7a4);
              memset(avs2Dec->pAvs2DecInf->alfVar->filterCoeffSym,0,0x240);
              memset(avs2Dec->pAvs2DecInf->alfVar->tabRegionCoeffIdx,0,0x40);
              for (i = 0; i < 3; i = i + 1) {
                ALFParamInit(avs2Dec->pAvs2DecInf->alfVar->imgParam + i,i);
              }
              for (i = 0; i < 9; i = i + 1) {
                memset((avs2Dec->pAvs2DecInf->curRps).pAvs2Dpb + i,0,0x10);
                (avs2Dec->pAvs2DecInf->curRps).dpbIndex[i] = 0;
              }
              avs2Dec->nDecBitstreamBufSize = 0x400;
              avs2Dec->bNeedDecodeSeqFlag = '\x01';
              avs2Dec->bNeedDecodeIFrmFlag = '\x01';
              avs2Dec->pAvs2DecInf->nLastDispPoc = 0xfff;
              avs2Dec->nDecStep = '\0';
              sVar1 = 0;
            }
          }
        }
      }
    }
  }
  return sVar1;
}

