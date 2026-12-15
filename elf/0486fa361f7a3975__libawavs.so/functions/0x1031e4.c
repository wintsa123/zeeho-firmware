// 功能：功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。
// rea decompile_all
// name: AvsDecoderSetSbm
// address: 0x1031e4
// body: available
// range: 0x1031e4-0x10337b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AvsDecoderSetSbm(DecoderInterface *pSelf,SbmInterface *pSbm,int nIndex)

{
  int iVar1;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var2;
  _func_void_DecoderInterface_ptr *p_Var3;
  int nIndex_local;
  SbmInterface *pSbm_local;
  DecoderInterface *pSelf_local;
  AvsDecodeInfo *pAvsDecHandle;
  AvsDecodeContext *pAvsContext;
  
  if (nIndex == 0) {
    if (pSelf == (DecoderInterface *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpAvsContext == NULL\x1b[0m\n",_FbmDestroy,"cedarc",
               "AvsDecoderSetSbm",0xf6);
      }
      iVar1 = -1;
    }
    else {
      p_Var2 = pSelf[4].Init;
      pSelf[4].GetFbmNum = (_func_int_DecoderInterface_ptr *)pSbm;
      p_Var3 = SbmBufferAddress(pSbm);
      pSelf[4].Reset = p_Var3;
      iVar1 = SbmBufferSize(pSbm);
      *(int *)&pSelf[4].SetSbm = iVar1;
      *(SbmInterface **)(p_Var2 + 0x118) = pSbm;
      *(_func_void_DecoderInterface_ptr **)(p_Var2 + 0x2130) = pSelf[4].Reset;
      *(_func_void_DecoderInterface_ptr **)(p_Var2 + 0x2138) = pSelf[4].Reset;
      *(_func_void_DecoderInterface_ptr **)(p_Var2 + 0x2128) = pSelf[4].Reset;
      *(undefined4 *)(p_Var2 + 0x2150) = *(undefined4 *)&pSelf[4].SetSbm;
      *(undefined4 *)(p_Var2 + 0x2154) = 0;
      *(undefined4 *)(p_Var2 + 0x2158) = 0;
      *(_func_void_DecoderInterface_ptr **)(p_Var2 + 0x2140) =
           pSelf[4].Reset + ((ulong)*(uint *)&pSelf[4].SetSbm - 1);
      iVar1 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmultiple video stream unsupported.\x1b[0m\n",_FbmDestroy,
             "cedarc","AvsDecoderSetSbm",0xf0);
    }
    iVar1 = -1;
  }
  return iVar1;
}

