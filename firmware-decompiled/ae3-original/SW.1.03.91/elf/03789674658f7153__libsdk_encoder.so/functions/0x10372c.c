// 功能：AWVideoEncoderImpl：初始化 JpegExif。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::initJpegExif
// address: 0x10372c
// body: available
// range: 0x10372c-0x10398b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::initJpegExif(EXIFInfo*) */

void __thiscall
awvideoencoder::AWVideoEncoderImpl::initJpegExif(AWVideoEncoderImpl *this,EXIFInfo *param_1)

{
  time_t tVar1;
  
  *(undefined4 *)(param_1 + 0x98) = 0x280;
  *(undefined4 *)(param_1 + 0x9c) = 0x1e0;
  *(undefined8 *)param_1 = 0x656e6e69776c6c61;
  *(undefined8 *)(param_1 + 8) = 0x7420656b616d2072;
  *(undefined4 *)(param_1 + 0x10) = 0x747365;
  *(undefined8 *)(param_1 + 0x40) = 0x656e6e69776c6c61;
  *(undefined8 *)(param_1 + 0x48) = 0x206c65646f6d2072;
  *(undefined8 *)(param_1 + 0x4d) = 0x74736574206c65;
  *(undefined8 *)(param_1 + 0x80) = 0x3a32303a34313032;
  *(undefined8 *)(param_1 + 0x88) = 0x34353a3031203132;
  *(undefined4 *)(param_1 + 0x90) = 0x35303a;
  *(undefined8 *)(param_1 + 0x140) = 0x656e6e69776c6c61;
  *(undefined8 *)(param_1 + 0x146) = 0x7370672072656e;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 2;
  *(undefined4 *)(param_1 + 0xb4) = 1000;
  *(undefined4 *)(param_1 + 0xb8) = 0x14;
  *(undefined4 *)(param_1 + 0xbc) = 10;
  *(undefined2 *)(param_1 + 0xc0) = 0x32;
  *(undefined4 *)(param_1 + 0xd4) = 0xfffffffc;
  *(undefined4 *)(param_1 + 0xd8) = 1;
  *(undefined2 *)(param_1 + 0xe4) = 1;
  *(undefined2 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0x578;
  *(undefined4 *)(param_1 + 0xf0) = 100;
  *(undefined4 *)(param_1 + 0xf4) = 4;
  *(undefined4 *)(param_1 + 0xf8) = 1;
  *(undefined2 *)(param_1 + 0xfc) = 1;
  *(undefined2 *)(param_1 + 0xfe) = 1;
  *(undefined4 *)(param_1 + 0x118) = 1;
  *(undefined8 *)(param_1 + 0x120) = 0x40373c9eecbfb15b;
  *(undefined8 *)(param_1 + 0x128) = 0x4038530be0ded289;
  *(undefined8 *)(param_1 + 0x130) = 0x40934a0000000000;
  tVar1 = time((time_t *)0x0);
  *(time_t *)(param_1 + 0x138) = tVar1;
  *(undefined8 *)(param_1 + 0x1a4) = 0x3837363534333231;
  *(undefined2 *)(param_1 + 0x1ac) = 0x39;
  *(undefined8 *)(param_1 + 0x226) = 0x6d616e2d66697865;
  *(undefined8 *)(param_1 + 0x22d) = 0x747365742d656d;
  *(undefined8 *)(param_1 + 0x2a6) = 0x7365642d66697865;
  *(undefined8 *)(param_1 + 0x2ae) = 0x2d726f7470697263;
  *(undefined8 *)(param_1 + 0x2b3) = 0x747365742d726f;
  return;
}

