// 功能：功能未能确认；可见对 SbmFlushStream、CdcMemPfree 的调用。
// rea decompile_all
// name: Destroy
// address: 0x106c14
// body: available
// range: 0x106c14-0x10703f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Destroy(DecoderInterface *pSelf)

{
  _func_int_DecoderInterface_ptr_int_int_int_int64_t *p_Var1;
  DecoderInterface *pSelf_local;
  Mp4Divx311DecState *s;
  Mp4DecCtx *mp4_context;
  
  if (pSelf != (DecoderInterface *)0x0) {
    p_Var1 = pSelf[4].Decode;
    *(undefined1 *)((long)&pSelf[5].Init + 4) = 1;
    *(undefined4 *)&pSelf[5].Reset = 0;
    if ((pSelf[5].SetSbm != (_func_int_DecoderInterface_ptr_SbmInterface_ptr_int *)0x0) &&
       (pSelf[4].Init !=
        (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0)) {
      SbmFlushStream((SbmInterface *)pSelf[4].Init,(VideoStreamDataInfo *)pSelf[5].SetSbm);
      pSelf[5].SetSbm = (_func_int_DecoderInterface_ptr_SbmInterface_ptr_int *)0x0;
    }
    if (p_Var1 != (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)0x0) {
      if (*(long *)(p_Var1 + 8) != 0) {
        CdcMemPfree((ScMemOpsS *)pSelf[2].Decode,*(void **)(p_Var1 + 8),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 8) = 0;
      }
      if (*(long *)(p_Var1 + 0x10) != 0) {
        CdcMemPfree((ScMemOpsS *)pSelf[2].Decode,*(void **)(p_Var1 + 0x10),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 0x10) = 0;
      }
      if (*(long *)(p_Var1 + 0x18) != 0) {
        CdcMemPfree((ScMemOpsS *)pSelf[2].Decode,*(void **)(p_Var1 + 0x18),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 0x18) = 0;
      }
      if (*(long *)(p_Var1 + 0x20) != 0) {
        CdcMemPfree((ScMemOpsS *)pSelf[2].Decode,*(void **)(p_Var1 + 0x20),pSelf[2].SetSpecialData,
                    pSelf[2].SetExtraScaleInfo);
        *(undefined8 *)(p_Var1 + 0x20) = 0;
      }
      if (*(long *)(p_Var1 + 0x40) != 0) {
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x20) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x20));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x20) = 0;
        }
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x28) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x28));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x28) = 0;
        }
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x30) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x30));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x30) = 0;
        }
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x50) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x50));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x50) = 0;
        }
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x38) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x38));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x38) = 0;
        }
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x40) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x40));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x40) = 0;
        }
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x48) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x48));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x48) = 0;
        }
        if (*(long *)(*(long *)(p_Var1 + 0x40) + 0x58) != 0) {
          cdc_free(*(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x58));
          *(undefined8 *)(*(long *)(p_Var1 + 0x40) + 0x58) = 0;
        }
        cdc_free(*(undefined8 *)(p_Var1 + 0x40));
        *(undefined8 *)(p_Var1 + 0x40) = 0;
      }
      if (*(long *)(p_Var1 + 0x48) != 0) {
        cdc_free(*(undefined8 *)(p_Var1 + 0x48));
        *(undefined8 *)(p_Var1 + 0x48) = 0;
      }
      if (*(long *)(p_Var1 + 0x50) != 0) {
        cdc_free(*(undefined8 *)(p_Var1 + 0x50));
        *(undefined8 *)(p_Var1 + 0x50) = 0;
      }
      cdc_free(p_Var1);
    }
    if (pSelf[4].GetFbmNum != (_func_int_DecoderInterface_ptr *)0x0) {
      FbmDestroy(pSelf[4].GetFbmNum);
      pSelf[4].GetFbmNum = (_func_int_DecoderInterface_ptr *)0x0;
    }
    if (pSelf[4].GetFbm != (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0) {
      FbmDestroy(pSelf[4].GetFbm);
      pSelf[4].GetFbm = (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0;
    }
    cdc_free(pSelf);
  }
  return;
}

