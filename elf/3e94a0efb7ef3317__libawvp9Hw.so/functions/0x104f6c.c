// 功能：功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。
// rea decompile_all
// name: Vp9HwDecoderSetSbm
// address: 0x104f6c
// body: available
// range: 0x104f6c-0x1050ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp9HwDecoderSetSbm(DecoderInterface *pSelf,SbmInterface *pSbm,int nIndex)

{
  int iVar1;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var2;
  _func_void_DecoderInterface_ptr *p_Var3;
  int nIndex_local;
  SbmInterface *pSbm_local;
  DecoderInterface *pSelf_local;
  Vp9HwDecode *pVp9HwDecHandle;
  Vp9HwDecodeContext *pVp9HwContext;
  
  if (nIndex == 0) {
    if (pSelf == (DecoderInterface *)0x0) {
      iVar1 = -1;
    }
    else {
      p_Var2 = pSelf[4].Init;
      pSelf[4].GetFbmNum = (_func_int_DecoderInterface_ptr *)pSbm;
      p_Var3 = SbmBufferAddress(pSbm);
      pSelf[4].Reset = p_Var3;
      iVar1 = SbmBufferSize(pSbm);
      *(int *)&pSelf[4].SetSbm = iVar1;
      *(SbmInterface **)(p_Var2 + 8) = pSbm;
      *(_func_void_DecoderInterface_ptr **)(p_Var2 + 0x20) = pSelf[4].Reset;
      *(_func_void_DecoderInterface_ptr **)(p_Var2 + 0x18) = pSelf[4].Reset;
      *(undefined4 *)(p_Var2 + 0x38) = *(undefined4 *)&pSelf[4].SetSbm;
      *(undefined4 *)(p_Var2 + 0x3c) = 0;
      *(_func_void_DecoderInterface_ptr **)(p_Var2 + 0x28) =
           pSelf[4].Reset + ((ulong)*(uint *)&pSelf[4].SetSbm - 1);
      iVar1 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmultiple video stream unsupported.\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9HwDecoderSetSbm",0x101);
    }
    iVar1 = -1;
  }
  return iVar1;
}

