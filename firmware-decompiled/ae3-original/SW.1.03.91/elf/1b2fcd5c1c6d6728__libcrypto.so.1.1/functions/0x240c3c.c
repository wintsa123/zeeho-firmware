// 功能：功能未能确认；可见对 ERR_put_error、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: PKCS12_create
// address: 0x240c3c
// body: available
// range: 0x240c3c-0x240f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PKCS12 * PKCS12_create(char *pass,char *name,EVP_PKEY *pkey,X509 *cert,stack_st_X509 *ca,int nid_key
                      ,int nid_cert,int iter,int mac_iter,int keytype)

{
  int iVar1;
  int iVar2;
  EVP_MD *type;
  PKCS12_SAFEBAG *pPVar3;
  X509 *cert_00;
  PKCS12 *p12;
  uint local_54;
  stack_st_PKCS7 *local_50;
  stack_st_PKCS12_SAFEBAG *local_48;
  uchar auStack_40 [64];
  
  if (nid_cert == 0) {
    nid_cert = 0x95;
  }
  if (nid_key == 0) {
    nid_key = 0x92;
  }
  if (iter == 0) {
    iter = 0x800;
  }
  local_54 = 0;
  local_50 = (stack_st_PKCS7 *)0x0;
  local_48 = (stack_st_PKCS12_SAFEBAG *)0x0;
  if (mac_iter == 0) {
    mac_iter = 1;
  }
  if ((pkey == (EVP_PKEY *)0x0 && cert == (X509 *)0x0) && (ca == (stack_st_X509 *)0x0)) {
    ERR_put_error(0x23,0x69,0x68,"crypto/pkcs12/p12_crt.c",0x3a);
    return (PKCS12 *)0x0;
  }
  if (pkey == (EVP_PKEY *)0x0 || cert == (X509 *)0x0) {
    if (cert != (X509 *)0x0) goto LAB_00240d0c;
LAB_00240d40:
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(ca), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      cert_00 = (X509 *)OPENSSL_sk_value(ca,iVar1);
      pPVar3 = PKCS12_add_cert(&local_48,cert_00);
      if (pPVar3 == (PKCS12_SAFEBAG *)0x0) goto LAB_00240e14;
    }
    if ((local_48 == (stack_st_PKCS12_SAFEBAG *)0x0) ||
       (iVar1 = PKCS12_add_safe(&local_50,local_48,nid_cert,iter,pass), iVar1 != 0)) {
      OPENSSL_sk_pop_free(local_48,PKCS12_SAFEBAG_free);
      local_48 = (stack_st_PKCS12_SAFEBAG *)0x0;
      if (((pkey == (EVP_PKEY *)0x0) ||
          (((((pPVar3 = PKCS12_add_key(&local_48,pkey,keytype,iter,nid_key,pass),
              pPVar3 != (PKCS12_SAFEBAG *)0x0 &&
              (iVar1 = FUN_002408b4(pPVar3,pkey,0x1a1), iVar1 != 0)) &&
             (iVar1 = FUN_002408b4(pPVar3,pkey,0x358), iVar1 != 0)) &&
            ((name == (char *)0x0 ||
             (iVar1 = PKCS12_add_friendlyname_utf8(pPVar3,name,0xffffffff), iVar1 != 0)))) &&
           ((local_54 == 0 ||
            (iVar1 = PKCS12_add_localkeyid(pPVar3,auStack_40,local_54), iVar1 != 0)))))) &&
         ((local_48 == (stack_st_PKCS12_SAFEBAG *)0x0 ||
          (iVar1 = PKCS12_add_safe(&local_50,local_48,-1,0,(char *)0x0), iVar1 != 0)))) {
        OPENSSL_sk_pop_free(local_48,PKCS12_SAFEBAG_free);
        local_48 = (stack_st_PKCS12_SAFEBAG *)0x0;
        p12 = PKCS12_add_safes(local_50,0);
        if (p12 != (PKCS12 *)0x0) {
          OPENSSL_sk_pop_free(local_50,PKCS7_free);
          local_50 = (stack_st_PKCS7 *)0x0;
          if (mac_iter == -1) {
            return p12;
          }
          iVar1 = PKCS12_set_mac(p12,pass,-1,(uchar *)0x0,0,mac_iter,(EVP_MD *)0x0);
          if (iVar1 != 0) {
            return p12;
          }
          goto LAB_00240e18;
        }
      }
    }
  }
  else {
    iVar1 = X509_check_private_key(cert,pkey);
    if (iVar1 == 0) {
      return (PKCS12 *)0x0;
    }
    type = EVP_sha1();
    X509_digest(cert,type,auStack_40,&local_54);
LAB_00240d0c:
    pPVar3 = PKCS12_add_cert(&local_48,cert);
    if (((name == (char *)0x0) ||
        (iVar1 = PKCS12_add_friendlyname_utf8(pPVar3,name,0xffffffff), iVar1 != 0)) &&
       ((local_54 == 0 || (iVar1 = PKCS12_add_localkeyid(pPVar3,auStack_40,local_54), iVar1 != 0))))
    goto LAB_00240d40;
  }
LAB_00240e14:
  p12 = (PKCS12 *)0x0;
LAB_00240e18:
  PKCS12_free(p12);
  OPENSSL_sk_pop_free(local_50,PKCS7_free);
  OPENSSL_sk_pop_free(local_48,PKCS12_SAFEBAG_free);
  return (PKCS12 *)0x0;
}

