// 功能：功能未能确认；可见对 X509_PKEY_new、ERR_put_error 的调用。
// rea decompile_all
// name: d2i_X509_PKEY
// address: 0x2c33b0
// body: available
// range: 0x2c33b0-0x2c3637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_PKEY * d2i_X509_PKEY(X509_PKEY **a,uchar **pp,long length)

{
  uchar *puVar1;
  int iVar2;
  X509_ALGOR *pXVar3;
  ASN1_OCTET_STRING *pAVar4;
  char *name;
  EVP_CIPHER *pEVar5;
  ASN1_TYPE *pAVar6;
  ASN1_STRING *pAVar7;
  X509_PKEY *a_00;
  long local_58 [2];
  ASN1_const_CTX local_48;
  
  local_48.p = *pp;
  local_48.error = 0x3a;
  local_58[0] = length;
  local_48.q = local_48.p;
  local_48.pp = pp;
  if ((a == (X509_PKEY **)0x0) || (a_00 = *a, a_00 == (X509_PKEY *)0x0)) {
    a_00 = X509_PKEY_new();
    if (a_00 == (X509_PKEY *)0x0) {
      local_48.line = 0x4b;
      ERR_put_error(0xd,0x9f,local_48.error,"x_pkey.c",0x4b);
      asn1_add_error(*pp,(int)local_48.q - (int)*pp);
      return (X509_PKEY *)0x0;
    }
    local_48.p = *pp;
  }
  local_48.max = local_48.p + local_58[0];
  if (local_58[0] == 0) {
    local_48.max = (uchar *)0x0;
  }
  iVar2 = asn1_GetSequence(&local_48,local_58);
  if (iVar2 == 0) {
    iVar2 = 0x4e;
    local_48.line = 0x4e;
  }
  else {
    local_48.q = local_48.p;
    pXVar3 = d2i_X509_ALGOR(&a_00->enc_algor,&local_48.p,local_48.slen);
    puVar1 = local_48.q;
    if (pXVar3 == (X509_ALGOR *)0x0) {
      iVar2 = 0x4f;
      local_48.line = 0x4f;
    }
    else {
      local_48.q = local_48.p;
      local_48.slen = local_48.slen - ((long)local_48.p - (long)puVar1);
      pAVar4 = d2i_ASN1_OCTET_STRING(&a_00->enc_pkey,&local_48.p,local_48.slen);
      if (pAVar4 == (ASN1_OCTET_STRING *)0x0) {
        iVar2 = 0x50;
        local_48.line = 0x50;
      }
      else {
        local_48.slen = local_48.slen - ((long)local_48.p - (long)local_48.q);
        iVar2 = OBJ_obj2nid(a_00->enc_algor->algorithm);
        name = OBJ_nid2ln(iVar2);
        pEVar5 = EVP_get_cipherbyname(name);
        (a_00->cipher).cipher = pEVar5;
        if (pEVar5 == (EVP_CIPHER *)0x0) {
          local_48.error = 0xa5;
          iVar2 = 0x57;
          local_48.line = 0x57;
        }
        else {
          pAVar6 = a_00->enc_algor->parameter;
          if (pAVar6->type == 4) {
            pAVar7 = (pAVar6->value).asn1_string;
            iVar2 = pAVar7->length;
            if (0x10 < iVar2) {
              local_48.error = 0x87;
              iVar2 = 0x5e;
              local_48.line = 0x5e;
              goto LAB_002c341c;
            }
            memcpy((a_00->cipher).iv,pAVar7->data,(long)iVar2);
          }
          else {
            (a_00->cipher).iv[0] = '\0';
            (a_00->cipher).iv[1] = '\0';
            (a_00->cipher).iv[2] = '\0';
            (a_00->cipher).iv[3] = '\0';
            (a_00->cipher).iv[4] = '\0';
            (a_00->cipher).iv[5] = '\0';
            (a_00->cipher).iv[6] = '\0';
            (a_00->cipher).iv[7] = '\0';
            (a_00->cipher).iv[8] = '\0';
            (a_00->cipher).iv[9] = '\0';
            (a_00->cipher).iv[10] = '\0';
            (a_00->cipher).iv[0xb] = '\0';
            (a_00->cipher).iv[0xc] = '\0';
            (a_00->cipher).iv[0xd] = '\0';
            (a_00->cipher).iv[0xe] = '\0';
            (a_00->cipher).iv[0xf] = '\0';
          }
          iVar2 = asn1_const_Finish(&local_48);
          if (iVar2 != 0) {
            *pp = local_48.p;
            if (a == (X509_PKEY **)0x0) {
              return a_00;
            }
            *a = a_00;
            return a_00;
          }
          iVar2 = 0x65;
          local_48.line = 0x65;
        }
      }
    }
  }
LAB_002c341c:
  ERR_put_error(0xd,0x9f,local_48.error,"x_pkey.c",iVar2);
  asn1_add_error(*pp,(int)local_48.q - (int)*pp);
  if ((a == (X509_PKEY **)0x0) || (*a != a_00)) {
    X509_PKEY_free(a_00);
    return (X509_PKEY *)0x0;
  }
  return (X509_PKEY *)0x0;
}

