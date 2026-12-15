// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS5_v2_PBKDF2_keyivgen
// address: 0x2488a0
// body: available
// range: 0x2488a0-0x248b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_v2_PBKDF2_keyivgen
              (EVP_CIPHER_CTX *param_1,char *param_2,int param_3,int *param_4,undefined8 param_5,
              undefined8 param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  long lVar4;
  char *name;
  EVP_MD *digest;
  ASN1_STRING *pAVar5;
  int reason;
  int line;
  size_t len;
  PBKDF2PARAM *a;
  uchar *salt;
  int local_4c;
  uchar *local_48;
  uchar auStack_40 [64];
  
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  if (pEVar3 == (EVP_CIPHER *)0x0) {
    len = 0;
    ERR_put_error(6,0xa4,0x83,"p5_crpt2.c",0x105);
    a = (PBKDF2PARAM *)0x0;
    iVar2 = 0;
  }
  else {
    uVar1 = EVP_CIPHER_CTX_key_length(param_1);
    len = (size_t)uVar1;
    if (0x40 < uVar1) {
      OpenSSLDie("p5_crpt2.c",0x109,"keylen <= sizeof(key)");
    }
    if ((param_4 == (int *)0x0) || (*param_4 != 0x10)) {
      a = (PBKDF2PARAM *)0x0;
      iVar2 = 0;
      ERR_put_error(6,0xa4,0x72,"p5_crpt2.c",0x10e);
    }
    else {
      local_48 = *(uchar **)(*(int **)(param_4 + 2) + 2);
      a = d2i_PBKDF2PARAM((PBKDF2PARAM **)0x0,&local_48,(long)**(int **)(param_4 + 2));
      if (a == (PBKDF2PARAM *)0x0) {
        iVar2 = 0;
        ERR_put_error(6,0xa4,0x72,"p5_crpt2.c",0x116);
      }
      else {
        uVar1 = EVP_CIPHER_CTX_key_length(param_1);
        len = (size_t)uVar1;
        if ((a->keylength == (ASN1_INTEGER *)0x0) ||
           (lVar4 = ASN1_INTEGER_get(a->keylength), lVar4 == (int)uVar1)) {
          iVar2 = 0xa3;
          if (a->prf != (X509_ALGOR *)0x0) {
            iVar2 = OBJ_obj2nid(a->prf->algorithm);
          }
          iVar2 = EVP_PBE_find(1,iVar2,(int *)0x0,&local_4c,(undefined1 **)0x0);
          if (iVar2 == 0) {
            ERR_put_error(6,0xa4,0x7d,"p5_crpt2.c",0x129);
            iVar2 = 0;
            goto LAB_0024891c;
          }
          name = OBJ_nid2sn(local_4c);
          digest = EVP_get_digestbyname(name);
          if (digest == (EVP_MD *)0x0) {
            ERR_put_error(6,0xa4,0x7d,"p5_crpt2.c",0x12f);
            iVar2 = 0;
            goto LAB_0024891c;
          }
          if (a->salt->type == 4) {
            pAVar5 = (a->salt->value).asn1_string;
            iVar2 = pAVar5->length;
            salt = pAVar5->data;
            lVar4 = ASN1_INTEGER_get(a->iter);
            iVar2 = PKCS5_PBKDF2_HMAC(param_2,param_3,salt,iVar2,(int)lVar4,digest,uVar1,auStack_40)
            ;
            if (iVar2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = EVP_CipherInit_ex(param_1,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_40,
                                        (uchar *)0x0,param_7);
            }
            goto LAB_0024891c;
          }
          line = 0x134;
          reason = 0x7e;
        }
        else {
          line = 0x11f;
          reason = 0x7b;
        }
        iVar2 = 0;
        ERR_put_error(6,0xa4,reason,"p5_crpt2.c",line);
      }
    }
  }
LAB_0024891c:
  OPENSSL_cleanse(auStack_40,len);
  PBKDF2PARAM_free(a);
  return iVar2;
}

