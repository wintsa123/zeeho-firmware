// 功能：AWVideoEncoderImpl：初始化 H264Func。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::initH264Func
// address: 0x1043b0
// body: available
// range: 0x1043b0-0x10453f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::initH264Func(awvideoencoder::H264Func*,
   awvideoencoder::encode_param_t_*) */

undefined8 __thiscall
awvideoencoder::AWVideoEncoderImpl::initH264Func
          (AWVideoEncoderImpl *this,H264Func *param_1,encode_param_t_ *param_2)

{
  memset(param_1,0,0xe08);
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x10) = 100;
  *(undefined4 *)(param_1 + 0x14) = 0x33;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x94) = 0x55;
  *(undefined4 *)(param_1 + 0x98) = 5;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x28);
  param_1[0xdf9] = (H264Func)0x1;
  *(undefined4 *)(param_1 + 0xdfc) = 0x1b;
  *(undefined4 *)(param_1 + 0xe00) = 2;
  param_1[0xdf8] = (H264Func)0x1;
  initSuperFrameCfg(this,(VencSuperFrameConfig *)(param_1 + 0x10c));
  initSvcSkip(this,(VencH264SVCSkip *)(param_1 + 0x118));
  initAspectRatio(this,(VencH264AspectRatio *)(param_1 + 0x134));
  initVideoSignal(this,(VencH264VideoSignal *)(param_1 + 0x13c));
  initIntraRefresh(this,(VencCyclicIntraRefresh *)(param_1 + 0x14c));
  initRoi(this,(VencROIConfig *)(param_1 + 0x154));
  return 0;
}

