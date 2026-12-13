// 功能：功能未能确认；可见对 ERR_put_error、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: X509v3_add_ext
// address: 0x278d2c
// body: available
// range: 0x278d2c-0x278e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509_EXTENSION * X509v3_add_ext(stack_st_X509_EXTENSION **x,X509_EXTENSION *ex,int loc)

{
  int iVar1;
  stack_st_X509_EXTENSION *psVar2;
  X509_EXTENSION *a;
  
  if (x == (stack_st_X509_EXTENSION **)0x0) {
    psVar2 = (stack_st_X509_EXTENSION *)0x0;
    a = (X509_EXTENSION *)0x0;
    ERR_put_error(0xb,0x68,0x43,"crypto/x509/x509_v3.c",0x68);
  }
  else {
    psVar2 = *x;
    if ((psVar2 == (stack_st_X509_EXTENSION *)0x0) &&
       (psVar2 = (stack_st_X509_EXTENSION *)OPENSSL_sk_new_null(),
       psVar2 == (stack_st_X509_EXTENSION *)0x0)) {
      a = (X509_EXTENSION *)0x0;
    }
    else {
      iVar1 = OPENSSL_sk_num(psVar2);
      if ((loc <= iVar1) && (-1 < loc)) {
        iVar1 = loc;
      }
      a = X509_EXTENSION_dup(ex);
      if (a == (X509_EXTENSION *)0x0) goto LAB_00278d6c;
      iVar1 = OPENSSL_sk_insert(psVar2,a,iVar1);
      if (iVar1 != 0) {
        if (*x == (stack_st_X509_EXTENSION *)0x0) {
          *x = psVar2;
          return psVar2;
        }
        return psVar2;
      }
    }
    ERR_put_error(0xb,0x68,0x41,"crypto/x509/x509_v3.c",0x80);
  }
LAB_00278d6c:
  X509_EXTENSION_free(a);
  if ((x != (stack_st_X509_EXTENSION **)0x0) && (*x == (stack_st_X509_EXTENSION *)0x0)) {
    OPENSSL_sk_free(psVar2);
  }
  return (stack_st_X509_EXTENSION *)0x0;
}

