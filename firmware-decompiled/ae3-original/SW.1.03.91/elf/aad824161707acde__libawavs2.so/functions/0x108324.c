// 功能：功能未能确认；可见对 CdcMemCopy、CdcMemFlushCache 的调用。
// rea decompile_all
// name: Avs2UpdateRefFrameToEntryPointBuf
// address: 0x108324
// body: available
// range: 0x108324-0x108953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2UpdateRefFrameToEntryPointBuf(Avs2Dec *avs2Dec)

{
  int iVar1;
  u32 uVar2;
  Avs2FrmInf *pAVar3;
  u8 *puVar4;
  u32 auStack_800f8 [131062];
  Avs2Dec *avs2Dec_local;
  RegAvs2Ref RefParam;
  s64 refPoc;
  u32 flag;
  Avs2FrmInf *pAvs2FrmInf;
  u8 *pBuf;
  s16 refBufIdx;
  s32 ref;
  s64 refPoi;
  s32 poiBackground;
  s8 istopBackground;
  s16 i;
  s32 numOfRef;
  
  istopBackground = '\0';
  poiBackground = 0;
  refPoi = 0;
  if (avs2Dec->pAvs2PicInf->type == 2) {
    pAVar3 = (avs2Dec->pAvs2DecInf->curRps).pAvs2Dpb
             [(int)(avs2Dec->pAvs2DecInf->curRps).dpbIndex[0]].pAvs2FrmInf;
    if (pAVar3 != (Avs2FrmInf *)0x0) {
      avs2Dec->pAvs2DecInf->trTmp = pAVar3->poc;
    }
  }
  puVar4 = avs2Dec->pAvs2DecInf->pEntryPointOffsetBuf;
  memset(&RefParam,0,0xb8);
  numOfRef = (s32)(avs2Dec->pAvs2DecInf->curRps).numOfRef;
  if ((avs2Dec->pAvs2PicInf->type == 1) && (avs2Dec->pAvs2PicInf->typeb == 5)) {
    numOfRef = 1;
  }
  if (avs2Dec->pAvs2PicInf->typeb == 3) {
    if (avs2Dec->pAvs2PicInf->backGroundPicShowFlag == '\0') {
      istopBackground = avs2Dec->pAvs2PicInf->bTopField;
    }
    else {
      istopBackground = -1;
    }
  }
  for (i = 0; i < numOfRef; i = i + 1) {
    pAVar3 = (avs2Dec->pAvs2DecInf->curRps).pAvs2Dpb
             [(int)(avs2Dec->pAvs2DecInf->curRps).dpbIndex[(int)i]].pAvs2FrmInf;
    if ((avs2Dec->pAvs2SeqInf->bFieldCoding == '\0') || (avs2Dec->pAvs2PicInf->bTopField != '\0')) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
    RefParam.refBufferAddr[(int)i][0] = (u32)(pAVar3->pAvs2CurFrame->phyYBufAddr >> 5);
    RefParam.refBufferAddr[(int)i][2] = (u32)(pAVar3->pAvs2CurFrame->phyCBufAddr >> 5);
    if ((((int)i == numOfRef + -1) && (avs2Dec->pAvs2PicInf->bBkgndReference != '\0')) &&
       ((avs2Dec->pAvs2PicInf->type == 1 || (avs2Dec->pAvs2PicInf->type == 4)))) {
      if (istopBackground != -1) {
        if (avs2Dec->pAvs2PicInf->bTopField == '\0') {
          if (istopBackground == '\x01') {
            poiBackground = avs2Dec->pAvs2PicInf->poc + -1;
          }
          else {
            poiBackground = avs2Dec->pAvs2PicInf->poc;
          }
        }
        else if (istopBackground == '\x01') {
          poiBackground = avs2Dec->pAvs2PicInf->poc;
        }
        else {
          poiBackground = avs2Dec->pAvs2PicInf->poc + -1;
        }
      }
      RefParam.refBufferAddr[(int)i][1] = iVar1 << 0x10 | poiBackground;
    }
    else if ((avs2Dec->pAvs2PicInf->type == 2) && (i == 0)) {
      RefParam.refBufferAddr[0][1] = (int)avs2Dec->pAvs2DecInf->trTmp | iVar1 << 0x10;
    }
    else {
      RefParam.refBufferAddr[(int)i][1] = (ushort)pAVar3->poc & 0x1ff | iVar1 << 0x10;
    }
    for (ref = 6; -1 < ref; ref = ref + -1) {
      refPoi = refPoi << 9 | (ulong)(ushort)pAVar3->refPoc[ref] & 0x1ff;
    }
    uVar2 = (u32)((ulong)refPoi >> 0x20);
    if (i == 0) {
      RefParam.refBufferAddr[0][3] = (u32)refPoi;
      RefParam.refBufferAddr[1][3] = uVar2;
    }
    else {
      RefParam.refBufferRefPoi[i + -1][0] = (u32)refPoi;
      RefParam.refBufferRefPoi[i + -1][1] = uVar2;
    }
  }
  pAVar3 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf;
  if ((pAVar3->pAvs2CurFrame != (VideoPicture *)0x0) &&
     (RefParam.refBufferAddr[7][0] = (u32)(pAVar3->pAvs2CurFrame->phyYBufAddr >> 5),
     avs2Dec->bEnableAfbcFlag == '\0')) {
    RefParam.refBufferAddr[7][2] = (u32)(pAVar3->pAvs2CurFrame->phyCBufAddr >> 5);
  }
  if ((avs2Dec->pAvs2SeqInf->bFieldCoding == '\0') || (avs2Dec->pAvs2PicInf->bTopField != '\0')) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  RefParam.refBufferAddr[7][1] = (ushort)pAVar3->poc & 0x1ff | iVar1 << 0x10;
  refPoi = 0;
  for (i = 6; -1 < i; i = i + -1) {
    refPoi = refPoi << 9 | (ulong)(ushort)pAVar3->refPoc[(int)i] & 0x1ff;
  }
  RefParam.refBufferRefPoi[6][0] = (u32)refPoi;
  RefParam.refBufferRefPoi[6][1] = (u32)((ulong)refPoi >> 0x20);
  CdcMemCopy((ScMemOpsS_conflict *)avs2Dec->pConfig->memops,puVar4 + 0x100,&RefParam,0xb8);
  CdcMemFlushCache((ScMemOpsS_conflict *)avs2Dec->pConfig->memops,
                   avs2Dec->pAvs2DecInf->pEntryPointOffsetBuf,0x200);
  return;
}

