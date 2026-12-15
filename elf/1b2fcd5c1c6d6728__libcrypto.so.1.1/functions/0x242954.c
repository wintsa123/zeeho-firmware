// 功能：功能未能确认；可见对 PKCS5_pbe2_set、EVP_PBE_find 的调用。
// rea decompile_all
// name: PKCS8_encrypt
// address: 0x242954
// body: available
// range: 0x242954-0x242a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_SIG *
PKCS8_encrypt(int pbe_nid,EVP_CIPHER *cipher,char *pass,int passlen,uchar *salt,int saltlen,int iter
             ,PKCS8_PRIV_KEY_INFO *p8)

{
  int iVar1;
  X509_ALGOR *a;
  X509_SIG *pXVar2;
  
  if (pbe_nid == -1) {
    a = PKCS5_pbe2_set(cipher,iter,salt,saltlen);
  }
  else {
    iVar1 = EVP_PBE_find(1,pbe_nid,(int *)0x0,(int *)0x0,(undefined1 **)0x0);
    if (iVar1 == 0) {
      ERR_clear_error();
      a = PKCS5_pbe_set(pbe_nid,iter,salt,saltlen);
    }
    else {
      a = PKCS5_pbe2_set_iv(cipher,iter,salt,saltlen,(uchar *)0x0,pbe_nid);
    }
  }
  if (a == (X509_ALGOR *)0x0) {
    pXVar2 = (X509_SIG *)0x0;
    ERR_put_error(0x23,0x7d,0xd,"crypto/pkcs12/p12_p8e.c",0x20);
  }
  else {
    pXVar2 = (X509_SIG *)PKCS8_set0_pbe(pass,passlen,p8,a);
    if (pXVar2 == (X509_SIG *)0x0) {
      X509_ALGOR_free(a);
    }
  }
  return pXVar2;
}

