// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_ctrl、EVP_CIPHER_CTX_iv_length 的调用。
// rea decompile_all
// name: FUN_0021ee84
// address: 0x21ee84
// body: available
// range: 0x21ee84-0x21ef2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0021ee84(EVP_CIPHER_CTX *param_1,ASN1_TYPE *param_2)

{
  int iVar1;
  int len;
  uchar *data;
  int local_4;
  
  if (param_2 == (ASN1_TYPE *)0x0) {
    return 0;
  }
  iVar1 = EVP_CIPHER_CTX_ctrl(param_1,2,0,&local_4);
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else if (local_4 == 0x80) {
    iVar1 = 0x3a;
  }
  else if (local_4 == 0x40) {
    iVar1 = 0x78;
  }
  else {
    iVar1 = 0;
    if (local_4 == 0x28) {
      iVar1 = 0xa0;
    }
  }
  len = EVP_CIPHER_CTX_iv_length(param_1);
  data = (uchar *)EVP_CIPHER_CTX_original_iv(param_1);
  iVar1 = ASN1_TYPE_set_int_octetstring(param_2,(long)iVar1,data,len);
  return iVar1;
}

