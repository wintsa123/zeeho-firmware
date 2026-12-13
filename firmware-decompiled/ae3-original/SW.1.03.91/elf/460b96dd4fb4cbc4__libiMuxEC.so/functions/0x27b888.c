// 功能：功能未能确认；可见对 OPENSSL_asc2uni、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS12_key_gen_asc
// address: 0x27b888
// body: available
// range: 0x27b888-0x27b987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_key_gen_asc(char *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  int iVar1;
  uchar *puVar2;
  int local_c;
  uchar *local_8;
  
  if (pass == (char *)0x0) {
    local_c = 0;
    local_8 = (uchar *)0x0;
  }
  else {
    puVar2 = OPENSSL_asc2uni(pass,passlen,&local_8,&local_c);
    if (puVar2 == (uchar *)0x0) {
      ERR_put_error(0x23,0x6e,0x41,"p12_key.c",0x5c);
      return 0;
    }
  }
  iVar1 = PKCS12_key_gen_uni(local_8,local_c,salt,saltlen,id,iter,n,out,md_type);
  if (iVar1 < 1) {
    return 0;
  }
  if (local_8 != (uchar *)0x0) {
    OPENSSL_cleanse(local_8,(long)local_c);
    CRYPTO_free(local_8);
  }
  return iVar1;
}

