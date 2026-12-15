// 功能：功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。
// rea decompile_all
// name: Vp8DecoderSetSbm
// address: 0x102cd0
// body: available
// range: 0x102cd0-0x102ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp8DecoderSetSbm(DecoderInterface *pSelf,SbmInterface *pSbm,int nIndex)

{
  ulong uVar1;
  int iVar2;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var3;
  _func_void_DecoderInterface_ptr *p_Var4;
  int nIndex_local;
  SbmInterface *pSbm_local;
  DecoderInterface *pSelf_local;
  Vp8DecodeContext *pVp8Context;
  vp8_dec_t *vp8DecHandle;
  
  if (nIndex == 0) {
    if (pSelf == (DecoderInterface *)0x0) {
      iVar2 = -1;
    }
    else {
      p_Var3 = pSelf[4].Init;
      pSelf[4].GetFbmNum = (_func_int_DecoderInterface_ptr *)pSbm;
      p_Var4 = SbmBufferAddress(pSbm);
      pSelf[4].Reset = p_Var4;
      iVar2 = SbmBufferSize(pSbm);
      *(int *)&pSelf[4].SetSbm = iVar2;
      *(SbmInterface **)(p_Var3 + 0x20) = pSbm;
      *(_func_void_DecoderInterface_ptr **)(p_Var3 + 0x60) = pSelf[4].Reset;
      *(_func_void_DecoderInterface_ptr **)(p_Var3 + 0x58) = pSelf[4].Reset;
      *(undefined4 *)(p_Var3 + 0x70) = *(undefined4 *)&pSelf[4].SetSbm;
      *(undefined4 *)(p_Var3 + 0x74) = 0;
      *(_func_void_DecoderInterface_ptr **)(p_Var3 + 0x68) =
           pSelf[4].Reset + ((ulong)*(uint *)&pSelf[4].SetSbm - 1);
      *(undefined8 *)(p_Var3 + 0x48) = *(undefined8 *)(p_Var3 + 0x68);
      *(undefined4 *)(p_Var3 + 0x50) = *(undefined4 *)(p_Var3 + 0x70);
      *(undefined8 *)(p_Var3 + 0x40) = *(undefined8 *)(p_Var3 + 0x58);
      *(undefined4 *)(p_Var3 + 0x30) = 0;
      if (*(int *)((long)&pSelf[3].GetFbm + 4) == 0) {
        *(undefined4 *)((long)&pSelf[3].GetFbm + 4) = 25000;
      }
      *(undefined4 *)(p_Var3 + 0x3270) = *(undefined4 *)((long)&pSelf[3].GetFbm + 4);
      *(undefined8 *)(p_Var3 + 0x3278) = 1000;
      *(long *)(p_Var3 + 0x3278) = *(long *)(p_Var3 + 0x3278) * 1000000;
      uVar1 = 0;
      if ((ulong)*(uint *)(p_Var3 + 0x3270) != 0) {
        uVar1 = *(ulong *)(p_Var3 + 0x3278) / (ulong)*(uint *)(p_Var3 + 0x3270);
      }
      *(ulong *)(p_Var3 + 0x3278) = uVar1;
      iVar2 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmultiple video stream unsupported.\x1b[0m\n",_FbmDestroy,
             "cedarc","Vp8DecoderSetSbm",0xb9);
    }
    iVar2 = -1;
  }
  return iVar2;
}

