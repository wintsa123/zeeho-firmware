// 功能：功能未能确认；可见对 OPENSSL_utf82uni、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS12_key_gen_utf8
// address: 0x2417e8
// body: available
// range: 0x2417e8-0x2418c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_key_gen_utf8(long param_1,undefined8 param_2,uchar *param_3,int param_4,int param_5,
                       int param_6,int param_7,uchar *param_8,EVP_MD *param_9)

{
  int iVar1;
  long lVar2;
  int local_c;
  uchar *local_8;
  
  if (param_1 == 0) {
    local_c = 0;
    local_8 = (uchar *)0x0;
  }
  else {
    lVar2 = OPENSSL_utf82uni(param_1,param_2,&local_8,&local_c);
    if (lVar2 == 0) {
      ERR_put_error(0x23,0x74,0x41,"crypto/pkcs12/p12_key.c",0x41);
      return 0;
    }
  }
  iVar1 = PKCS12_key_gen_uni(local_8,local_c,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                            );
  if (iVar1 < 1) {
    return 0;
  }
  CRYPTO_clear_free(local_8,(long)local_c,"crypto/pkcs12/p12_key.c",0x48);
  return iVar1;
}

