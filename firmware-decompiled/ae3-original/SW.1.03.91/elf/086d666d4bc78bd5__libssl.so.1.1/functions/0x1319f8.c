// 功能：功能未能确认；可见对 X509_check_private_key、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_CTX_check_private_key
// address: 0x1319f8
// body: available
// range: 0x1319f8-0x131a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131a5c to 0x11d860 <EXTERNAL>::X509_check_private_key (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_check_private_key(SSL_CTX *ctx)

{
  int iVar1;
  X509 *x509;
  EVP_PKEY *pkey;
  int line;
  
  if (ctx != (SSL_CTX *)0x0) {
    x509 = (X509 *)**(undefined8 **)ctx->msg_callback;
    if (x509 != (X509 *)0x0) {
      pkey = (EVP_PKEY *)(*(undefined8 **)ctx->msg_callback)[1];
      if (pkey != (EVP_PKEY *)0x0) {
        iVar1 = X509_check_private_key(x509,pkey);
        return iVar1;
      }
      line = 0x62e;
      iVar1 = 0xbe;
      goto LAB_00131a24;
    }
  }
  line = 0x62a;
  iVar1 = 0xb1;
LAB_00131a24:
  ERR_put_error(0x14,0xa8,iVar1,"ssl/ssl_lib.c",line);
  return 0;
}

