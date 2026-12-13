// 功能：功能未能确认；可见对 cdc_malloc、memcpy 的调用。
// rea decompile_all
// name: MjpegSetDecConfig
// address: 0x1018f8
// body: available
// range: 0x1018f8-0x101b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MjpegSetDecConfig(DecoderInterface *pSelf,void *pArg)

{
  int iVar1;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var2;
  ScMemOpsS *memops;
  undefined4 *__dest;
  void *pvVar3;
  void *pArg_local;
  DecoderInterface *pSelf_local;
  ScMemOpsS *_memops;
  JpegSkiaConfig *pJpegSkiaConfig;
  JpegDec *pMjpegDec;
  MjpegDecodeContext *pMjpegContext;
  
  p_Var2 = pSelf[4].Init;
  memops = (ScMemOpsS *)pSelf[2].Decode;
  __dest = (undefined4 *)cdc_malloc(0x48,"MjpegSetDecConfig",0x71);
  if (__dest == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    memcpy(__dest,pArg,0x48);
    *(undefined4 *)(p_Var2 + 0x11d8) = *__dest;
    *(undefined4 *)(p_Var2 + 0x123c) = __dest[1];
    *(undefined4 *)(p_Var2 + 0x11dc) = __dest[2];
    *(undefined4 *)(p_Var2 + 0x11f8) = __dest[3];
    *(undefined4 *)(p_Var2 + 0x11fc) = __dest[4];
    *(undefined4 *)(p_Var2 + 0x1200) = __dest[5];
    *(undefined4 *)(p_Var2 + 0x1204) = __dest[6];
    *(undefined4 *)(p_Var2 + 0x1208) = __dest[7];
    *(undefined4 *)((long)&pSelf[1].SetSbm + 4) = *(undefined4 *)(p_Var2 + 0x1208);
    *(undefined4 *)&pSelf[1].GetFbmNum = *(undefined4 *)(p_Var2 + 0x1208);
    *(undefined4 *)(p_Var2 + 0x11e4) = *(undefined4 *)((long)&pSelf[1].SetSbm + 4);
    if (*(int *)(p_Var2 + 0x11d8) == 2) {
      pvVar3 = CdcMemGetPhysicAddress(memops,*(void **)(__dest + 8));
      *(void **)(p_Var2 + 0x1170) = pvVar3;
    }
    *(undefined8 *)(p_Var2 + 0x1220) = *(undefined8 *)(__dest + 10);
    *(undefined4 *)(p_Var2 + 0x1228) = __dest[0xc];
    *(undefined8 *)(p_Var2 + 0x1230) = *(undefined8 *)(__dest + 0xe);
    *(undefined4 *)(p_Var2 + 0x1238) = __dest[0x10];
    if (*(int *)(p_Var2 + 0x1208) != 0) {
      *(undefined4 *)&pSelf[1].Reset = 1;
    }
    if (*(int *)(p_Var2 + 0x11d8) == 2) {
      *(int *)(p_Var2 + 0x1280) = *(int *)(p_Var2 + 0x1204) - *(int *)(p_Var2 + 0x1200);
    }
    *(undefined4 *)&pSelf[5].SetSbm = 1;
    cdc_free(__dest);
    iVar1 = 0;
  }
  return iVar1;
}

