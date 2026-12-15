// 功能：功能未能确认；可见对 get_tile_offset、CdcMemFlushCache 的调用。
// rea decompile_all
// name: Vp9AsicSetTileInfo
// address: 0x1154dc
// body: available
// range: 0x1154dc-0x115adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9AsicSetTileInfo(Vp9HwDecode *pVp9HwDec)

{
  regVP9_NEIGHBOR_INFO_ADDR *prVar1;
  regVP9_ENTRY_POINT_OFFSET_ADDR *prVar2;
  regVP9_TILE_START_ADDR *prVar3;
  regVP9_TILE_END_ADDR *prVar4;
  regVP9_COL_MV_BUFFER_ADDR *prVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  u32 mis;
  u32 mis_00;
  s32 sVar10;
  s32 sVar11;
  s32 sVar12;
  s32 sVar13;
  ulong uVar14;
  Vp9HwDecode *pVp9HwDec_local;
  s32 mi_col_end;
  s32 mi_col_start;
  s32 mi_row_end;
  s32 mi_row_start;
  u32 tile_cols;
  u32 tile_rows;
  u32 *pdwTemp;
  u8 *pData0;
  u32 tile_col;
  u32 tile_row;
  u32 tile_invalid;
  
  tile_invalid = 0;
  uVar14 = (pVp9HwDec->pNeighbourInfoBuffer).bus_address >> 10;
  vp9_neighbor_addr_reg60.neighbor_info_addr = uVar14;
  vp9_neighbor_addr_reg60.neighbor_info_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar1 = (regVP9_NEIGHBOR_INFO_ADDR *)(uVp9RegisterBaseAddr + 0x60);
    prVar1->neighbor_info_addr_hard_wired = 0;
    prVar1->neighbor_info_addr = uVar14;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register,addr=0x%x, 0x60--neightbor info addr:0x%08x\n\n",_abort
           ,"cedarc","Vp9AsicSetTileInfo",0x1a0,(uint)(pVp9HwDec->pNeighbourInfoBuffer).bus_address,
           (uint)vp9_neighbor_addr_reg60);
  }
  uVar14 = (pVp9HwDec->prob_tbl).bus_address >> 10;
  vp9_entry_point_offset_reg64.entry_point_offset_addr = uVar14;
  vp9_entry_point_offset_reg64.entry_point_offset_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar2 = (regVP9_ENTRY_POINT_OFFSET_ADDR *)(uVp9RegisterBaseAddr + 100);
    prVar2->entry_point_offset_addr_hard_wired = 0;
    prVar2->entry_point_offset_addr = uVar14;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register,addr=0x%x, 0x64--entry point offset addr:0x%08x\n\n",
           _abort,"cedarc","Vp9AsicSetTileInfo",0x1b0,(uint)(pVp9HwDec->prob_tbl).bus_address,
           (uint)vp9_entry_point_offset_reg64);
  }
  mis = pVp9HwDec->mi_rows;
  mis_00 = pVp9HwDec->mi_cols;
  sVar10 = get_tile_offset(0,mis,pVp9HwDec->log2_tile_rows);
  sVar11 = get_tile_offset(1,mis,pVp9HwDec->log2_tile_rows);
  sVar12 = get_tile_offset(0,mis_00,pVp9HwDec->log2_tile_columns);
  sVar13 = get_tile_offset(1,mis_00,pVp9HwDec->log2_tile_columns);
  if ((sVar10 == sVar11) || (sVar12 == sVar13)) {
    tile_invalid = 1;
  }
  iVar6 = sVar10 + 7;
  if (-1 < sVar10) {
    iVar6 = sVar10;
  }
  iVar7 = sVar12 + 7;
  if (-1 < sVar12) {
    iVar7 = sVar12;
  }
  iVar8 = sVar11 + 6;
  if (-1 < sVar11 + -1) {
    iVar8 = sVar11 + -1;
  }
  iVar9 = sVar13 + 6;
  if (-1 < sVar13 + -1) {
    iVar9 = sVar13 + -1;
  }
  vp9_tile_start_addr_reg68.tile_invalid = tile_invalid;
  vp9_tile_start_addr_reg68.reserved1 = 0;
  vp9_tile_start_addr_reg68.CTB_y = iVar6 >> 3;
  vp9_tile_start_addr_reg68.reserved0 = 0;
  vp9_tile_start_addr_reg68.CTB_x = iVar7 >> 3;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar3 = (regVP9_TILE_START_ADDR *)(uVp9RegisterBaseAddr + 0x68);
    prVar3->CTB_x = iVar7 >> 3;
    prVar3->tile_invalid = tile_invalid;
    prVar3->reserved1 = 0;
    prVar3->CTB_y = iVar6 >> 3;
    prVar3->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x68--first tile ctb start addr:0x%08x\n\n",_abort,
           "cedarc","Vp9AsicSetTileInfo",0x1cd,(uint)vp9_tile_start_addr_reg68);
  }
  vp9_tile_end_addr_reg6c.reserved1 = 0;
  vp9_tile_end_addr_reg6c.CTB_y = iVar8 >> 3;
  vp9_tile_end_addr_reg6c.reserved0 = 0;
  vp9_tile_end_addr_reg6c.CTB_x = iVar9 >> 3;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar4 = (regVP9_TILE_END_ADDR *)(uVp9RegisterBaseAddr + 0x6c);
    prVar4->CTB_x = iVar9 >> 3;
    prVar4->reserved1 = 0;
    prVar4->CTB_y = iVar8 >> 3;
    prVar4->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x6C--first tile ctb end addr:0x%08x\n\n",_abort,
           "cedarc","Vp9AsicSetTileInfo",0x1da,(uint)vp9_tile_end_addr_reg6c);
  }
  CdcMemFlushCache(pVp9HwDec->memops,pVp9HwDec->pTopMvColBuf,pVp9HwDec->MvColBufSize);
  uVar14 = pVp9HwDec->MVFrameColPhyAddr >> 10;
  vp9_col_mv_addr_reg78.col_mv_buffer_addr = uVar14;
  vp9_col_mv_addr_reg78.col_mv_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar5 = (regVP9_COL_MV_BUFFER_ADDR *)(uVp9RegisterBaseAddr + 0x78);
    prVar5->col_mv_buffer_addr_hard_wired = 0;
    prVar5->col_mv_buffer_addr = uVar14;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register,addr:0x%x, 0x78--col_mv addr:0x%08x\n\n",_abort,
           "cedarc","Vp9AsicSetTileInfo",0x1ed,(uint)pVp9HwDec->MVFrameColPhyAddr,
           (uint)vp9_col_mv_addr_reg78);
  }
  return;
}

