// 功能：AWVideoEncoderImpl：初始化 H265Gop。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::initH265Gop
// address: 0x10398c
// body: available
// range: 0x10398c-0x103e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::initH265Gop(VencH265GopStruct*) */

void __thiscall
awvideoencoder::AWVideoEncoderImpl::initH265Gop(AWVideoEncoderImpl *this,VencH265GopStruct *param_1)

{
  uint local_4;
  
  *(undefined4 *)param_1 = 8;
  *(undefined4 *)(param_1 + 4) = 0x10;
  param_1[0x1f8d] = (VencH265GopStruct)0x1;
  if (param_1[0x1f8d] == (VencH265GopStruct)0x0) {
    *(undefined4 *)(param_1 + 8) = 1;
    param_1[0xc] = (VencH265GopStruct)0x1;
    param_1[0xd] = (VencH265GopStruct)0x1;
    param_1[0x1f8c] = (VencH265GopStruct)0x1;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 2;
    param_1[0xc] = (VencH265GopStruct)0x2;
    param_1[0xd] = (VencH265GopStruct)0x2;
    param_1[0x1f8c] = (VencH265GopStruct)0x0;
  }
  param_1[0x1f8e] = (VencH265GopStruct)0x0;
  if (param_1[0x1f8e] == (VencH265GopStruct)0x1) {
    for (local_4 = 0; (int)local_4 < *(int *)param_1; local_4 = local_4 + 1) {
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x10) = 1;
      *(uint *)(param_1 + (long)(int)local_4 * 0x7c + 0x14) = local_4 + 1;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x18) = 0;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x1c) = 0;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x20) = 0;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x24) = 2;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x2c) = 0xffffffff;
      *(uint *)(param_1 + (long)(int)local_4 * 0x7c + 0x30) = ~local_4;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x3c) = 0xfffffffe;
      param_1[(long)(int)local_4 * 0x7c + 0x4c] = (VencH265GopStruct)0x1;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x50) = 0;
      param_1[(long)(int)local_4 * 0x7c + 0x54] = (VencH265GopStruct)0x1;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x58) = 1;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x5c) = 0xffffffff;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x60) = 3;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 100) = 0;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x68) = 1;
      *(undefined4 *)(param_1 + (long)(int)local_4 * 0x7c + 0x6c) = 4;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    *(uint *)(param_1 + 0x40) = ~*(uint *)param_1;
    param_1[0x4c] = (VencH265GopStruct)0x0;
    param_1[0x54] = (VencH265GopStruct)0x0;
    *(undefined4 *)(param_1 + 0x60) = 3;
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 2;
    *(undefined4 *)(param_1 + 0xe0) = 1;
    *(undefined4 *)(param_1 + 0xe4) = 4;
    *(undefined4 *)(param_1 + (long)*(int *)param_1 * 0x7c + 0x10) = 0x12;
    *(undefined4 *)(param_1 + (long)*(int *)param_1 * 0x7c + 0x14) = 0;
    param_1[(long)*(int *)param_1 * 0x7c + 0x54] = (VencH265GopStruct)0x0;
    if (param_1[0x1f8d] != (VencH265GopStruct)0x0) {
      *(undefined4 *)(param_1 + (long)(*(int *)param_1 + 1) * 0x7c + 0x24) = 1;
      *(undefined4 *)(param_1 + (long)(*(int *)param_1 + 1) * 0x7c + 0x2c) = 0xffffffff;
      *(undefined4 *)(param_1 + (long)(*(int *)param_1 + 1) * 0x7c + 0x58) = 1;
      *(undefined4 *)(param_1 + (long)(*(int *)param_1 + 1) * 0x7c + 0x5c) = 0xffffffff;
      *(undefined4 *)(param_1 + (long)(*(int *)param_1 + 1) * 0x7c + 0x60) = 1;
      *(undefined4 *)(param_1 + (long)(*(int *)param_1 + 1) * 0x7c + 100) = 1;
    }
  }
  return;
}

