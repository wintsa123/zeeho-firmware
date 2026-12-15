// 功能：功能未能确认；可见对 SUB21、VP9GetEntropy 的调用。
// rea decompile_all
// name: Vp9GetEntrypointOffset
// address: 0x112988
// body: available
// range: 0x112988-0x112fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9GetEntrypointOffset(Vp9HwDecode *pVp9HwDec)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  Vp9HwDecode *pVp9HwDec_local;
  VP9_COUNTS_conflict vp9_counts;
  VP9_TILE vp9_tile;
  VP9_ENTROPY vp9_entropy;
  DRAM_ENTRYPOINT dram_entrypoint;
  uchar *pTmp;
  DWORD *pTmp1;
  s32 mi_col_end;
  s32 mi_col_start;
  s32 mi_row_end;
  s32 mi_row_start;
  u32 tile_cols;
  u32 tile_rows;
  u32 c;
  u32 r;
  u32 mi_col;
  DWORD *pTmp2;
  u32 mi_row;
  DWORD *pTmp0;
  u32 tile_invalid;
  u32 idx;
  
                    /* Unresolved local var: char[23] __FUNCTION__@[???] */
  memset(&dram_entrypoint,0,0x88000);
  if ((pVp9HwDec->log2_tile_columns != 0) || (pVp9HwDec->log2_tile_rows != 0)) {
    pTmp0 = dram_entrypoint.tile;
    uVar2 = pVp9HwDec->log2_tile_rows;
    uVar3 = pVp9HwDec->log2_tile_columns;
    for (idx = 1; idx < (uint)((1 << (ulong)(uVar2 & 0x1f)) * (1 << (ulong)(uVar3 & 0x1f)));
        idx = idx + 1) {
      tile_invalid = 0;
      memset(&vp9_tile,0,0x10);
      iVar4 = pVp9HwDec->tile_info[idx].mi_row_start;
      iVar5 = pVp9HwDec->tile_info[idx].mi_row_end;
      iVar6 = pVp9HwDec->tile_info[idx].mi_col_start;
      iVar7 = pVp9HwDec->tile_info[idx].mi_col_end;
      if ((iVar4 == iVar5) || (iVar6 == iVar7)) {
        tile_invalid = 1;
      }
      iVar1 = iVar6 + 7;
      if (-1 < iVar6) {
        iVar1 = iVar6;
      }
      vp9_tile._8_2_ = vp9_tile._8_2_ & 0xfe00 | (ushort)(iVar1 >> 3) & 0x1ff;
      iVar6 = iVar4 + 7;
      if (-1 < iVar4) {
        iVar6 = iVar4;
      }
      uVar8 = (ushort)(iVar6 >> 3) & 0x1ff;
      vp9_tile._10_1_ = SUB21(uVar8,0);
      vp9_tile._11_1_ = vp9_tile._11_1_ & 0x7e | (byte)(uVar8 >> 8) | (byte)(tile_invalid << 7);
      iVar4 = iVar7 + 6;
      if (-1 < iVar7 + -1) {
        iVar4 = iVar7 + -1;
      }
      vp9_tile._12_2_ = vp9_tile._12_2_ & 0xfe00 | (ushort)(iVar4 >> 3) & 0x1ff;
      iVar4 = iVar5 + 6;
      if (-1 < iVar5 + -1) {
        iVar4 = iVar5 + -1;
      }
      vp9_tile._14_2_ = vp9_tile._14_2_ & 0xfe00 | (ushort)(iVar4 >> 3) & 0x1ff;
      *(uint (*) [2])pTmp0 = vp9_tile.r0;
      *(ulong *)(pTmp0 + 2) =
           CONCAT26(vp9_tile._14_2_,
                    CONCAT24(vp9_tile._12_2_,
                             CONCAT13(vp9_tile._11_1_,CONCAT12(vp9_tile._10_1_,vp9_tile._8_2_))));
      pTmp0 = pTmp0 + 4;
    }
  }
  memset(&vp9_entropy,0,0xafc);
  VP9GetEntropy(&vp9_entropy,pVp9HwDec);
  memcpy(dram_entrypoint.entropy,&vp9_entropy,0xafc);
  if (pVp9HwDec->frame_parallel_decoding == 0) {
    memset(&vp9_counts,0,0x3398);
    memcpy(dram_entrypoint.entropy + 0x2c0,&vp9_counts,0x3398);
  }
  if (pVp9HwDec->frame_parallel_decoding == 0) {
    pTmp2 = dram_entrypoint.segid;
    for (mi_row = 0; mi_row < pVp9HwDec->mi_rows; mi_row = mi_row + 8) {
      for (mi_col = 0; mi_col < pVp9HwDec->mi_cols; mi_col = mi_col + 8) {
        vp9_counts.tx_p8x8[0][0] = 0;
        vp9_counts.tx_p8x8[0][1] = 0;
        vp9_counts.tx_p8x8[1][0] = 0;
        vp9_counts.tx_p8x8[1][1] = 0;
        vp9_counts.tx_p16x16[0][0] = 0;
        vp9_counts.tx_p16x16[0][1] = 0;
        vp9_counts.tx_p16x16[0][2] = 0;
        vp9_counts.tx_p16x16[1][0] = 0;
        for (r = mi_row; (r < mi_row + 8 && (r < pVp9HwDec->mi_rows)); r = r + 1) {
          for (c = mi_col; (c < mi_col + 8 && (c < pVp9HwDec->mi_cols)); c = c + 1) {
            vp9_counts.tx_p8x8[0][r - mi_row] =
                 vp9_counts.tx_p8x8[0][r - mi_row] |
                 (uint)pVp9HwDec->last_frame_seg_map[pVp9HwDec->mi_cols * r + c] <<
                 (ulong)((c - mi_col) * 4 & 0x1f);
          }
        }
        memcpy(pTmp2,&vp9_counts,0x20);
        pTmp2 = pTmp2 + 8;
      }
    }
  }
  CdcMemCopy(pVp9HwDec->memops,(pVp9HwDec->prob_tbl).virtual_address,&dram_entrypoint,0x88000);
  CdcMemFlushCache(pVp9HwDec->memops,(pVp9HwDec->prob_tbl).virtual_address,0x88000);
  return;
}

