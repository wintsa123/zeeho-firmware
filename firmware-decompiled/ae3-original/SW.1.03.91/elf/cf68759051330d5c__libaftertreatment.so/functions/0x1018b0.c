// 功能：功能未能确认；可见对 printf、pthread_mutex_lock 的调用。
// rea decompile_all
// name: ATMSetParam
// address: 0x1018b0
// body: available
// range: 0x1018b0-0x101997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f74393afb2baacc5c34c1e80077e8e6711da4272c19637060c612e6ee2152f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ATMSetParam(ATMInstant pInstant,ATMParam *pParam)

{
  int iVar1;
  ATMParam *pParam_local;
  ATMInstant pInstant_local;
  ATMContext *pContext;
  
  if ((pInstant == (ATMInstant)0x0) || (pParam == (ATMParam *)0x0)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mparam is null, init fail.\x1b[0m\n",_SDDestory,"cedarc",
           "ATMSetParam",0xf0);
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)((long)pInstant + 0x68));
    *(int *)((long)pInstant + 4) = pParam->bInterAllocFlag;
    *(Fbm **)((long)pInstant + 0x18) = pParam->pFbm;
    *(int *)((long)pInstant + 0x10) = pParam->nPicWidth;
    *(int *)((long)pInstant + 0x14) = pParam->nPicHeight;
    *(int *)((long)pInstant + 0xc) = pParam->nAlignSize;
    *(int *)((long)pInstant + 8) = pParam->nPixelFormat;
    pthread_mutex_unlock((pthread_mutex_t *)((long)pInstant + 0x68));
    iVar1 = 0;
  }
  return iVar1;
}

