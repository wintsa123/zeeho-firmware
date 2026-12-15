// 功能：功能未能确认；可见对 memcpy、SbmBufferWritePointer 的调用。
// rea decompile_all
// name: H264JudgeFrameEnd
// address: 0x120d24
// body: available
// range: 0x120d24-0x12130f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 H264JudgeFrameEnd(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  void *pvVar7;
  u8 *puVar8;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264Vbv recordVbvInfo;
  u32 naluType;
  int rett;
  H264Dec *h264Dec;
  u32 tmpp;
  u8 *pWritePtr;
  u32 nMbInSlice;
  u32 ve_status_reg;
  u32 maxMbInSlice;
  s8 bIsSPS_PPS;
  u8 bExtSliceFlag;
  u8 bSliceFlag;
  s8 ret;
  
  bVar2 = false;
  bVar3 = false;
  bIsSPS_PPS = -1;
  maxMbInSlice = 0xffffffff;
  pvVar7 = h264DecCtx->pH264Dec;
  memcpy(&recordVbvInfo,&hCtx->vbvInfo,0x90);
  puVar8 = (u8 *)SbmBufferWritePointer(hCtx->pVbv);
  if ((hCtx->vbvInfo).pReadPtr < puVar8) {
    (hCtx->vbvInfo).nVbvDataSize = (int)puVar8 - (int)(hCtx->vbvInfo).pReadPtr;
  }
  else {
    iVar4 = SbmBufferSize(hCtx->pVbv);
    (hCtx->vbvInfo).nVbvDataSize = ((int)puVar8 + iVar4) - (int)(hCtx->vbvInfo).pReadPtr;
  }
  (hCtx->vbvInfo).pVbvDataEndPtr = (hCtx->vbvInfo).pReadPtr + (hCtx->vbvInfo).nVbvDataSize;
  iVar4 = (hCtx->vbvInfo).nVbvDataSize;
  do {
    if ((hCtx->vbvInfo).nVbvDataSize < 6) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  002  return search fail ..........nVbvDataSize:                 %d\n"
               ,_cdc_malloc,"cedarc","H264JudgeFrameEnd",0x91,iVar4);
      }
      ret = -1;
LAB_001212ec:
      memcpy(&hCtx->vbvInfo,&recordVbvInfo,0x90);
      return ret;
    }
    H264SearchStartcode(h264DecCtx,hCtx);
    iVar5 = CdcVeWaitInterrupt((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
    if (iVar5 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m 001 001 wait ve time out, hCtx->vbvInfo.nVbvDataSize: %d  \x1b[0m\n"
               ,_GetBufferSize,"cedarc","H264JudgeFrameEnd",0x9a,
               (ulong)(uint)(hCtx->vbvInfo).nVbvDataSize);
      }
      ret = -1;
      goto LAB_001212ec;
    }
    H264CheckBsDmaBusy(h264DecCtx);
    uVar6 = H264VeIsr(h264DecCtx);
    if ((uVar6 == 3) && (_GLOBAL_LOG_LEVEL < 3)) {
      printf("%s: %s <%s:%u>:   judgeFrameEnd ve_status_reg: %x, hCtx->vbvInfo.nVbvDataSize: %d\n",
             _cdc_malloc,"cedarc","H264JudgeFrameEnd",0xa3,3,(hCtx->vbvInfo).nVbvDataSize);
    }
    if ((uVar6 & 1) == 0) {
      ret = -1;
      goto LAB_001212ec;
    }
    (hCtx->vbvInfo).pVbvDataStartPtr = (hCtx->vbvInfo).pReadPtr;
    H264UpdateDataPointer(h264DecCtx,hCtx,'\x01');
    if ((hCtx->vbvInfo).nVbvDataSize < 6) {
      if (((bIsSPS_PPS != '\x01') || (bVar2)) || (bVar3)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ***********************bIs not SPS_PPS\n",_cdc_malloc,"cedarc",
                 "H264JudgeFrameEnd",0xb5);
        }
        ret = -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: ***********************bIsSPS_PPS\n",
                 (char *)CONCAT44(uRam000000000013809c,_GLOBAL_LOG_LEVEL),"cedarc",
                 "H264JudgeFrameEnd",0xb0);
        }
        ret = '\x01';
      }
      goto LAB_001212ec;
    }
    H264ConfigureEptbDetect(h264DecCtx,hCtx,(hCtx->vbvInfo).nVbvDataSize << 3,'\x01');
    uVar6 = (*h264DecCtx->GetBits)(h264DecCtx,8);
    uVar1 = uVar6 & 0x1f;
    if ((*(char *)((long)pvVar7 + 0x30) == '\0') && ((uVar1 == 7 || (uVar1 == 8)))) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: bIsSPS_PPS\n",_cdc_malloc,"cedarc","H264JudgeFrameEnd",0xc0);
      }
      bIsSPS_PPS = '\x01';
    }
    if ((uVar1 == 1) || (uVar1 == 5)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((*(char *)((long)pvVar7 + 0x30) == '\x01') && ((uVar1 == 0xe || (uVar1 == 0x14)))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((bVar2) || (bVar3)) {
      if (bVar3) {
        (*h264DecCtx->GetBits)(h264DecCtx,0x18);
      }
      uVar6 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      if ((uVar6 <= maxMbInSlice) && (maxMbInSlice != 0xffffffff)) {
        ret = '\x01';
        goto LAB_001212ec;
      }
      maxMbInSlice = uVar6;
    }
    if ((hCtx->vbvInfo).pVbvBufEnd <= (hCtx->vbvInfo).pReadPtr + 6) {
      (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + (6 - (ulong)hCtx->nVbvSize);
    }
    (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + -6;
  } while( true );
}

