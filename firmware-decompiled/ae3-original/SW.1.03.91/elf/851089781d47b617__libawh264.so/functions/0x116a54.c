// 功能：功能未能确认；可见对 CdcVeReset、SbmFlushStream 的调用。
// rea decompile_all
// name: H264DecoderRest
// address: 0x116a54
// body: available
// range: 0x116a54-0x116d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264DecoderRest(DecoderInterface *pSelf)

{
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var1;
  DecoderInterface *pSelf_local;
  H264Dec *h264DecHandle;
  H264DecCtx *h264DecCtx;
  
  if (pSelf != (DecoderInterface *)0x0) {
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    p_Var1 = pSelf[4].Init;
    if (p_Var1 != (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *
                  )0x0) {
      p_Var1[0x30] = (code)0x0;
      if ((*(long *)(p_Var1 + 0x20) != 0) && (*(long *)(*(long *)(p_Var1 + 0x20) + 0xe388) != 0)) {
        if (*(int *)(*(long *)(*(long *)(p_Var1 + 0x20) + 0xe388) + 0x78) == 4) {
          if (*(long *)(*(long *)(p_Var1 + 0x20) + 0xe418) != 0) {
            SbmFlushStream(*(SbmInterface **)(*(long *)(p_Var1 + 0x20) + 0xe388),
                           *(VideoStreamDataInfo **)(*(long *)(p_Var1 + 0x20) + 0xe418));
            *(undefined8 *)(*(long *)(p_Var1 + 0x20) + 0xe418) = 0;
          }
        }
        else if (*(long *)(*(long *)(p_Var1 + 0x20) + 0xe390) != 0) {
          SbmFlushStream(*(SbmInterface **)(*(long *)(p_Var1 + 0x20) + 0xe388),
                         *(VideoStreamDataInfo **)(*(long *)(p_Var1 + 0x20) + 0xe390));
          *(undefined8 *)(*(long *)(p_Var1 + 0x20) + 0xe390) = 0;
          *(undefined4 *)(*(long *)(p_Var1 + 0x20) + 0xe3c4) = 0;
        }
        H264FlushDelayedPictures((H264DecCtx *)pSelf,*(H264Context **)(p_Var1 + 0x20));
        H264ResetDecoderParams(*(H264Context **)(p_Var1 + 0x20));
      }
      if ((*(long *)(p_Var1 + 0x28) != 0) && (*(long *)(*(long *)(p_Var1 + 0x28) + 0xe388) != 0)) {
        if (*(int *)(*(long *)(*(long *)(p_Var1 + 0x28) + 0xe388) + 0x78) == 4) {
          if (*(long *)(*(long *)(p_Var1 + 0x28) + 0xe418) != 0) {
            SbmFlushStream(*(SbmInterface **)(*(long *)(p_Var1 + 0x28) + 0xe388),
                           *(VideoStreamDataInfo **)(*(long *)(p_Var1 + 0x28) + 0xe418));
            *(undefined8 *)(*(long *)(p_Var1 + 0x28) + 0xe418) = 0;
          }
        }
        else if (*(long *)(*(long *)(p_Var1 + 0x28) + 0xe390) != 0) {
          SbmFlushStream(*(SbmInterface **)(*(long *)(p_Var1 + 0x28) + 0xe388),
                         *(VideoStreamDataInfo **)(*(long *)(p_Var1 + 0x28) + 0xe390));
          *(undefined8 *)(*(long *)(p_Var1 + 0x28) + 0xe390) = 0;
          *(undefined4 *)(*(long *)(p_Var1 + 0x28) + 0xe3c4) = 0;
        }
        H264FlushDelayedPictures((H264DecCtx *)pSelf,*(H264Context **)(p_Var1 + 0x28));
        H264ResetDecoderParams(*(H264Context **)(p_Var1 + 0x28));
      }
      *(undefined4 *)(p_Var1 + 0x50) = 0;
      *(undefined4 *)(p_Var1 + 0x54) = 0;
    }
  }
  return;
}

