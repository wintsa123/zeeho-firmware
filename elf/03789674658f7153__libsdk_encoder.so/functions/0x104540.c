// 功能：AWVideoEncoderImpl：初始化 H265Func。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::initH265Func
// address: 0x104540
// body: available
// range: 0x104540-0x104797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::initH265Func(awvideoencoder::H265Func*,
   awvideoencoder::encode_param_t_*) */

undefined8 __thiscall
awvideoencoder::AWVideoEncoderImpl::initH265Func
          (AWVideoEncoderImpl *this,H265Func *param_1,encode_param_t_ *param_2)

{
  memset(param_1,0,0xe08);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = 0x7b;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x24) = 0x1e;
  *(undefined4 *)param_1 = 0x1e;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 100) = 0x55;
  *(undefined4 *)(param_1 + 0x68) = 5;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x2c);
  param_1[0x2060] = (H265Func)0x1;
  *(undefined4 *)(param_1 + 0x2064) = 0x18;
  *(undefined4 *)(param_1 + 0x2068) = 4;
  *(undefined4 *)(param_1 + 0x206c) = 0x3f;
  *(undefined4 *)(param_1 + 0x2070) = 3;
  *(undefined4 *)(param_1 + 0x2074) = 0;
  param_1[0x2079] = (H265Func)0x1;
  *(undefined4 *)(param_1 + 0x207c) = 0x1b;
  *(undefined4 *)(param_1 + 0x2080) = 2;
  param_1[0x2078] = (H265Func)0x1;
  *(int *)(param_1 + 0x2288) = *(int *)(param_1 + 0x20) * 0x14;
  initH265Gop(this,(VencH265GopStruct *)(param_1 + 0xd0));
  initSuperFrameCfg(this,(VencSuperFrameConfig *)(param_1 + 0x20b4));
  initSvcSkip(this,(VencH264SVCSkip *)(param_1 + 0x20c0));
  initAspectRatio(this,(VencH264AspectRatio *)(param_1 + 0x20dc));
  initVideoSignal(this,(VencH264VideoSignal *)(param_1 + 0x20e4));
  initIntraRefresh(this,(VencCyclicIntraRefresh *)(param_1 + 0x20f4));
  initRoi(this,(VencROIConfig *)(param_1 + 0x20fc));
  initAlterFrameRateInfo(this,(VencAlterFrameRateInfo *)(param_1 + 0x217c));
  return 0;
}

