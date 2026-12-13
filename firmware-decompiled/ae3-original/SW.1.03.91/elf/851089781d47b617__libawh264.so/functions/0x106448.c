// 功能：功能未能确认；可见对 H264CalCulateRefFrameRegisterValue、H264ConfigureRefFrameRegister 的调用。
// rea decompile_all
// name: H264ConfigureRefListRegister
// address: 0x106448
// body: available
// range: 0x106448-0x106a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ConfigureRefListRegister(H264Dec *h264Dec,H264Context *hCtx)

{
  int iVar1;
  u32 uVar2;
  int iVar3;
  H264Context *hCtx_local;
  H264Dec *h264Dec_local;
  u8 validFrameBufIndex [32];
  H264FrmRegisterInfo pFrmRegisterInfo [32];
  s32 refPicNum [18];
  u32 *pdwTemp;
  H264PicInfo *pCurPicturePtr;
  u32 value;
  s32 n;
  s32 k;
  s32 j;
  u32 i;
  
  n = 0;
  refPicNum[0] = 0;
  refPicNum[1] = 0;
  refPicNum[2] = 0;
  refPicNum[3] = 0;
  refPicNum[4] = 0;
  refPicNum[5] = 0;
  refPicNum[6] = 0;
  refPicNum[7] = 0;
  refPicNum[8] = 0;
  refPicNum[9] = 0;
  refPicNum[10] = 0;
  refPicNum[0xb] = 0;
  refPicNum[0xc] = 0;
  refPicNum[0xd] = 0;
  refPicNum[0xe] = 0;
  refPicNum[0xf] = 0;
  refPicNum[0x10] = 0;
  refPicNum[0x11] = 0;
  memset(pFrmRegisterInfo,0,0x380);
  for (i = 0; i < hCtx->nListCount; i = i + 1) {
    if (i < 2) {
      for (j = 0; j < hCtx->nRefCount[i]; j = j + 1) {
        if ((j < 0x30) && ((hCtx->frmBufInf).refList[i][j].pVPicture != (VideoPicture *)0x0)) {
          uVar2 = (hCtx->frmBufInf).refList[i][j].nDecodeBufIndex;
          pFrmRegisterInfo[(int)uVar2].nFrameBufIndex = uVar2;
          H264CalCulateRefFrameRegisterValue
                    (pFrmRegisterInfo + (int)uVar2,(hCtx->frmBufInf).refList[i] + j,
                     (u8)(hCtx->frmBufInf).refList[i][j].nPicStructure,
                     (u8)(hCtx->frmBufInf).refList[i][j].nReference);
          validFrameBufIndex[n] = (u8)uVar2;
          if (pFrmRegisterInfo[(int)uVar2].bBufUsedFlag == '\0') {
            n = n + 1;
          }
          pFrmRegisterInfo[(int)uVar2].bBufUsedFlag = '\x01';
        }
      }
    }
  }
  hCtx->nNumCurFrameRef = n;
  for (j = 0; j < n; j = j + 1) {
    H264ConfigureRefFrameRegister(h264Dec,pFrmRegisterInfo + (int)(uint)validFrameBufIndex[j]);
  }
  for (i = 0; i < hCtx->nListCount; i = i + 1) {
    if (i < 2) {
      memset(refPicNum,0,0x48);
      j = hCtx->nRefCount[i];
      while (iVar1 = j, j = iVar1 + -1, -1 < j) {
        if ((j < 0x30) && ((hCtx->frmBufInf).refList[i][j].pVPicture != (VideoPicture *)0x0)) {
          iVar3 = iVar1 + 2;
          if (-1 < j) {
            iVar3 = j;
          }
          iVar1 = iVar1 + 2;
          if (-1 < j) {
            iVar1 = j;
          }
          refPicNum[iVar1 >> 2] =
               refPicNum[iVar3 >> 2] << 8 |
               (hCtx->frmBufInf).refList[i][j].nDecodeBufIndex * 2 |
               (uint)((hCtx->frmBufInf).refList[i][j].nPicStructure == 2);
        }
      }
      if (0 < hCtx->nRefCount[i]) {
        sram_port_rw_offset_rege0.sram_addr = 0;
        *(u32 *)(h264Dec->nRegisterBaseAddr + 0xe0) = i * 0x24 + 0x640;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe0:%x\n",_cdc_malloc,"cedarc","H264ConfigureRefListRegister",
                 0x24f,i * 0x24 + 0x640);
        }
        k = 0;
        while( true ) {
          iVar3 = hCtx->nRefCount[i];
          iVar1 = iVar3 + 3;
          if (-1 < iVar3) {
            iVar1 = iVar3;
          }
          if (iVar1 >> 2 < k) break;
          sram_port_rw_data_rege4.sram_data = 0;
          *(s32 *)(h264Dec->nRegisterBaseAddr + 0xe4) = refPicNum[k];
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: 0xe4:%x\n",_cdc_malloc,"cedarc","H264ConfigureRefListRegister",
                   599,refPicNum[k]);
          }
          k = k + 1;
        }
      }
    }
  }
  return;
}

