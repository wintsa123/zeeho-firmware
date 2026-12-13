// 功能：功能未能确认；可见将 0 写入 sVar5 偏移 0x3c 处的操作。
// rea decompile_all
// name: HevcSetOutputConfigReg
// address: 0x120b04
// body: available
// range: 0x120b04-0x1211db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSetOutputConfigReg(HevcContex *pHevcDec)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int param6;
  size_addr sVar5;
  size_addr sVar6;
  HevcSPS *pHVar7;
  HevcContex *pHevcDec_local;
  u32 nTemp;
  u32 tmpread;
  HevcSPS *pSps;
  HevcControlInfo *pCi;
  HevcSliceHeader *pSh;
  size_addr RegTopAddr;
  size_addr RegBaseAddr;
  u32 *pdwTemp;
  
  sVar5 = pHevcDec->HevcDecRegBaseAddr;
  sVar6 = pHevcDec->HevcTopRegBaseAddr;
  pHVar7 = pHevcDec->pSps;
  if ((pHevcDec->SliceHeader).bFirstSliceInPicFlag == '\0') {
    if ((pHevcDec->nDecIpVersion == 0x31010) || (pHevcDec->nDecIpVersion == 0x33010)) {
      pdwTemp = (u32 *)&regHEVC_CTBAddr_reg2C_v02;
      iVar1 = (pHevcDec->SliceHeader).nSliceSegmentAddr;
      iVar2 = pHVar7->nCtbWidth;
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = iVar1 / iVar2;
      }
      uVar4 = 0;
      if (pHVar7->nCtbWidth != 0) {
        uVar4 = (pHevcDec->SliceHeader).nSliceSegmentAddr / pHVar7->nCtbWidth;
      }
      regHEVC_CTBAddr_reg2C_v02 =
           (regHEVC_CTB_ADDR_V02)(iVar1 - iVar3 * iVar2 & 0x3ffU | (uVar4 & 0x3ff) << 0x10);
    }
    else {
      pdwTemp = (u32 *)&regHEVC_CTBAddr_reg2C_v01;
      iVar1 = (pHevcDec->SliceHeader).nSliceSegmentAddr;
      iVar2 = pHVar7->nCtbWidth;
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = iVar1 / iVar2;
      }
      uVar4 = 0;
      if (pHVar7->nCtbWidth != 0) {
        uVar4 = (pHevcDec->SliceHeader).nSliceSegmentAddr / pHVar7->nCtbWidth;
      }
      regHEVC_CTBAddr_reg2C_v01 =
           (regHEVC_CTB_ADDR_V01)(iVar1 - iVar3 * iVar2 & 0x1ffU | (uVar4 & 0x1ff) << 0x10);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      iVar1 = (pHevcDec->SliceHeader).nSliceSegmentAddr;
      iVar2 = pHVar7->nCtbWidth;
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = iVar1 / iVar2;
      }
      param6 = 0;
      if (pHVar7->nCtbWidth != 0) {
        param6 = (pHevcDec->SliceHeader).nSliceSegmentAddr / pHVar7->nCtbWidth;
      }
      printf("%s: %s <%s:%u>:  not first slice, addr: (%d, %d),  nSliceSegmentAddr: %d \n",
             _cdc_malloc,"cedarc","HevcSetOutputConfigReg",0x3da,iVar1 - iVar3 * iVar2,param6,
             (pHevcDec->SliceHeader).nSliceSegmentAddr);
    }
    *(u32 *)(sVar5 + 0x2c) = *pdwTemp;
  }
  else {
    regHEVC_DecCUTNum_reg3c.r0 = 0;
    regHEVC_DecCUTNum_reg3c.num = 0;
    *(undefined4 *)(sVar5 + 0x3c) = 0;
  }
  uVar4 = (uint)((pHevcDec->ControlInfo).secOutputEnabled == 1) << 9;
  regHEVC_FunctionCtrol_reg30 = (regHEVC_FUNC_CTRL)(uVar4 | 7);
  if ((pHevcDec->nDecIpVersion == 0x31010) || (pHevcDec->nDecIpVersion == 0x33010)) {
    regHEVC_FunctionCtrol_reg30 = (regHEVC_FUNC_CTRL)(uVar4 | 0x80000007);
  }
  *(regHEVC_FUNC_CTRL *)(sVar5 + 0x30) = regHEVC_FunctionCtrol_reg30;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: *********** regHEVC_FunctionCtrol_reg30 = %x\n",_cdc_malloc,"cedarc",
           "HevcSetOutputConfigReg",0x3f9,*(uint *)(sVar5 + 0x30));
  }
  *(s32 *)(sVar6 + 0xe8) =
       (pHevcDec->ControlInfo).secPixelFormatReg << 0x1e |
       (pHevcDec->ControlInfo).secFrmBufChromaSize;
  *(s32 *)(sVar6 + 0xec) =
       (pHevcDec->ControlInfo).priPixelFormatReg << 4 | (pHevcDec->ControlInfo).secPixelFormatReg;
  *(s32 *)(sVar6 + 0xc4) = (pHevcDec->ControlInfo).priFrmBufChromaSize;
  *(s32 *)(sVar6 + 200) =
       (pHevcDec->ControlInfo).priFrmBufChromaStride << 0x10 |
       (pHevcDec->ControlInfo).priFrmBufLumaStride;
  *(s32 *)(sVar6 + 0xcc) =
       (pHevcDec->ControlInfo).secFrmBufChromaStride << 0x10 |
       (pHevcDec->ControlInfo).secFrmBufLumaStride;
  if ((pHevcDec->ControlInfo).bRotationEnable == 0) {
    regHEVC_ExtraCtrl_reg50.r1 = 0;
    regHEVC_ExtraCtrl_reg50.bottom_field_sel = 0;
    regHEVC_ExtraCtrl_reg50.field_scale_mod = 0;
    regHEVC_ExtraCtrl_reg50.scale_precision = 0;
    regHEVC_ExtraCtrl_reg50.r0 = 0;
    regHEVC_ExtraCtrl_reg50.rotate_angle = 0;
  }
  else {
    regHEVC_ExtraCtrl_reg50 = (regHEVC_EXTRA_CTRL)((pHevcDec->ControlInfo).nRotationDegree & 7);
  }
  if ((pHevcDec->ControlInfo).secOutputEnabled != 0) {
    regHEVC_ExtraCtrl_reg50 =
         (regHEVC_EXTRA_CTRL)
         ((uint)regHEVC_ExtraCtrl_reg50 |
         ((int)(char)((byte)((pHevcDec->ControlInfo).nVerticalScaleDownRatio << 2) |
                     (byte)(pHevcDec->ControlInfo).nHorizonScaleDownRatio) & 0xfU) << 8);
  }
  *(regHEVC_EXTRA_CTRL *)(sVar5 + 0x50) = regHEVC_ExtraCtrl_reg50;
  regHEVC_ExtraYBuf_reg54.addr = (uint)(pHevcDec->pCurrDPB->SecLuamPhyAddr >> 8);
  *(uint *)(sVar5 + 0x54) = regHEVC_ExtraYBuf_reg54.addr;
  regHEVC_ExtraCBuf_reg58.addr = (uint)(pHevcDec->pCurrDPB->SecChromaPhyAddr >> 8);
  *(uint *)(sVar5 + 0x58) = regHEVC_ExtraCBuf_reg58.addr;
  regHEVC_8BIT_Addr_reg80 =
       (regHEVC_8BIT_ADDR)
       (((uint)pHevcDec->pCurrDPB->SecChromaPhyAddr & 0xff) << 0x10 |
       (int)pHevcDec->pCurrDPB->ChromaPhyAddr << 0x18);
  *(regHEVC_8BIT_ADDR *)(sVar5 + 0x80) = regHEVC_8BIT_Addr_reg80;
  return;
}

