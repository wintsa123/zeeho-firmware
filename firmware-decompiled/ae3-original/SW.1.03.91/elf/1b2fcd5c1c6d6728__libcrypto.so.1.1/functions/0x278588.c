// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、CRYPTO_malloc 的调用。
// rea decompile_all
// name: X509_TRUST_add
// address: 0x278588
// body: available
// range: 0x278588-0x27873f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_TRUST_add(int id,int flags,ck *ck,char *name,int arg1,void *arg2)

{
  int iVar1;
  X509_TRUST *ptr;
  char *pcVar2;
  
  iVar1 = X509_TRUST_get_by_id(id);
  if (iVar1 == -1) {
    ptr = CRYPTO_malloc(0x28,"crypto/x509/x509_trs.c",0x8a);
    if (ptr == (X509_TRUST *)0x0) {
      ERR_put_error(0xb,0x85,0x41,"crypto/x509/x509_trs.c",0x8b);
      return 0;
    }
    ptr->flags = 1;
  }
  else {
    ptr = X509_TRUST_get0(iVar1);
  }
  if (((uint)ptr->flags >> 1 & 1) != 0) {
    CRYPTO_free(ptr->name);
  }
  pcVar2 = CRYPTO_strdup(name,"crypto/x509/x509_trs.c",0x96);
  ptr->name = pcVar2;
  if (pcVar2 == (char *)0x0) {
    ERR_put_error(0xb,0x85,0x41,"crypto/x509/x509_trs.c",0x97);
    if (iVar1 != -1) {
      return 0;
    }
  }
  else {
    ptr->check_trust = (_func_1814 *)ck;
    ptr->arg1 = arg1;
    ptr->trust = id;
    ptr->flags = ptr->flags & 1U | flags & 0xfffffffeU | 2;
    ptr->arg2 = arg2;
    if (iVar1 != -1) {
      return 1;
    }
    if ((DAT_00312090 == 0) && (DAT_00312090 = OPENSSL_sk_new(&LAB_002781f8), DAT_00312090 == 0)) {
      iVar1 = 0xa8;
    }
    else {
      iVar1 = OPENSSL_sk_push(DAT_00312090,ptr);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = 0xac;
    }
    ERR_put_error(0xb,0x85,0x41,"crypto/x509/x509_trs.c",iVar1);
  }
  CRYPTO_free(ptr->name);
  CRYPTO_free(ptr);
  return 0;
}

