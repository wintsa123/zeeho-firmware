// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、PKCS12_pack_p7data 的调用。
// rea decompile_all
// name: PKCS12_add_safe
// address: 0x240b18
// body: available
// range: 0x240b18-0x240beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_add_safe(stack_st_PKCS7 **psafes,stack_st_PKCS12_SAFEBAG *bags,int safe_nid,int iter,
                   char *pass)

{
  bool bVar1;
  int iVar2;
  stack_st_PKCS7 *psVar3;
  PKCS7 *a;
  
  if (*psafes == (stack_st_PKCS7 *)0x0) {
    psVar3 = (stack_st_PKCS7 *)OPENSSL_sk_new_null();
    *psafes = psVar3;
    if (psVar3 == (stack_st_PKCS7 *)0x0) {
      return 0;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (safe_nid == 0) {
    safe_nid = 0x95;
  }
  else if (safe_nid == -1) {
    a = PKCS12_pack_p7data(bags);
    goto LAB_00240b6c;
  }
  a = PKCS12_pack_p7encdata(safe_nid,pass,-1,(uchar *)0x0,0,iter,bags);
LAB_00240b6c:
  if ((a != (PKCS7 *)0x0) && (iVar2 = OPENSSL_sk_push(*psafes,a), iVar2 != 0)) {
    return 1;
  }
  if (bVar1) {
    OPENSSL_sk_free(*psafes);
    *psafes = (stack_st_PKCS7 *)0x0;
  }
  PKCS7_free(a);
  return 0;
}

