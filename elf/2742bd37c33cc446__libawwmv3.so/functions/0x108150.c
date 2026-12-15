// 功能：功能未能确认；可见对 memcpy、CdcMemFlushCache 的调用。
// rea decompile_all
// name: Vc1DecExtraData
// address: 0x108150
// body: available
// range: 0x108150-0x108723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Vc1Result Vc1DecExtraData(Vc1DecodeContext *pVc1Context,u8 *pExtraData,int privLen)

{
  int iVar1;
  s16 sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  Vc1DecodeInfo *pVc1Dec_00;
  u8 *puVar6;
  void *pvVar7;
  int privLen_local;
  u8 *pExtraData_local;
  Vc1DecodeContext *pVc1Context_local;
  s32 size1;
  u8 StartCodeSuffix;
  s32 len;
  u32 startLowAddr;
  u32 startHighAddr;
  u32 startaddr;
  u8 *ptrDst;
  s32 size0;
  u8 *ptrStart;
  u32 nextCode;
  Vc1DecodeInfo *pVc1Dec;
  s32 i_2;
  Vc1Result Res;
  s32 i_1;
  u8 *ptr;
  u32 i;
  u32 skip_data;
  
  skip_data = 0;
  pVc1Dec_00 = pVc1Context->pVc1Dec;
  if (privLen == 0) {
    pVc1Dec_00->video_bs_src = 2;
  }
  else {
    memcpy(pVc1Dec_00->privDataBuf,pExtraData,(long)privLen);
    pVc1Dec_00->video_bs_src = 0;
    for (i = 0; i < privLen - 3U; i = i + 1) {
      uVar3 = (uint)pVc1Dec_00->privDataBuf[i] << 0x18 |
              (uint)pVc1Dec_00->privDataBuf[i + 1] << 0x10 |
              (uint)pVc1Dec_00->privDataBuf[i + 2] << 8 | (uint)pVc1Dec_00->privDataBuf[i + 3];
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: nextCode: %x\n",_cdc_malloc,"cedarc","Vc1DecExtraData",0x49,uVar3);
      }
      if (uVar3 == 0x10f) {
        skip_data = i;
        if ((pVc1Context->videoStreamInfo).bIsFramePackage == 1) {
          sVar2 = 1;
        }
        else {
          sVar2 = 2;
        }
        pVc1Dec_00->video_bs_src = sVar2;
        break;
      }
    }
    memset(pVc1Dec_00->privDataBuf,0,0x400);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: VC1--pVc1Dec->video_bs_src: %d\n",___gmon_start__,"cedarc",
           "Vc1DecExtraData",0x55,(int)pVc1Dec_00->video_bs_src);
  }
  if (pVc1Dec_00->video_bs_src < 1) {
    (pVc1Dec_00->sSeqParams).eProfile = vc1_ProfileMain;
  }
  else {
    (pVc1Dec_00->sSeqParams).eProfile = vc1_ProfileAdvanced;
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: VC1--eProfile: %d\n",___gmon_start__,"cedarc","Vc1DecExtraData",0x60,
           (pVc1Dec_00->sSeqParams).eProfile);
  }
  if ((pExtraData != (u8 *)0x0) && (pVc1Dec_00->video_bs_src < 2)) {
    if ((pVc1Dec_00->sSeqParams).eProfile == vc1_ProfileAdvanced) {
      i_1 = 4;
      for (ptr = pExtraData + skip_data + 4;
          (i_1 < (int)(privLen - skip_data) &&
          (((*ptr != '\0' || (ptr[1] != '\0')) || (ptr[2] != '\x01')))); ptr = ptr + 1) {
        i_1 = i_1 + 1;
      }
      puVar6 = pVc1Dec_00->privDataBuf;
      size1._0_2_ = (undefined2)i_1;
      *(undefined2 *)puVar6 = (undefined2)size1;
      puVar6 = puVar6 + 2;
      memcpy(puVar6,pExtraData + skip_data,(long)i_1);
      iVar1 = (privLen - skip_data) - i_1;
      size1._0_2_ = (undefined2)iVar1;
      *(undefined2 *)(puVar6 + i_1) = (undefined2)size1;
      memcpy(puVar6 + i_1 + 2,ptr,(long)iVar1);
    }
    else {
      memcpy(pVc1Dec_00->privDataBuf,pExtraData,(long)privLen);
    }
  }
  CdcMemFlushCache((ScMemOpsS *)pVc1Dec_00->memops,pVc1Dec_00->privDataBuf,privLen);
  pvVar7 = CdcMemGetPhysicAddress((ScMemOpsS *)pVc1Dec_00->memops,pVc1Dec_00->privDataBuf);
  uVar3 = (uint)pvVar7;
  Vc1SetDecoderBitsBuffer(uVar3 & 0xffffff0 | uVar3 >> 0x1c,uVar3 + 0x3ff);
  if (pVc1Dec_00->video_bs_src < 2) {
    Vc1SetDecoderBitsInfo(0,0x2000);
    if ((pVc1Dec_00->sSeqParams).eProfile == vc1_ProfileAdvanced) {
      for (i_2 = 0; i_2 < 2; i_2 = i_2 + 1) {
        uVar3 = Vc1HwGetBits(8);
        uVar4 = Vc1HwGetBits(8);
        Vc1HwGetBits(0x18);
        uVar5 = Vc1HwGetBits(8);
        if ((uVar5 & 0xff) == 0xe) {
          vc1DEC_DecodeEntryPoint(pVc1Dec_00);
        }
        else if ((uVar5 & 0xff) == 0xf) {
          vc1DEC_DecodeSequence(pVc1Dec_00);
        }
        Vc1SetDecoderBitsInfo(((uVar4 << 8 | uVar3) + 2) * 8,0x2000);
      }
    }
    else {
      if (((uint)*pExtraData << 0x18 | (uint)pExtraData[1] << 0x10 | (uint)pExtraData[2] << 8 |
          (uint)pExtraData[3]) == 0xffffffc5) {
        Res = Vc1DecSequenceLayerTable265(pVc1Dec_00);
      }
      else {
        Res = vc1DEC_DecodeSequence(pVc1Dec_00);
      }
      if (Res != vc1_ResultOK) {
        return vc1_ResultFatal;
      }
    }
  }
  return vc1_ResultOK;
}

