// 功能：功能未能确认；可见对 X509_PKEY_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002c33ac
// address: 0x2c33ac
// body: available
// range: 0x2c33ac-0x2c33af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_PKEY * FUN_002c33ac(long *param_1,uchar **param_2,long param_3)

{
  uchar *puVar1;
  int iVar2;
  X509_ALGOR *pXVar3;
  ASN1_OCTET_STRING *pAVar4;
  char *name;
  EVP_CIPHER *pEVar5;
  ASN1_TYPE *pAVar6;
  ASN1_STRING *pAVar7;
  X509_PKEY *a;
  long alStack_58 [2];
  ASN1_const_CTX AStack_48;
  
  AStack_48.p = *param_2;
  AStack_48.error = 0x3a;
  alStack_58[0] = param_3;
  AStack_48.q = AStack_48.p;
  AStack_48.pp = param_2;
  if ((param_1 == (long *)0x0) || (a = (X509_PKEY *)*param_1, a == (X509_PKEY *)0x0)) {
    a = X509_PKEY_new();
    if (a == (X509_PKEY *)0x0) {
      AStack_48.line = 0x4b;
      ERR_put_error(0xd,0x9f,AStack_48.error,"x_pkey.c",0x4b);
      asn1_add_error(*param_2,(int)AStack_48.q - (int)*param_2);
      return (X509_PKEY *)0x0;
    }
    AStack_48.p = *param_2;
  }
  AStack_48.max = AStack_48.p + alStack_58[0];
  if (alStack_58[0] == 0) {
    AStack_48.max = (uchar *)0x0;
  }
  iVar2 = asn1_GetSequence(&AStack_48,alStack_58);
  if (iVar2 == 0) {
    iVar2 = 0x4e;
    AStack_48.line = 0x4e;
  }
  else {
    AStack_48.q = AStack_48.p;
    pXVar3 = d2i_X509_ALGOR(&a->enc_algor,&AStack_48.p,AStack_48.slen);
    puVar1 = AStack_48.q;
    if (pXVar3 == (X509_ALGOR *)0x0) {
      iVar2 = 0x4f;
      AStack_48.line = 0x4f;
    }
    else {
      AStack_48.q = AStack_48.p;
      AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)puVar1);
      pAVar4 = d2i_ASN1_OCTET_STRING(&a->enc_pkey,&AStack_48.p,AStack_48.slen);
      if (pAVar4 == (ASN1_OCTET_STRING *)0x0) {
        iVar2 = 0x50;
        AStack_48.line = 0x50;
      }
      else {
        AStack_48.slen = AStack_48.slen - ((long)AStack_48.p - (long)AStack_48.q);
        iVar2 = OBJ_obj2nid(a->enc_algor->algorithm);
        name = OBJ_nid2ln(iVar2);
        pEVar5 = EVP_get_cipherbyname(name);
        (a->cipher).cipher = pEVar5;
        if (pEVar5 == (EVP_CIPHER *)0x0) {
          AStack_48.error = 0xa5;
          iVar2 = 0x57;
          AStack_48.line = 0x57;
        }
        else {
          pAVar6 = a->enc_algor->parameter;
          if (pAVar6->type == 4) {
            pAVar7 = (pAVar6->value).asn1_string;
            iVar2 = pAVar7->length;
            if (0x10 < iVar2) {
              AStack_48.error = 0x87;
              iVar2 = 0x5e;
              AStack_48.line = 0x5e;
              goto LAB_002c341c;
            }
            memcpy((a->cipher).iv,pAVar7->data,(long)iVar2);
          }
          else {
            (a->cipher).iv[0] = '\0';
            (a->cipher).iv[1] = '\0';
            (a->cipher).iv[2] = '\0';
            (a->cipher).iv[3] = '\0';
            (a->cipher).iv[4] = '\0';
            (a->cipher).iv[5] = '\0';
            (a->cipher).iv[6] = '\0';
            (a->cipher).iv[7] = '\0';
            (a->cipher).iv[8] = '\0';
            (a->cipher).iv[9] = '\0';
            (a->cipher).iv[10] = '\0';
            (a->cipher).iv[0xb] = '\0';
            (a->cipher).iv[0xc] = '\0';
            (a->cipher).iv[0xd] = '\0';
            (a->cipher).iv[0xe] = '\0';
            (a->cipher).iv[0xf] = '\0';
          }
          iVar2 = asn1_const_Finish(&AStack_48);
          if (iVar2 != 0) {
            *param_2 = AStack_48.p;
            if (param_1 == (long *)0x0) {
              return a;
            }
            *param_1 = (long)a;
            return a;
          }
          iVar2 = 0x65;
          AStack_48.line = 0x65;
        }
      }
    }
  }
LAB_002c341c:
  ERR_put_error(0xd,0x9f,AStack_48.error,"x_pkey.c",iVar2);
  asn1_add_error(*param_2,(int)AStack_48.q - (int)*param_2);
  if ((param_1 == (long *)0x0) || ((X509_PKEY *)*param_1 != a)) {
    X509_PKEY_free(a);
    return (X509_PKEY *)0x0;
  }
  return (X509_PKEY *)0x0;
}

