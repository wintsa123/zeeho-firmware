// 功能：功能未能确认；可见对 GetBytePlus 的调用。
// rea decompile_all
// name: JpegGetSosPlus
// address: 0x104d5c
// body: available
// range: 0x104d5c-0x105007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegGetSosPlus(JpegDec *jpgctx)

{
  s32 sVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  JpegDec *jpgctx_local;
  JpegComponentInfo *compptr;
  s32 cc;
  s32 c;
  s32 n;
  s32 length;
  s32 ci;
  s32 i;
  
  if (jpgctx->sawSOF == '\0') {
    sVar1 = 0;
  }
  else {
    uVar2 = GetBytePlus(jpgctx,0x10);
    uVar3 = GetBytePlus(jpgctx,8);
    if (((uVar2 == (uVar3 + 3) * 2) && (0 < (int)uVar3)) && ((int)uVar3 < 5)) {
      jpgctx->nCompsInScan = uVar3;
      for (i = 0; i < (int)uVar3; i = i + 1) {
        uVar2 = GetBytePlus(jpgctx,8);
        uVar4 = GetBytePlus(jpgctx,8);
        ci = 0;
        while( true ) {
          if (jpgctx->nNumComponents <= ci) {
            return 0;
          }
          if (uVar2 == jpgctx->curCompInfo[ci].componentId) break;
          ci = ci + 1;
        }
        jpgctx->sosNbBlocks[i] =
             (char)jpgctx->curCompInfo[ci].hSampFactor * (char)jpgctx->curCompInfo[ci].vSampFactor;
        jpgctx->seqCompId[i] = (u8)jpgctx->curCompInfo[ci].componentId;
        jpgctx->sosHCount[i] = (u8)jpgctx->curCompInfo[ci].hSampFactor;
        jpgctx->sosVCount[i] = (u8)jpgctx->curCompInfo[ci].vSampFactor;
        jpgctx->curCompInfo[ci].dcTblNo = (int)uVar4 >> 4 & 0xf;
        jpgctx->curCompInfo[ci].acTblNo = uVar4 & 0xf;
      }
      if ((jpgctx->curCompInfo[1].dcTblNo == jpgctx->curCompInfo[2].dcTblNo) &&
         (jpgctx->curCompInfo[1].acTblNo == jpgctx->curCompInfo[2].acTblNo)) {
        jpgctx->isCrSeprateTable = 0;
      }
      else {
        jpgctx->isCrSeprateTable = 1;
      }
      uVar2 = GetBytePlus(jpgctx,8);
      uVar3 = GetBytePlus(jpgctx,8);
      uVar4 = GetBytePlus(jpgctx,8);
      if (((uVar2 == 0) && (uVar3 == 0x3f)) && (uVar4 == 0)) {
        jpgctx->nNextRestartNum = 0;
        sVar1 = 1;
      }
      else {
        sVar1 = 0;
      }
    }
    else {
      sVar1 = 0;
    }
  }
  return sVar1;
}

