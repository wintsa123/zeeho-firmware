// 功能：AWVideoEncoderImpl：初始化 Roi。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::initRoi
// address: 0x10400c
// body: available
// range: 0x10400c-0x1041bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::initRoi(VencROIConfig*) */

void __thiscall
awvideoencoder::AWVideoEncoderImpl::initRoi(AWVideoEncoderImpl *this,VencROIConfig *param_1)

{
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 10;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x500;
  *(undefined4 *)(param_1 + 0x1c) = 0x140;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x28) = 10;
  *(undefined4 *)(param_1 + 0x30) = 0x140;
  *(undefined4 *)(param_1 + 0x34) = 0xb4;
  *(undefined4 *)(param_1 + 0x38) = 0x140;
  *(undefined4 *)(param_1 + 0x3c) = 0xb4;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 2;
  *(undefined4 *)(param_1 + 0x48) = 10;
  *(undefined4 *)(param_1 + 0x50) = 0x140;
  *(undefined4 *)(param_1 + 0x54) = 0xb4;
  *(undefined4 *)(param_1 + 0x58) = 0x140;
  *(undefined4 *)(param_1 + 0x5c) = 0xb4;
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 100) = 3;
  *(undefined4 *)(param_1 + 0x68) = 10;
  *(undefined4 *)(param_1 + 0x70) = 0x140;
  *(undefined4 *)(param_1 + 0x74) = 0xb4;
  *(undefined4 *)(param_1 + 0x78) = 0x140;
  *(undefined4 *)(param_1 + 0x7c) = 0xb4;
  return;
}

