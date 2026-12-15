// 功能：功能未能确认；可见对 HevcGetOneBitNormal、HevcGetUeNormal 的调用。
// rea decompile_all
// name: HevcParseScalingListData
// address: 0x11694c
// body: available
// range: 0x11694c-0x116e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParseScalingListData(HevcContex *pHevcDec,HevcScalingList *pSl)

{
  uint uVar1;
  GetBitContext *gb;
  uint uVar2;
  uint uVar3;
  u32 uVar4;
  s32 sVar5;
  size_t __n;
  u32 *puVar6;
  int iVar7;
  HevcScalingList *pSl_local;
  HevcContex *pHevcDec_local;
  s32 ScalingListDcCoef [2] [6];
  u8 bScalingListPredModeFlag [4] [6];
  s32 nScalingListDeltaCoef;
  u32 nPos;
  s32 nCoefNum;
  u32 *Scan;
  GetBitContext *pGb;
  s32 nNextCoef;
  s32 nDelta;
  s32 nMatrixId;
  s32 nSizeId;
  s32 i;
  
  gb = &pHevcDec->getBit;
  pSl->bScalingListMatrixModified = 0;
  for (nSizeId = 0; nSizeId < 4; nSizeId = nSizeId + 1) {
    nMatrixId = 0;
    while( true ) {
      if (nSizeId == 3) {
        iVar7 = 2;
      }
      else {
        iVar7 = 6;
      }
      if (iVar7 <= nMatrixId) break;
      uVar4 = HevcGetOneBitNormal(gb);
      bScalingListPredModeFlag[nSizeId][nMatrixId] = (u8)uVar4;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:   bScalingListPredModeFlag[%d][%d] = %d \n",_cdc_malloc,"cedarc",
               "HevcParseScalingListData",0x316,nSizeId,nMatrixId,
               (uint)bScalingListPredModeFlag[nSizeId][nMatrixId]);
      }
      if (bScalingListPredModeFlag[nSizeId][nMatrixId] == '\0') {
        nDelta = HevcGetUeNormal(gb);
        if (nDelta != 0) {
          if (nMatrixId < nDelta) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode scaling list error. invalid data: %d\x1b[0m\n"
                     ,_FbmDestroy,"cedarc","HevcParseScalingListData",0x323,(ulong)(uint)nDelta);
            }
            nDelta = nMatrixId + -1;
            if (nDelta < 0) {
              nDelta = 0;
            }
          }
          pSl->nRefMatrixId[nSizeId][nMatrixId] = (char)nMatrixId - (char)nDelta;
          if (nSizeId < 1) {
            __n = 0x10;
          }
          else {
            __n = 0x40;
          }
          memcpy(pSl->Sl[nSizeId] + nMatrixId,pSl->Sl[nSizeId] + (nMatrixId - nDelta),__n);
          if (1 < nSizeId) {
            pSl->SlDc[nSizeId + -2][nMatrixId] = pSl->SlDc[nSizeId + -2][nMatrixId - nDelta];
          }
        }
      }
      else {
        if (nSizeId == 0) {
          puVar6 = gSigLastScan_0_1;
        }
        else {
          puVar6 = gSigLastScanCG32x32;
        }
        nNextCoef = 8;
        iVar7 = 1 << (ulong)(nSizeId * 2 + 4U & 0x1f);
        if (0x40 < iVar7) {
          iVar7 = 0x40;
        }
        if (1 < nSizeId) {
          sVar5 = HevcGetSeNormal(gb);
          ScalingListDcCoef[nSizeId + -2][nMatrixId] = sVar5 + 8;
          nNextCoef = ScalingListDcCoef[nSizeId + -2][nMatrixId];
          pSl->SlDc[nSizeId + -2][nMatrixId] = (u8)nNextCoef;
        }
        for (i = 0; i < iVar7; i = i + 1) {
          uVar2 = puVar6[i];
          sVar5 = HevcGetSeNormal(gb);
          uVar1 = nNextCoef + sVar5 + 0x100;
          uVar3 = -uVar1;
          nNextCoef = uVar1 & 0xff;
          if (-1 < (int)uVar3) {
            nNextCoef = -(uVar3 & 0xff);
          }
          pSl->Sl[nSizeId][nMatrixId][uVar2] = (u8)nNextCoef;
        }
        pSl->bScalingListMatrixModified = 1;
      }
      nMatrixId = nMatrixId + 1;
    }
  }
  return 0;
}

