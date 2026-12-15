// 功能：功能未能确认；可见对 ERR_put_error、X509_check_private_key 的调用。
// rea decompile_all
// name: SSL_check_private_key
// address: 0x1f4a80
// body: available
// range: 0x1f4a80-0x1f4b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f4ab0 to 0x196e00 X509_check_private_key (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_check_private_key(SSL *ctx)

{
  int iVar1;
  X509 *x509;
  undefined8 *puVar2;
  EVP_PKEY *pkey;
  
  if (ctx == (SSL *)0x0) {
    ERR_put_error(0x14,0xa3,0x43,"ssl_lib.c",0x3ce);
    return 0;
  }
  iVar1 = 0x3d2;
  if (ctx->cert != (cert_st *)0x0) {
    puVar2 = *(undefined8 **)ctx->cert;
    x509 = (X509 *)*puVar2;
    if (x509 != (X509 *)0x0) {
      pkey = (EVP_PKEY *)puVar2[1];
      if (pkey == (EVP_PKEY *)0x0) {
        ERR_put_error(0x14,0xa3,0xbe,"ssl_lib.c",0x3da);
        return 0;
      }
      iVar1 = X509_check_private_key(x509,pkey);
      return iVar1;
    }
    iVar1 = 0x3d6;
  }
  ERR_put_error(0x14,0xa3,0xb1,"ssl_lib.c",iVar1);
  return 0;
}

