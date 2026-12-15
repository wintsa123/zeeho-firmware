// 功能：功能未能确认；可见对 CdcMemFlushCache 的调用。
// rea decompile_all
// name: HevcSetTilesInfoReg
// address: 0x122828
// body: available
// range: 0x122828-0x123303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSetTilesInfoReg(HevcContex *pHevcDec)

{
  regHEVC_CTB_ADDR_V02 *prVar1;
  regHEVC_CTB_ADDR_V01 *prVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_addr sVar8;
  HevcPPS *pHVar9;
  ScMemOpsS *memops;
  HevcContex *pHevcDec_local;
  u32 *pdwTemp;
  u32 nTemp;
  u32 nTileId;
  ScMemOpsS *_memops;
  HevcPPS *pPps;
  HevcSliceHeader *pSh;
  size_addr RegBaseAddr;
  s32 j;
  
  sVar8 = pHevcDec->HevcDecRegBaseAddr;
  pHVar9 = pHevcDec->pPps;
  memops = pHevcDec->pConfig->memops;
  if ((pHevcDec->SliceHeader).nNumEntryPointOffsets == 0) {
    uVar7 = pHVar9->TileIdInRs[(pHevcDec->SliceHeader).nSliceSegmentAddr];
    if ((pHevcDec->nDecIpVersion == 0x31010) || (pHevcDec->nDecIpVersion == 0x33010)) {
      uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrX;
      uVar6 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrY;
      regHEVC_TileStartCTBAddr_reg68_v02.r1 = 0;
      regHEVC_TileStartCTBAddr_reg68_v02.CTB_y = uVar6;
      regHEVC_TileStartCTBAddr_reg68_v02.r0 = 0;
      regHEVC_TileStartCTBAddr_reg68_v02.CTB_x = uVar5;
      prVar1 = (regHEVC_CTB_ADDR_V02 *)(sVar8 + 0x68);
      prVar1->CTB_x = uVar5;
      prVar1->r1 = 0;
      prVar1->CTB_y = uVar6;
      prVar1->r0 = 0;
      uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrX;
      uVar7 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrY;
      regHEVC_TileEndCTBAddr_reg6c_v02.r1 = 0;
      regHEVC_TileEndCTBAddr_reg6c_v02.CTB_y = uVar7;
      regHEVC_TileEndCTBAddr_reg6c_v02.r0 = 0;
      regHEVC_TileEndCTBAddr_reg6c_v02.CTB_x = uVar5;
      prVar1 = (regHEVC_CTB_ADDR_V02 *)(sVar8 + 0x6c);
      prVar1->CTB_x = uVar5;
      prVar1->r1 = 0;
      prVar1->CTB_y = uVar7;
      prVar1->r0 = 0;
    }
    else {
      uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrX;
      uVar6 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrY;
      regHEVC_TileStartCTBAddr_reg68_v01.r1 = 0;
      regHEVC_TileStartCTBAddr_reg68_v01.CTB_y = uVar6;
      regHEVC_TileStartCTBAddr_reg68_v01.r0 = 0;
      regHEVC_TileStartCTBAddr_reg68_v01.CTB_x = uVar5;
      prVar2 = (regHEVC_CTB_ADDR_V01 *)(sVar8 + 0x68);
      prVar2->CTB_x = uVar5;
      prVar2->r1 = 0;
      prVar2->CTB_y = uVar6;
      prVar2->r0 = 0;
      uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrX;
      uVar7 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrY;
      regHEVC_TileEndCTBAddr_reg6c_v01.r1 = 0;
      regHEVC_TileEndCTBAddr_reg6c_v01.CTB_y = uVar7;
      regHEVC_TileEndCTBAddr_reg6c_v01.r0 = 0;
      regHEVC_TileEndCTBAddr_reg6c_v01.CTB_x = uVar5;
      prVar2 = (regHEVC_CTB_ADDR_V01 *)(sVar8 + 0x6c);
      prVar2->CTB_x = uVar5;
      prVar2->r1 = 0;
      prVar2->CTB_y = uVar7;
      prVar2->r0 = 0;
    }
  }
  else {
    for (j = 0; j < (pHevcDec->SliceHeader).nNumEntryPointOffsets + 1; j = j + 1) {
      if (j == 0) {
        uVar7 = pHVar9->TileIdInRs[(pHevcDec->SliceHeader).nSliceSegmentAddr];
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  j: %d tile id: %d, start x: %d, y: %d; end x: %d, y: %d\n",
                 _cdc_malloc,"cedarc","HevcSetTilesInfoReg",0x674,0,uVar7,
                 (int)pHVar9->TilePosInfo[uVar7].nTileStartAddrX,
                 (int)pHVar9->TilePosInfo[uVar7].nTileStartAddrY,
                 (int)pHVar9->TilePosInfo[uVar7].nTileEndAddrX,
                 (int)pHVar9->TilePosInfo[uVar7].nTileEndAddrY);
        }
        if ((pHevcDec->nDecIpVersion == 0x31010) || (pHevcDec->nDecIpVersion == 0x33010)) {
          uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrX;
          uVar6 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrY;
          regHEVC_TileStartCTBAddr_reg68_v02.r1 = 0;
          regHEVC_TileStartCTBAddr_reg68_v02.CTB_y = uVar6;
          regHEVC_TileStartCTBAddr_reg68_v02.r0 = 0;
          regHEVC_TileStartCTBAddr_reg68_v02.CTB_x = uVar5;
          prVar1 = (regHEVC_CTB_ADDR_V02 *)(sVar8 + 0x68);
          prVar1->CTB_x = uVar5;
          prVar1->r1 = 0;
          prVar1->CTB_y = uVar6;
          prVar1->r0 = 0;
          uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrX;
          uVar7 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrY;
          regHEVC_TileEndCTBAddr_reg6c_v02.r1 = 0;
          regHEVC_TileEndCTBAddr_reg6c_v02.CTB_y = uVar7;
          regHEVC_TileEndCTBAddr_reg6c_v02.r0 = 0;
          regHEVC_TileEndCTBAddr_reg6c_v02.CTB_x = uVar5;
          prVar1 = (regHEVC_CTB_ADDR_V02 *)(sVar8 + 0x6c);
          prVar1->CTB_x = uVar5;
          prVar1->r1 = 0;
          prVar1->CTB_y = uVar7;
          prVar1->r0 = 0;
        }
        else {
          uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrX;
          uVar6 = (uint)pHVar9->TilePosInfo[uVar7].nTileStartAddrY;
          regHEVC_TileStartCTBAddr_reg68_v01.r1 = 0;
          regHEVC_TileStartCTBAddr_reg68_v01.CTB_y = uVar6;
          regHEVC_TileStartCTBAddr_reg68_v01.r0 = 0;
          regHEVC_TileStartCTBAddr_reg68_v01.CTB_x = uVar5;
          prVar2 = (regHEVC_CTB_ADDR_V01 *)(sVar8 + 0x68);
          prVar2->CTB_x = uVar5;
          prVar2->r1 = 0;
          prVar2->CTB_y = uVar6;
          prVar2->r0 = 0;
          uVar5 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrX;
          uVar7 = (uint)pHVar9->TilePosInfo[uVar7].nTileEndAddrY;
          regHEVC_TileEndCTBAddr_reg6c_v01.r1 = 0;
          regHEVC_TileEndCTBAddr_reg6c_v01.CTB_y = uVar7;
          regHEVC_TileEndCTBAddr_reg6c_v01.r0 = 0;
          regHEVC_TileEndCTBAddr_reg6c_v01.CTB_x = uVar5;
          prVar2 = (regHEVC_CTB_ADDR_V01 *)(sVar8 + 0x6c);
          prVar2->CTB_x = uVar5;
          prVar2->r1 = 0;
          prVar2->CTB_y = uVar7;
          prVar2->r0 = 0;
        }
      }
      else {
        uVar7 = pHVar9->TileIdInRs[(pHevcDec->SliceHeader).nSliceSegmentAddr] + j;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  j: %d tile id: %d, start x: %d, y: %d; end x: %d, y: %d,                         entry point offset: %d\n"
                 ,_cdc_malloc,"cedarc","HevcSetTilesInfoReg",0x6a9,j,uVar7,
                 (int)pHVar9->TilePosInfo[uVar7].nTileStartAddrX,
                 (int)pHVar9->TilePosInfo[uVar7].nTileStartAddrY,
                 (int)pHVar9->TilePosInfo[uVar7].nTileEndAddrX,
                 (int)pHVar9->TilePosInfo[uVar7].nTileEndAddrY,
                 (pHevcDec->SliceHeader).EntryPointOffset[(long)j + -1]);
        }
        if (pHVar9->bEntropyCodingSyncEnabledFlag == '\0') {
          (pHevcDec->SliceHeader).pRegEntryPointOffset
          [(pHevcDec->SliceHeader).nLastEntryPointOffset + (j + -1) * 4] =
               (pHevcDec->SliceHeader).EntryPointOffset[(long)j + -1];
          sVar3 = pHVar9->TilePosInfo[uVar7].nTileStartAddrY;
          sVar4 = pHVar9->TilePosInfo[uVar7].nTileStartAddrX;
          (pHevcDec->SliceHeader).pRegEntryPointOffset
          [(long)((pHevcDec->SliceHeader).nLastEntryPointOffset + (j + -1) * 4) + 1] = 0;
          (pHevcDec->SliceHeader).pRegEntryPointOffset
          [(long)((pHevcDec->SliceHeader).nLastEntryPointOffset + (j + -1) * 4) + 2] =
               (int)sVar3 << 0x10 | (int)sVar4;
          (pHevcDec->SliceHeader).pRegEntryPointOffset
          [(long)((pHevcDec->SliceHeader).nLastEntryPointOffset + (j + -1) * 4) + 3] =
               (int)pHVar9->TilePosInfo[uVar7].nTileEndAddrY << 0x10 |
               (int)pHVar9->TilePosInfo[uVar7].nTileEndAddrX;
        }
        else {
          (pHevcDec->SliceHeader).pRegEntryPointOffset
          [(pHevcDec->SliceHeader).nLastEntryPointOffset + j] =
               (pHevcDec->SliceHeader).EntryPointOffset[(long)j + -1];
        }
      }
    }
  }
  CdcMemFlushCache(memops,(pHevcDec->SliceHeader).pRegEntryPointOffset,
                   ((pHevcDec->SliceHeader).nLastEntryPointOffset +
                   ((pHevcDec->SliceHeader).nNumEntryPointOffsets + 1) * 4) * 4);
  *(int *)(sVar8 + 100) =
       (int)((pHevcDec->SliceHeader).pRegEntryPointOffsetPhyAddr +
             (long)((pHevcDec->SliceHeader).nLastEntryPointOffset << 2) >> 8);
  regHEVC_8BIT_Addr_reg80 =
       (regHEVC_8BIT_ADDR)
       (*(uint *)(sVar8 + 0x80) & 0xffffff00 |
       ((uint)(pHevcDec->SliceHeader).pRegEntryPointOffsetPhyAddr & 0xff) +
       ((pHevcDec->SliceHeader).nLastEntryPointOffset & 0x3fU) * 4 & 0xff);
  *(regHEVC_8BIT_ADDR *)(sVar8 + 0x80) = regHEVC_8BIT_Addr_reg80;
  if (pHVar9->bEntropyCodingSyncEnabledFlag == '\0') {
    (pHevcDec->SliceHeader).nLastEntryPointOffset =
         (pHevcDec->SliceHeader).nLastEntryPointOffset +
         (pHevcDec->SliceHeader).nNumEntryPointOffsets * 4;
  }
  else {
    (pHevcDec->SliceHeader).nLastEntryPointOffset =
         (pHevcDec->SliceHeader).nLastEntryPointOffset +
         (pHevcDec->SliceHeader).nNumEntryPointOffsets;
  }
  return;
}

