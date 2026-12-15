// 功能：功能未能确认；可见对 DES_decrypt3、DES_encrypt3 的调用。
// rea decompile_all
// name: DES_ecb3_encrypt
// address: 0x283330
// body: available
// range: 0x283330-0x2833a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ecb3_encrypt(const_DES_cblock *input,DES_cblock *output,DES_key_schedule *ks1,
                     DES_key_schedule *ks2,DES_key_schedule *ks3,int enc)

{
  uint local_8;
  undefined4 uStack_4;
  
  local_8 = *(uint *)*input;
  uStack_4 = *(undefined4 *)(*input + 4);
  if (enc == 0) {
    DES_decrypt3(&local_8,ks1,ks2,ks3);
  }
  else {
    DES_encrypt3(&local_8,ks1,ks2,ks3);
  }
  (*output)[0] = (uchar)local_8;
  (*output)[4] = (uchar)uStack_4;
  (*output)[1] = (uchar)(local_8 >> 8);
  (*output)[2] = (uchar)(local_8 >> 0x10);
  (*output)[3] = (uchar)(local_8 >> 0x18);
  (*output)[5] = (uchar)((uint)uStack_4 >> 8);
  (*output)[6] = (uchar)((uint)uStack_4 >> 0x10);
  (*output)[7] = (uchar)((uint)uStack_4 >> 0x18);
  return;
}

