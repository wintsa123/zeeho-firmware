// 功能：功能未能确认；可见对 Avs2GetUev、Avs2GetSev 的调用。
// rea decompile_all
// name: Avs2VlcReadAlfCoeff
// address: 0x109e74
// body: available
// range: 0x109e74-0x10a08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2VlcReadAlfCoeff(Avs2Dec *avs2Dec,Avs2AlfParam *alfParam)

{
  int iVar1;
  s32 sVar2;
  Avs2AlfParam *alfParam_local;
  Avs2Dec *avs2Dec_local;
  s32 numCoeff;
  s32 pos;
  s32 preSymbole;
  s32 symbol;
  s32 f;
  
  iVar1 = alfParam->componentID;
  if (iVar1 == 0) {
    sVar2 = Avs2GetUev(&avs2Dec->sBitContext,"ALF filter number");
    alfParam->filtersPerGroup = sVar2;
    alfParam->filtersPerGroup = alfParam->filtersPerGroup + 1;
    memset(alfParam->filterPattern,0,0x40);
    preSymbole = 0;
    for (f = 0; f < alfParam->filtersPerGroup; f = f + 1) {
      if (0 < f) {
        if (alfParam->filtersPerGroup == 0x10) {
          symbol = 1;
        }
        else {
          symbol = Avs2GetUev(&avs2Dec->sBitContext,"Region distance");
        }
        alfParam->filterPattern[symbol + preSymbole] = 1;
        preSymbole = preSymbole + symbol;
      }
      for (pos = 0; pos < 9; pos = pos + 1) {
        sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"Luma ALF coefficients");
        alfParam->coeffmulti[f][pos] = sVar2;
      }
    }
  }
  else if ((-1 < iVar1) && (iVar1 < 3)) {
    for (pos = 0; pos < 9; pos = pos + 1) {
      sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"Chroma ALF coefficients");
      alfParam->coeffmulti[0][pos] = sVar2;
    }
  }
  return;
}

