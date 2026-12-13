// 功能：功能未能确认；可见对 ERR_put_error、d2i_PBE2PARAM 的调用。
// rea decompile_all
// name: PKCS5_v2_PBE_keyivgen
// address: 0x248b70
// body: available
// range: 0x248b70-0x248d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_v2_PBE_keyivgen
              (EVP_CIPHER_CTX *ctx,char *pass,int passlen,ASN1_TYPE *param,EVP_CIPHER *cipher,
              EVP_MD *md,int en_de)

{
  int iVar1;
  ASN1_STRING *pAVar2;
  char *name;
  EVP_CIPHER *cipher_00;
  int line;
  PBE2PARAM *a;
  uchar *local_8;
  
  if (((param == (ASN1_TYPE *)0x0) || (param->type != 0x10)) ||
     (pAVar2 = (param->value).asn1_string, pAVar2 == (ASN1_STRING *)0x0)) {
    iVar1 = 0;
    a = (PBE2PARAM *)0x0;
    ERR_put_error(6,0x76,0x72,"p5_crpt2.c",0xcb);
    goto LAB_00248bb8;
  }
  local_8 = pAVar2->data;
  a = d2i_PBE2PARAM((PBE2PARAM **)0x0,&local_8,(long)pAVar2->length);
  if (a == (PBE2PARAM *)0x0) {
    line = 0xd2;
    iVar1 = 0x72;
  }
  else {
    iVar1 = OBJ_obj2nid(a->keyfunc->algorithm);
    if (iVar1 == 0x45) {
      iVar1 = OBJ_obj2nid(a->encryption->algorithm);
      name = OBJ_nid2sn(iVar1);
      cipher_00 = EVP_get_cipherbyname(name);
      if (cipher_00 != (EVP_CIPHER *)0x0) {
        iVar1 = EVP_CipherInit_ex(ctx,cipher_00,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,en_de);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = EVP_CIPHER_asn1_to_param(ctx,a->encryption->parameter);
          if (iVar1 < 0) {
            line = 0xed;
            iVar1 = 0x7a;
            goto LAB_00248c3c;
          }
          iVar1 = PKCS5_v2_PBKDF2_keyivgen(ctx,pass,passlen,a->keyfunc->parameter,cipher,md,en_de);
        }
LAB_00248bb8:
        PBE2PARAM_free(a);
        return iVar1;
      }
      line = 0xe5;
      iVar1 = 0x6b;
    }
    else {
      line = 0xda;
      iVar1 = 0x7c;
    }
  }
LAB_00248c3c:
  ERR_put_error(6,0x76,iVar1,"p5_crpt2.c",line);
  PBE2PARAM_free(a);
  return 0;
}

