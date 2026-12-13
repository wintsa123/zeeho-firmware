// 功能：功能未能确认；可见对 ASN1_TYPE_unpack_sequence、ASN1_INTEGER_get 的调用。
// rea decompile_all
// name: PKCS5_PBE_keyivgen
// address: 0x223d44
// body: available
// range: 0x223d44-0x22400b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_PBE_keyivgen(EVP_CIPHER_CTX *ctx,char *pass,int passlen,ASN1_TYPE *param,
                      EVP_CIPHER *cipher,EVP_MD *md,int en_de)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  PBEPARAM *a;
  long lVar5;
  size_t sVar6;
  EVP_MD_CTX *ctx_00;
  char *pcVar7;
  undefined8 uVar8;
  uchar *d;
  uchar auStack_90 [16];
  uchar auStack_80 [64];
  undefined1 auStack_40 [64];
  
  if (((param == (ASN1_TYPE *)0x0) || (param->type != 0x10)) || ((param->value).ptr == (char *)0x0))
  {
    iVar4 = 0x29;
  }
  else {
    a = (PBEPARAM *)ASN1_TYPE_unpack_sequence(PBEPARAM_it,param);
    if (a != (PBEPARAM *)0x0) {
      if (a->iter == (ASN1_INTEGER *)0x0) {
        iVar4 = 1;
      }
      else {
        lVar5 = ASN1_INTEGER_get(a->iter);
        iVar4 = (int)lVar5;
      }
      iVar2 = a->salt->length;
      d = a->salt->data;
      if (pass == (char *)0x0) {
        passlen = 0;
      }
      else if (passlen == -1) {
        sVar6 = strlen(pass);
        passlen = (int)sVar6;
      }
      ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx_00 == (EVP_MD_CTX *)0x0) {
        ERR_put_error(6,0x75,0x41,"crypto/evp/p5_crpt.c",0x41);
      }
      else {
        iVar1 = EVP_DigestInit_ex(ctx_00,md,(ENGINE *)0x0);
        if (((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(ctx_00,pass,(long)passlen), iVar1 != 0)) &&
           (iVar2 = EVP_DigestUpdate(ctx_00,d,(long)iVar2), iVar2 != 0)) {
          PBEPARAM_free(a);
          iVar2 = EVP_DigestFinal_ex(ctx_00,auStack_80,(uint *)0x0);
          if (iVar2 != 0) {
            iVar2 = EVP_MD_size(md);
            if (iVar2 < 0) {
              return 0;
            }
            iVar1 = 1;
            do {
              if (iVar4 <= iVar1) {
                iVar3 = EVP_CIPHER_key_length(cipher);
                if (iVar3 < 0x41) {
                  iVar3 = EVP_CIPHER_key_length(cipher);
                  md = (EVP_MD *)auStack_40;
                  memcpy(md,auStack_80,(long)iVar3);
                  iVar3 = EVP_CIPHER_iv_length(cipher);
                  if (iVar3 < 0x11) {
                    iVar4 = EVP_CIPHER_iv_length(cipher);
                    iVar2 = EVP_CIPHER_iv_length(cipher);
                    memcpy(auStack_90,auStack_80 + (0x10 - iVar4),(long)iVar2);
                    iVar4 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,(uchar *)md,auStack_90,en_de)
                    ;
                    if (iVar4 != 0) {
                      OPENSSL_cleanse(auStack_80,0x40);
                      iVar4 = 1;
                      OPENSSL_cleanse(md,0x40);
                      OPENSSL_cleanse(auStack_90,0x10);
                      goto LAB_00223e34;
                    }
                    break;
                  }
                  pcVar7 = "assertion failed: EVP_CIPHER_iv_length(cipher) <= 16";
                  uVar8 = 0x5b;
                }
                else {
                  pcVar7 = "assertion failed: EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)";
                  uVar8 = 0x59;
                }
                OPENSSL_die(pcVar7,"crypto/evp/p5_crpt.c",uVar8);
              }
              iVar3 = EVP_DigestInit_ex(ctx_00,md,(ENGINE *)0x0);
              if (((iVar3 == 0) ||
                  (iVar3 = EVP_DigestUpdate(ctx_00,auStack_80,(long)iVar2), iVar3 == 0)) ||
                 (iVar3 = EVP_DigestFinal_ex(ctx_00,auStack_80,(uint *)0x0), iVar3 == 0)) break;
              iVar1 = iVar1 + 1;
            } while( true );
          }
        }
      }
      iVar4 = 0;
LAB_00223e34:
      EVP_MD_CTX_free(ctx_00);
      return iVar4;
    }
    iVar4 = 0x2f;
  }
  ERR_put_error(6,0x75,0x72,"crypto/evp/p5_crpt.c",iVar4);
  return 0;
}

