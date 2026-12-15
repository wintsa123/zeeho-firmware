// 功能：功能未能确认；可见对 PEM_read_bio、ERR_peek_error 的调用。
// rea decompile_all
// name: PEM_bytes_read_bio
// address: 0x25a9d8
// body: available
// range: 0x25a9d8-0x25ae07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_bytes_read_bio(uchar **pdata,long *plen,char **pnm,char *name,BIO *bp,undefined1 *cb,void *u
                      )

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  EVP_PKEY_ASN1_METHOD *pEVar4;
  long lVar5;
  char cVar6;
  char *__s1;
  char *local_38;
  char *local_30;
  uchar *local_28;
  long lStack_20;
  EVP_CIPHER_INFO local_18;
  
  local_38 = (char *)0x0;
  local_30 = (char *)0x0;
  local_28 = (uchar *)0x0;
  iVar1 = PEM_read_bio(bp,&local_38,&local_30,&local_28,&lStack_20);
  __s1 = local_38;
  do {
    local_38 = __s1;
    if (iVar1 == 0) {
      uVar3 = ERR_peek_error();
      if (((uint)uVar3 & 0xfff) == 0x6c) {
        ERR_add_error_data(2,"Expecting: ",name);
        return 0;
      }
      return 0;
    }
    iVar1 = strcmp(__s1,name);
    if (iVar1 == 0) goto LAB_0025aaac;
    iVar1 = strcmp(name,"ANY PRIVATE KEY");
    if (iVar1 == 0) {
      iVar1 = strcmp(__s1,"ENCRYPTED PRIVATE KEY");
      if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"PRIVATE KEY"), iVar1 == 0)) goto LAB_0025aaac;
      iVar1 = pem_check_suffix(__s1,"PRIVATE KEY");
      if ((0 < iVar1) &&
         (pEVar4 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,__s1,iVar1),
         pEVar4 != (EVP_PKEY_ASN1_METHOD *)0x0)) {
        lVar5 = *(long *)(pEVar4 + 0xb0);
        goto joined_r0x0025ad08;
      }
LAB_0025ac5c:
      __s1 = local_38;
    }
    else {
      iVar1 = strcmp(name,"PARAMETERS");
      if (iVar1 == 0) {
        iVar1 = pem_check_suffix(__s1,"PARAMETERS");
        if ((0 < iVar1) &&
           (pEVar4 = EVP_PKEY_asn1_find_str((ENGINE **)&local_18,__s1,iVar1),
           pEVar4 != (EVP_PKEY_ASN1_METHOD *)0x0)) {
          lVar5 = *(long *)(pEVar4 + 0x68);
          if (local_18.cipher != (EVP_CIPHER *)0x0) {
            ENGINE_finish((ENGINE *)local_18.cipher);
          }
joined_r0x0025ad08:
          if (lVar5 != 0) {
LAB_0025aaac:
            iVar1 = PEM_get_EVP_CIPHER_INFO(local_30,&local_18);
            if ((iVar1 == 0) ||
               (iVar1 = PEM_do_header(&local_18,local_28,&lStack_20,cb,u), iVar1 == 0)) {
              CRYPTO_free(local_38);
              CRYPTO_free(local_30);
              CRYPTO_free(local_28);
              return 0;
            }
            *pdata = local_28;
            *plen = lStack_20;
            if (pnm == (char **)0x0) {
              CRYPTO_free(local_38);
              CRYPTO_free(local_30);
              return 1;
            }
            *pnm = local_38;
            CRYPTO_free(local_30);
            return 1;
          }
        }
        goto LAB_0025ac5c;
      }
      iVar1 = strcmp(__s1,"X9.42 DH PARAMETERS");
      if ((((iVar1 == 0) && (iVar1 = strcmp(name,"DH PARAMETERS"), iVar1 == 0)) ||
          ((iVar1 = strcmp(__s1,"X509 CERTIFICATE"), iVar1 == 0 &&
           (iVar2 = strcmp(name,"CERTIFICATE"), iVar2 == 0)))) ||
         ((iVar2 = strcmp(__s1,"NEW CERTIFICATE REQUEST"), iVar2 == 0 &&
          (iVar2 = strcmp(name,"CERTIFICATE REQUEST"), iVar2 == 0)))) goto LAB_0025aaac;
      iVar2 = strcmp(__s1,"CERTIFICATE");
      if (iVar2 == 0) {
        iVar1 = strcmp(name,"TRUSTED CERTIFICATE");
        if ((iVar1 == 0) || (iVar1 = strcmp(name,"PKCS7"), iVar1 == 0)) goto LAB_0025aaac;
        if ((*name == 'C') && (name[1] == 'M')) {
          cVar6 = name[2];
          if ((cVar6 == 'S') && (name[3] == '\0')) goto LAB_0025aaac;
          iVar1 = strcmp(__s1,"PKCS7");
          if (iVar1 == 0) goto LAB_0025ac04;
        }
      }
      else {
        if (((iVar1 == 0) && (iVar1 = strcmp(name,"TRUSTED CERTIFICATE"), iVar1 == 0)) ||
           ((iVar1 = strcmp(__s1,"PKCS #7 SIGNED DATA"), iVar1 == 0 &&
            (iVar1 = strcmp(name,"PKCS7"), iVar1 == 0)))) goto LAB_0025aaac;
        iVar1 = strcmp(__s1,"PKCS7");
        if (((iVar1 == 0) && (*name == 'C')) && (name[1] == 'M')) {
          cVar6 = name[2];
LAB_0025ac04:
          if ((cVar6 == 'S') && (name[3] == '\0')) goto LAB_0025aaac;
        }
      }
    }
    CRYPTO_free(__s1);
    CRYPTO_free(local_30);
    CRYPTO_free(local_28);
    iVar1 = PEM_read_bio(bp,&local_38,&local_30,&local_28,&lStack_20);
    __s1 = local_38;
  } while( true );
}

