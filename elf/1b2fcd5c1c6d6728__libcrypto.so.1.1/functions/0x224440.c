// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00224440
// address: 0x224440
// body: available
// range: 0x224440-0x22466b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00224440(EVP_CIPHER_CTX *param_1,char *param_2,int param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  EVP_CIPHER *pEVar4;
  long lVar5;
  char *name;
  EVP_MD *digest;
  ASN1_STRING *pAVar6;
  PBKDF2PARAM *a;
  size_t len;
  uchar *salt;
  int local_44;
  uchar auStack_40 [64];
  
  pEVar4 = EVP_CIPHER_CTX_cipher(param_1);
  if (pEVar4 == (EVP_CIPHER *)0x0) {
    a = (PBKDF2PARAM *)0x0;
    len = 0;
    ERR_put_error(6,0xa4,0x83,"crypto/evp/p5_crpt2.c",199);
  }
  else {
    uVar1 = EVP_CIPHER_CTX_key_length(param_1);
    len = (size_t)uVar1;
    if (0x40 < uVar1) {
      OPENSSL_die("assertion failed: keylen <= sizeof(key)","crypto/evp/p5_crpt2.c",0xcb);
    }
    a = (PBKDF2PARAM *)ASN1_TYPE_unpack_sequence(PBKDF2PARAM_it,param_4);
    if (a == (PBKDF2PARAM *)0x0) {
      iVar3 = 0xd2;
      iVar2 = 0x72;
    }
    else {
      uVar1 = EVP_CIPHER_CTX_key_length(param_1);
      len = (size_t)uVar1;
      if ((a->keylength == (ASN1_INTEGER *)0x0) ||
         (lVar5 = ASN1_INTEGER_get(a->keylength), lVar5 == (int)uVar1)) {
        if (a->prf == (X509_ALGOR *)0x0) {
          iVar2 = 0xa3;
        }
        else {
          iVar2 = OBJ_obj2nid(a->prf->algorithm);
        }
        iVar2 = EVP_PBE_find(1,iVar2,(int *)0x0,&local_44,(undefined1 **)0x0);
        if (iVar2 == 0) {
          iVar3 = 0xe5;
        }
        else {
          name = OBJ_nid2sn(local_44);
          digest = EVP_get_digestbyname(name);
          if (digest != (EVP_MD *)0x0) {
            if (a->salt->type == 4) {
              pAVar6 = (a->salt->value).asn1_string;
              salt = pAVar6->data;
              iVar2 = pAVar6->length;
              lVar5 = ASN1_INTEGER_get(a->iter);
              iVar3 = PKCS5_PBKDF2_HMAC(param_2,param_3,salt,iVar2,(int)lVar5,digest,uVar1,
                                        auStack_40);
              iVar2 = 0;
              if (iVar3 != 0) {
                iVar2 = EVP_CipherInit_ex(param_1,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_40,
                                          (uchar *)0x0,param_7);
              }
              goto LAB_002244a4;
            }
            iVar3 = 0xf0;
            iVar2 = 0x7e;
            goto LAB_0022452c;
          }
          iVar3 = 0xeb;
        }
        iVar2 = 0;
        ERR_put_error(6,0xa4,0x7d,"crypto/evp/p5_crpt2.c",iVar3);
        goto LAB_002244a4;
      }
      iVar3 = 0xdb;
      iVar2 = 0x7b;
    }
LAB_0022452c:
    ERR_put_error(6,0xa4,iVar2,"crypto/evp/p5_crpt2.c",iVar3);
  }
  iVar2 = 0;
LAB_002244a4:
  OPENSSL_cleanse(auStack_40,len);
  PBKDF2PARAM_free(a);
  return iVar2;
}

