// 功能：功能未能确认；可见对 Avs2ReconstructCoefInfo、CdcMemCopy 的调用。
// rea decompile_all
// name: Avs2UpdateAlfPraramToEntryPointBuf
// address: 0x1073f8
// body: available
// range: 0x1073f8-0x107873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2UpdateAlfPraramToEntryPointBuf(Avs2Dec *avs2Dec)

{
  bool bVar1;
  Avs2AlfVar *alfParam;
  u8 *pMemDst;
  Avs2Dec *avs2Dec_local;
  RegAvs2AlfParam AlfParam;
  Avs2AlfVar *alfVar;
  u8 *pBuf;
  s32 coeffPred;
  u8 currAlfEnable;
  s32 sum;
  s32 g;
  s32 j;
  s32 i;
  
  bVar1 = false;
  alfParam = avs2Dec->pAvs2DecInf->alfVar;
  pMemDst = avs2Dec->pAvs2DecInf->pEntryPointOffsetBuf;
  if (alfParam != (Avs2AlfVar *)0x0) {
    if (((avs2Dec->pAvs2PicInf->picAlfOn[0] == '\0') && (avs2Dec->pAvs2PicInf->picAlfOn[1] == '\0'))
       && (avs2Dec->pAvs2PicInf->picAlfOn[2] == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    Avs2ReconstructCoefInfo
              (0,alfParam->imgParam,alfParam->filterCoeffSym,alfParam->tabRegionCoeffIdx);
  }
  if (avs2Dec->pAvs2SeqInf->enableAlf != '\0') {
    memset(&AlfParam,0,0xac);
    for (i = 0; i < 0x10; i = i + 1) {
      for (j = 0; j < 8; j = j + 1) {
        AlfParam.alfCoeffLuma[i][j] =
             (u8)alfParam->tabRegionCoeffIdx[(long)i * 9 + (long)j + -0x1d6];
      }
      AlfParam.alfCoeffLuma2[i] = (u8)alfParam->imgParam[0].coeffmulti[i][8];
    }
    for (i = 0; i < 2; i = i + 1) {
      for (j = 0; j < 8; j = j + 1) {
        AlfParam.alfCoeffChroma[i][j] =
             (u8)alfParam->tabRegionCoeffIdx[(long)(i + 1) * 0xa3 + (long)j + -0x1d6];
      }
      AlfParam.alfCoeffChroma2[i] = (u8)alfParam->imgParam[i + 1].coeffmulti[0][8];
    }
    for (i = 0; i < 8; i = i + 1) {
      AlfParam.alfCoeffRegion[i] =
           (byte)(alfParam->tabRegionCoeffIdx[i * 2 + 1] << 4) |
           (byte)alfParam->tabRegionCoeffIdx[i * 2];
    }
    for (g = 0; g < 0x10; g = g + 1) {
      sum = 0;
      for (i = 0; i < 8; i = i + 1) {
        sum = sum + (uint)AlfParam.alfCoeffLuma[g][i] * 2;
      }
      AlfParam.alfCoeffLuma2[g] = AlfParam.alfCoeffLuma2[g] + ('@' - (char)sum);
    }
    for (g = 0; g < 2; g = g + 1) {
      sum = 0;
      for (i = 0; i < 8; i = i + 1) {
        sum = sum + (uint)AlfParam.alfCoeffChroma[g][i] * 2;
      }
      AlfParam.alfCoeffChroma2[g] = AlfParam.alfCoeffChroma2[g] + ('@' - (char)sum);
    }
    CdcMemCopy((ScMemOpsS_conflict *)avs2Dec->pConfig->memops,pMemDst,&AlfParam,0xac);
  }
  return;
}

