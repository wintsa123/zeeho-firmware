// 功能：AWVideoEncoderImpl：初始化 JpegFunc。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::initJpegFunc
// address: 0x104798
// body: available
// range: 0x104798-0x10487b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::initJpegFunc(awvideoencoder::JpegFunc*,
   awvideoencoder::encode_param_t_*) */

undefined8 __thiscall
awvideoencoder::AWVideoEncoderImpl::initJpegFunc
          (AWVideoEncoderImpl *this,JpegFunc *param_1,encode_param_t_ *param_2)

{
  memset(param_1,0,8);
  *(undefined4 *)(param_1 + 0x330) = *(undefined4 *)(param_2 + 0x38);
  if (*(int *)(param_2 + 4) < 2) {
    *(undefined4 *)(param_1 + 0x334) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x334) = 1;
  }
  if (*(int *)(param_1 + 0x334) == 0) {
    initJpegExif(this,(EXIFInfo *)param_1);
  }
  else {
    if (*(int *)(param_1 + 0x334) != 1) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d encoder do not support the jpegMode:%d\n",
             "AWVidoeEncoder.cpp","initJpegFunc",0x455,(ulong)*(uint *)(param_1 + 0x334));
      return 0xffffffff;
    }
    initJpegRateCtrl(this,param_1,param_2);
  }
  return 0;
}

