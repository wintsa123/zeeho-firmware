// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H265DecoderGetFbm
// address: 0x111594
// body: available
// range: 0x111594-0x1116a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Fbm * H265DecoderGetFbm(DecoderInterface *pSelf,int nIndex)

{
  Fbm *pFVar1;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var2;
  int nIndex_local;
  DecoderInterface *pSelf_local;
  HevcContex *pHevcDec;
  H265DecCtx *pH265Ctx;
  
  if (nIndex == 0) {
    if (pSelf == (DecoderInterface *)0x0) {
      pFVar1 = (Fbm *)0x0;
    }
    else {
      p_Var2 = pSelf[4].Init;
      if (p_Var2 == (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr
                     *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>:  h265 decoder get fbm error. Maybe decoder hadn\'t initialized\n",
                 _GetBufferSize,"cedarc","H265DecoderGetFbm",300);
        }
        pFVar1 = (Fbm *)0x0;
      }
      else if (*(int *)(p_Var2 + 0x1c98) == 0) {
        pFVar1 = *(Fbm **)(p_Var2 + 0x2728);
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get second fbm ok, index: %d \n",_cdc_malloc,"cedarc",
                 "H265DecoderGetFbm",0x124,0);
        }
        pFVar1 = *(Fbm **)(p_Var2 + 0x2730);
      }
    }
  }
  else {
    pFVar1 = (Fbm *)0x0;
  }
  return pFVar1;
}

