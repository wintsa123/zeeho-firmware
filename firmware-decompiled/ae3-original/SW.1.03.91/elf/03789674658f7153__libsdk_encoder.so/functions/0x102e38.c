// 功能：构造 AWVideoEncoderImpl 对象。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl
// address: 0x102e38
// body: available
// range: 0x102e38-0x102eef inclusive
// range: 0x102f04-0x102f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl(awvideoencoder::encode_param_t_*) */

void __thiscall
awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl
          (AWVideoEncoderImpl *this,encode_param_t_ *param_1)

{
  AWVideoEncoder::AWVideoEncoder((AWVideoEncoder *)this);
  *(undefined ***)this = &PTR_init_00116cb8;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0x4f30) = 0;
  *(undefined8 *)(this + 0x4f38) = 0;
  *(undefined4 *)(this + 0x4f40) = 0;
  *(undefined4 *)(this + 0x4f44) = 0;
  *(undefined4 *)(this + 0x4f50) = 0;
  *(undefined4 *)(this + 0x4f54) = 0;
  *(undefined8 *)(this + 0x4f58) = 0;
  *(undefined4 *)(this + 0x4f90) = 0;
  *(undefined8 *)(this + 0x4f98) = 0;
  *(undefined8 *)(this + 0x4fa0) = 0;
  *(undefined8 *)(this + 0x4fa8) = 0;
                    /* try { // try from 00102ee8 to 00102eeb has its CatchHandler @ 00102ef0 */
  init(this,param_1,(AWVideoEncoderDataCallback *)0x0);
  return;
}

