// 功能：设置 SVCSkipCfg。
// rea decompile_all
// name: setSVCSkipCfg
// address: 0x109728
// body: available
// range: 0x109728-0x10996f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setSVCSkipCfg(AwOmxVenc *impl)

{
  int param5;
  OMX_VIDEO_LAYER OVar1;
  AwOmxVenc *impl_local;
  VencH264SVCSkip SVCSkip;
  uint total_ratio;
  int i;
  
  memset(&SVCSkip,0,0x1c);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: setSVCSkipCfg, impl->mVideoSVCSkip.uTemporalSVC: %d, LayerRatio[0-3]: [%d %d %d %d]\n\n"
           ,___gmon_start__,"omx_venc","setSVCSkipCfg",0x9ce,(impl->mVideoSVCSkip).eSvcLayer,
           (int)(impl->mVideoSVCSkip).uLayerRatio[0],(int)(impl->mVideoSVCSkip).uLayerRatio[1],
           (int)(impl->mVideoSVCSkip).uLayerRatio[2],(int)(impl->mVideoSVCSkip).uLayerRatio[3]);
  }
  OVar1 = (impl->mVideoSVCSkip).eSvcLayer;
  if (OVar1 == OMX_VIDEO_LAYER_2) {
    SVCSkip.nTemporalSVC = T_LAYER_2;
    SVCSkip.nSkipFrame = SKIP_2;
    goto LAB_00109864;
  }
  if (OVar1 < OMX_VIDEO_LAYER_3) {
    if (OVar1 == OMX_VIDEO_NO_SVC) {
      SVCSkip.nTemporalSVC = NO_T_SVC;
      SVCSkip.nSkipFrame = NO_SKIP;
      goto LAB_00109864;
    }
  }
  else {
    if (OVar1 == OMX_VIDEO_LAYER_3) {
      SVCSkip.nTemporalSVC = T_LAYER_3;
      SVCSkip.nSkipFrame = SKIP_4;
      goto LAB_00109864;
    }
    if (OVar1 == OMX_VIDEO_LAYER_4) {
      SVCSkip.nTemporalSVC = T_LAYER_4;
      SVCSkip.nSkipFrame = SKIP_8;
      goto LAB_00109864;
    }
  }
  SVCSkip.nTemporalSVC = NO_T_SVC;
  SVCSkip.nSkipFrame = NO_SKIP;
LAB_00109864:
  param5 = (int)(impl->mVideoSVCSkip).uLayerRatio[0] + (int)(impl->mVideoSVCSkip).uLayerRatio[1] +
           (int)(impl->mVideoSVCSkip).uLayerRatio[2] + (int)(impl->mVideoSVCSkip).uLayerRatio[3];
  if (param5 == 100) {
    SVCSkip.bEnableLayerRatio = 1;
    for (i = 0; i < 4; i = i + 1) {
      SVCSkip.nLayerRatio[i] = (uint)(impl->mVideoSVCSkip).uLayerRatio[i];
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the set layer ratio sum is %d, not 100, so use the encoder default layer ratio\n\n"
             ,___gmon_start__,"omx_venc","setSVCSkipCfg",0x9ee,param5);
    }
    SVCSkip.bEnableLayerRatio = 0;
  }
  VideoEncSetParameter(impl->m_encoder,0x107,&SVCSkip);
  return;
}

