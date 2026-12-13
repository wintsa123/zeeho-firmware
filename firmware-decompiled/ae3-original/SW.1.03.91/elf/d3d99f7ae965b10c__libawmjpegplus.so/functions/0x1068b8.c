// 功能：功能未能确认。
// rea decompile_all
// name: FillJpegHuffmanTablePlus
// address: 0x1068b8
// body: available
// range: 0x1068b8-0x10750f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 FillJpegHuffmanTablePlus(JpegDec *jpgctx)

{
  int iVar1;
  JpegDec *jpgctx_local;
  u16 Huffman_Table_Sram [1024];
  JHuffTable *pJpegHuff;
  s32 *ptr_1;
  s32 *ptr;
  JpegComponentInfo *compptr;
  s32 i;
  
  compptr = (JpegComponentInfo *)0x0;
  if (jpgctx->hasDht == 0) {
    if (jpgctx->hasConfigDht == 0) {
      ptr = (s32 *)DhtDefault;
      *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0xe0) = 0;
      for (i = 0; i < 0x200; i = i + 1) {
        *(s32 *)(uMjpegPlusRegisterBaseAddr + 0xe4) = *ptr;
        ptr = ptr + 1;
      }
    }
  }
  else {
    i = 0;
    while ((i < jpgctx->nNumComponents &&
           (compptr = jpgctx->curCompInfo + i, compptr->componentId != (uint)jpgctx->seqCompId[0])))
    {
      i = i + 1;
    }
    iVar1 = compptr->dcTblNo;
    for (i = 0; i < 0x10; i = i + 1) {
      Huffman_Table_Sram[i] = jpgctx->dcHuffTbl[iVar1].startCode[i];
    }
    for (i = 0; i < 0x10; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x10] =
           CONCAT11(jpgctx->dcHuffTbl[iVar1].offset[i + 1],jpgctx->dcHuffTbl[iVar1].offset[i]);
    }
    for (i = 0; i < 8; i = i + 1) {
      Huffman_Table_Sram[i + 0x18] = 0;
    }
    for (i = 0; i < 0x100; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x200] =
           CONCAT11(jpgctx->dcHuffTbl[iVar1].symbol[i + 1],jpgctx->dcHuffTbl[iVar1].symbol[i]);
    }
    iVar1 = compptr->acTblNo;
    for (i = 0; i < 0x10; i = i + 1) {
      Huffman_Table_Sram[i + 0x20] = jpgctx->acHuffTbl[iVar1].startCode[i];
    }
    for (i = 0; i < 0x10; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x30] =
           CONCAT11(jpgctx->acHuffTbl[iVar1].offset[i + 1],jpgctx->acHuffTbl[iVar1].offset[i]);
    }
    for (i = 0; i < 8; i = i + 1) {
      Huffman_Table_Sram[i + 0x38] = 0;
    }
    for (i = 0; i < 0x100; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x280] =
           CONCAT11(jpgctx->acHuffTbl[iVar1].symbol[i + 1],jpgctx->acHuffTbl[iVar1].symbol[i]);
    }
    i = 0;
    while ((i < jpgctx->nNumComponents &&
           (compptr = jpgctx->curCompInfo + i, compptr->componentId != (uint)jpgctx->seqCompId[1])))
    {
      i = i + 1;
    }
    iVar1 = compptr->dcTblNo;
    for (i = 0; i < 0x10; i = i + 1) {
      Huffman_Table_Sram[i + 0x40] = jpgctx->dcHuffTbl[iVar1].startCode[i];
    }
    for (i = 0; i < 0x10; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x50] =
           CONCAT11(jpgctx->dcHuffTbl[iVar1].offset[i + 1],jpgctx->dcHuffTbl[iVar1].offset[i]);
    }
    for (i = 0; i < 8; i = i + 1) {
      Huffman_Table_Sram[i + 0x58] = 0;
    }
    for (i = 0; i < 0x100; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x300] =
           CONCAT11(jpgctx->dcHuffTbl[iVar1].symbol[i + 1],jpgctx->dcHuffTbl[iVar1].symbol[i]);
    }
    iVar1 = compptr->acTblNo;
    for (i = 0; i < 0x10; i = i + 1) {
      Huffman_Table_Sram[i + 0x60] = jpgctx->acHuffTbl[iVar1].startCode[i];
    }
    for (i = 0; i < 0x10; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x70] =
           CONCAT11(jpgctx->acHuffTbl[iVar1].offset[i + 1],jpgctx->acHuffTbl[iVar1].offset[i]);
    }
    for (i = 0; i < 8; i = i + 1) {
      Huffman_Table_Sram[i + 0x78] = 0;
    }
    for (i = 0; i < 0x100; i = i + 2) {
      Huffman_Table_Sram[(i >> 1) + 0x380] =
           CONCAT11(jpgctx->acHuffTbl[iVar1].symbol[i + 1],jpgctx->acHuffTbl[iVar1].symbol[i]);
    }
    if (jpgctx->isCrSeprateTable == 1) {
      i = 0;
      while ((i < jpgctx->nNumComponents &&
             (compptr = jpgctx->curCompInfo + i, compptr->componentId != (uint)jpgctx->seqCompId[2])
             )) {
        i = i + 1;
      }
      iVar1 = compptr->dcTblNo;
      for (i = 0; i < 0x10; i = i + 1) {
        Huffman_Table_Sram[i + 0x80] = jpgctx->dcHuffTbl[iVar1].startCode[i];
      }
      for (i = 0; i < 0x10; i = i + 2) {
        Huffman_Table_Sram[(i >> 1) + 0x90] =
             CONCAT11(jpgctx->dcHuffTbl[iVar1].offset[i + 1],jpgctx->dcHuffTbl[iVar1].offset[i]);
      }
      for (i = 0; i < 8; i = i + 1) {
        Huffman_Table_Sram[i + 0x98] = 0;
      }
      for (i = 0; i < 0x100; i = i + 2) {
        Huffman_Table_Sram[(i >> 1) + 0x100] =
             CONCAT11(jpgctx->dcHuffTbl[iVar1].symbol[i + 1],jpgctx->dcHuffTbl[iVar1].symbol[i]);
      }
      iVar1 = compptr->acTblNo;
      for (i = 0; i < 0x10; i = i + 1) {
        Huffman_Table_Sram[i + 0xa0] = jpgctx->acHuffTbl[iVar1].startCode[i];
      }
      for (i = 0; i < 0x10; i = i + 2) {
        Huffman_Table_Sram[(i >> 1) + 0xb0] =
             CONCAT11(jpgctx->acHuffTbl[iVar1].offset[i + 1],jpgctx->acHuffTbl[iVar1].offset[i]);
      }
      for (i = 0; i < 8; i = i + 1) {
        Huffman_Table_Sram[i + 0xb8] = 0;
      }
      for (i = 0; i < 0x100; i = i + 2) {
        Huffman_Table_Sram[(i >> 1) + 0x180] =
             CONCAT11(jpgctx->acHuffTbl[iVar1].symbol[i + 1],jpgctx->acHuffTbl[iVar1].symbol[i]);
      }
      for (i = 0xc0; i < 0x100; i = i + 1) {
        Huffman_Table_Sram[i] = 0;
      }
    }
    else {
      for (i = 0x80; i < 0x200; i = i + 1) {
        Huffman_Table_Sram[i] = 0;
      }
    }
    *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0xe0) = 0;
    ptr_1 = (s32 *)Huffman_Table_Sram;
    for (i = 0; i < 0x200; i = i + 1) {
      *(s32 *)(uMjpegPlusRegisterBaseAddr + 0xe4) = *ptr_1;
      ptr_1 = ptr_1 + 1;
    }
  }
  return 0;
}

