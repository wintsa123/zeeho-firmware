// 功能：功能未能确认；可见对 CdcMemPfree、FbmDestroy 的调用。
// rea decompile_all
// name: Destroy
// address: 0x104604
// body: available
// range: 0x104604-0x1047ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Destroy(DecoderInterface *pSelf)

{
  ScMemOpsS *memops;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var1;
  DecoderInterface *pSelf_local;
  ScMemOpsS *_memops;
  AvsDecodeInfo *pAvsDec;
  AvsDecodeContext *pAvsContext;
  
  if (pSelf != (DecoderInterface *)0x0) {
    memops = (ScMemOpsS *)pSelf[2].Decode;
    p_Var1 = pSelf[4].Init;
    if (p_Var1 != (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *
                  )0x0) {
      if (*(long *)(p_Var1 + 0x2230) != 0) {
        CdcMemPfree(memops,*(void **)(p_Var1 + 0x2230),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 0x2230) = 0;
      }
      if (*(long *)(p_Var1 + 0x2248) != 0) {
        CdcMemPfree(memops,*(void **)(p_Var1 + 0x2248),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 0x2248) = 0;
      }
      if (*(long *)(p_Var1 + 0x2338) != 0) {
        CdcMemPfree(memops,*(void **)(p_Var1 + 0x2338),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 0x2338) = 0;
      }
      if (*(long *)(p_Var1 + 0x2320) != 0) {
        CdcMemPfree(memops,*(void **)(p_Var1 + 0x2320),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 0x2320) = 0;
      }
      if (*(long *)(p_Var1 + 9000) != 0) {
        CdcMemPfree(memops,*(void **)(p_Var1 + 9000),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 9000) = 0;
      }
      if (pSelf[4].GetFbm != (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0) {
        FbmDestroy(pSelf[4].GetFbm);
        pSelf[4].GetFbm = (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0;
      }
      if (pSelf[4].Decode != (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)0x0) {
        FbmDestroy(pSelf[4].Decode);
        pSelf[4].Decode = (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)0x0;
      }
      cdc_free(pSelf[4].Init);
      pSelf[4].Init =
           (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0;
      cdc_free(pSelf);
    }
  }
  return;
}

