// 功能：功能未能确认；可见对 Mp4Getbits、Mp4H263SetMbInfo 的调用。
// rea decompile_all
// name: Mp4MacroblockH263Bvop
// address: 0x110130
// body: available
// range: 0x110130-0x110d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4MacroblockH263Bvop(Mp4DecState *MP4State)

{
  byte bVar1;
  u8 uVar2;
  s32 sVar3;
  int iVar4;
  ulong uVar5;
  Mp4HeaderInf *pMVar6;
  Mp4DecState *MP4State_local;
  s8 is_stuffing;
  s32 coded;
  s32 coded_1;
  s32 m_tmp;
  u32 uResult;
  s32 index;
  s8 bGetMVDFW;
  s8 bGetMVDBW;
  s8 bGetCBPC;
  s8 bGetDQUANT;
  s32 mb_ypos;
  s32 mb_xpos;
  Mp4Stream *ld;
  s32 j;
  
  ld = &MP4State->Mp4BitsStream;
  mb_xpos = MP4State->pMp4HdrInf->mb_xpos;
  mb_ypos = MP4State->pMp4HdrInf->mb_ypos;
  bGetDQUANT = '\0';
  bGetCBPC = '\0';
  bGetMVDBW = '\0';
  bGetMVDFW = '\0';
  index = 0;
  if ((mb_xpos < MP4State->pMp4HdrInf->mb_xsize + -1) && (mb_xpos == 0)) {
    (MP4State->pH263Inf->GobEdge).iLeft = 1;
  }
  do {
    sVar3 = Mp4Getbits(ld,1);
    MP4State->pMp4HdrInf->not_coded = sVar3;
    if (MP4State->pMp4HdrInf->not_coded != 0) {
      MP4State->pMp4HdrInf->modb = 0;
      MP4State->pMp4HdrInf->field_prediction =
           MP4State->pMp4DecBuf->fieldpredictedmap
           [(mb_ypos + 1) * MP4State->pMp4DecBuf->fieldpredictedmap_stride + mb_xpos + 1];
      MP4State->pMp4HdrInf->forward_top_field_reference =
           (uint)MP4State->pMp4DecBuf->fieldrefmap
                 [mb_xpos * 2 + MP4State->pMp4DecBuf->fieldrefmap_stride * mb_ypos];
      MP4State->pMp4HdrInf->forward_bottom_field_reference =
           (uint)MP4State->pMp4DecBuf->fieldrefmap
                 [mb_xpos * 2 + MP4State->pMp4DecBuf->fieldrefmap_stride * mb_ypos + 1];
      MP4State->pMp4HdrInf->backward_top_field_reference = 0;
      MP4State->pMp4HdrInf->backward_bottom_field_reference = 1;
      MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][4].x =
           0;
      MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][4].y =
           0;
      MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][5].x =
           0;
      MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][5].y =
           0;
      index = (mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1;
      memset(MP4State->pMp4DecBuf->MV + index,0,0x20);
      index = (mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1;
      memset(MP4State->pMp4DecBuf->MVBack + index,0,0x20);
      Mp4H263SetMbInfo(MP4State);
      goto LAB_00110c98;
    }
    uResult = Mp4GetMBH263BType(ld,&is_stuffing);
  } while (is_stuffing != '\0');
  MP4State->pMp4HdrInf->mb_type = (uint)BPredictMap[uResult][1];
  bGetDQUANT = BPredictMap[uResult][0] & 1;
  bGetMVDFW = BPredictMap[uResult][0] >> 3 & 1;
  bGetMVDBW = BPredictMap[uResult][0] >> 2 & 1;
  bGetCBPC = BPredictMap[uResult][0] >> 1 & 1;
  MP4State->pMp4HdrInf->mb_type = MapMBType[MP4State->pMp4HdrInf->mb_type];
  if ((MP4State->pMp4HdrInf->mb_type == 4) &&
     ((MP4State->pMp4HdrInf->short_video_header == 0 || (MP4State->h263_aic != 0)))) {
    sVar3 = Mp4Getbits(ld,1);
    MP4State->pMp4HdrInf->ac_pred_flag = sVar3;
    if ((MP4State->h263_aic != 0) && (MP4State->pMp4HdrInf->ac_pred_flag != 0)) {
      sVar3 = Mp4Getbits(ld,1);
      MP4State->pH263Inf->h263_aic_dir = sVar3;
    }
  }
  else {
    MP4State->pMp4HdrInf->ac_pred_flag = 0;
  }
  if (bGetCBPC == '\0') {
    MP4State->pMp4HdrInf->cbpc = 0;
    MP4State->pMp4HdrInf->cbpy = 0;
    MP4State->pMp4HdrInf->modb = 2;
  }
  else {
    MP4State->pMp4HdrInf->cbpc = 0;
    iVar4 = Mp4Getbits(ld,1);
    if (iVar4 != 0) {
      iVar4 = Mp4Getbits(ld,1);
      if (iVar4 == 0) {
        MP4State->pMp4HdrInf->cbpc = 1;
      }
      else {
        iVar4 = Mp4Getbits(ld,1);
        if (iVar4 == 0) {
          sVar3 = 3;
        }
        else {
          sVar3 = 2;
        }
        MP4State->pMp4HdrInf->cbpc = sVar3;
      }
    }
    pMVar6 = MP4State->pMp4HdrInf;
    sVar3 = Mp4GetCBPY(ld,(uint)(MP4State->pMp4HdrInf->mb_type == 4));
    pMVar6->cbpy = sVar3;
    MP4State->pMp4HdrInf->modb = 1;
  }
  pMVar6 = MP4State->pMp4HdrInf;
  pMVar6->cbpb = MP4State->pMp4HdrInf->cbpy << 2 | MP4State->pMp4HdrInf->cbpc;
  MP4State->pMp4HdrInf->cbp = pMVar6->cbpb;
  if (bGetDQUANT == '\0') {
    MP4State->pMp4HdrInf->dquant = 0;
  }
  else if (MP4State->pH263Inf->iModifiedQantization == 0) {
    sVar3 = Mp4Getbits(ld,2);
    MP4State->pMp4HdrInf->dquant = sVar3;
    MP4State->pMp4HdrInf->quantizer =
         MP4State->pMp4HdrInf->quantizer +
         (char)*(undefined4 *)(&mp4_DQtab + (long)MP4State->pMp4HdrInf->dquant * 4);
    if (MP4State->pMp4HdrInf->quantizer < 0x20) {
      if (MP4State->pMp4HdrInf->quantizer == '\0') {
        MP4State->pMp4HdrInf->quantizer = '\x01';
      }
    }
    else {
      MP4State->pMp4HdrInf->quantizer = '\x1f';
    }
  }
  else {
    iVar4 = Mp4Getbits(ld,1);
    if (iVar4 == 0) {
      m_tmp = (s32)MP4State->pMp4HdrInf->quantizer;
      uVar2 = Mp4Getbits(ld,5);
      MP4State->pMp4HdrInf->quantizer = uVar2;
      MP4State->pMp4HdrInf->dquant = (uint)MP4State->pMp4HdrInf->quantizer - m_tmp;
    }
    else {
      bVar1 = MP4State->pMp4HdrInf->quantizer;
      uVar5 = Mp4Getbits(ld,1);
      MP4State->pMp4HdrInf->dquant =
           *(s32 *)(&mp4_gNewTAB_DQUANT_MQ + ((long)(int)(uint)bVar1 * 2 + (uVar5 & 0xffffffff)) * 4
                   );
      MP4State->pMp4HdrInf->quantizer =
           MP4State->pMp4HdrInf->quantizer + (char)MP4State->pMp4HdrInf->dquant;
    }
  }
  index = (mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1;
  if (bGetMVDFW == '\0') {
    memset(MP4State->pMp4DecBuf->MV + index,0,0x30);
  }
  index = (mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1;
  if (bGetMVDBW == '\0') {
    memset(MP4State->pMp4DecBuf->MVBack + index,0,0x30);
  }
  if (bGetMVDFW != '\0') {
    Mp4SetMV263B(ld,MP4State,mb_xpos,mb_ypos,3);
  }
  if (bGetMVDBW != '\0') {
    Mp4SetMV263B(ld,MP4State,mb_xpos,mb_ypos,2);
  }
  if (MP4State->pMp4HdrInf->mb_type == 0) {
    MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][4].x = 0
    ;
    MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][4].y = 0
    ;
    MP4State->pMp4DecBuf->MV[(mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1][5].x = 0
    ;
    index = (mb_ypos + 1) * MP4State->pMp4DecBuf->MV_stride + mb_xpos + 1;
    MP4State->pMp4DecBuf->MV[index][5].y = 0;
  }
  if (MP4State->pMp4HdrInf->mb_type == 4) {
    Mp4H263SetMbInfo(MP4State);
    for (j = 0; j < 6; j = j + 1) {
      coded = MP4State->pMp4HdrInf->cbp & 1 << (ulong)(5U - j & 0x1f);
      Mp4BlockIntra(ld,MP4State,j,(uint)(coded != 0));
    }
  }
  else {
    Mp4H263SetMbInfo(MP4State);
    for (j = 0; j < 6; j = j + 1) {
      coded_1 = MP4State->pMp4HdrInf->cbpb & 1 << (ulong)(5U - j & 0x1f);
      if (coded_1 != 0) {
        Mp4BlockInter(ld,MP4State);
      }
    }
  }
LAB_00110c98:
  if ((MP4State->pH263Inf->GobEdge).iLeft != 0) {
    (MP4State->pH263Inf->GobEdge).iLeft = (MP4State->pH263Inf->GobEdge).iLeft + -1;
  }
  if ((MP4State->pH263Inf->GobEdge).iAbove != 0) {
    (MP4State->pH263Inf->GobEdge).iAbove = (MP4State->pH263Inf->GobEdge).iAbove + -1;
  }
  if (MP4State->pMp4HdrInf->mb_xpos < MP4State->pMp4HdrInf->mb_xsize + -1) {
    MP4State->pMp4HdrInf->mb_xpos = MP4State->pMp4HdrInf->mb_xpos + 1;
  }
  else {
    MP4State->pMp4HdrInf->mb_ypos = MP4State->pMp4HdrInf->mb_ypos + 1;
    MP4State->pMp4HdrInf->mb_xpos = 0;
  }
  return 0;
}

