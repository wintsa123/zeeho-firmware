// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get0_pkey、EVP_PKEY_CTX_ctrl 的调用。
// rea decompile_all
// name: FUN_002aa788
// address: 0x2aa788
// body: available
// range: 0x2aa788-0x2aa933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING * FUN_002aa788(EVP_PKEY_CTX *param_1)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *pkey;
  RSA_PSS_PARAMS *a;
  ASN1_INTEGER *a_00;
  X509_ALGOR *alg;
  ASN1_STRING *pAVar3;
  int local_1c;
  EVP_MD *local_18;
  undefined8 local_10;
  ASN1_OCTET_STRING *local_8;
  
  local_8 = (ASN1_STRING *)0x0;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  iVar1 = EVP_PKEY_CTX_ctrl(param_1,-1,0xf8,0xd,0,&local_18);
  if (((iVar1 < 1) || (iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x3f8,0x1008,0,&local_10), iVar1 < 1)) ||
     (iVar1 = EVP_PKEY_CTX_ctrl(param_1,6,0x18,0x1007,0,&local_1c), iVar1 == 0)) goto LAB_002aa7c4;
  if (local_1c == -1) {
    local_1c = EVP_MD_size(local_18);
  }
  else if (local_1c == -2) {
    iVar1 = EVP_PKEY_size(pkey);
    iVar2 = EVP_MD_size(local_18);
    local_1c = (iVar1 - iVar2) + -2;
    iVar1 = EVP_PKEY_bits(pkey);
    if ((iVar1 - 1U & 7) == 0) {
      local_1c = local_1c + -1;
    }
  }
  a = RSA_PSS_PARAMS_new();
  if (a == (RSA_PSS_PARAMS *)0x0) goto LAB_002aa7c4;
  if (local_1c == 0x14) {
LAB_002aa868:
    iVar1 = EVP_MD_type(local_18);
    if (iVar1 != 0x40) {
      alg = X509_ALGOR_new();
      a->hashAlgorithm = alg;
      if (alg == (X509_ALGOR *)0x0) goto LAB_002aa8d4;
      X509_ALGOR_set_md(alg,local_18);
    }
    iVar1 = FUN_002aa600(&a->maskGenAlgorithm,local_10);
    if (iVar1 != 0) {
      pAVar3 = ASN1_item_pack(a,(ASN1_ITEM *)RSA_PSS_PARAMS_it,&local_8);
      RSA_PSS_PARAMS_free(a);
      if (pAVar3 != (ASN1_STRING *)0x0) {
        return local_8;
      }
      goto LAB_002aa7c4;
    }
  }
  else {
    a_00 = ASN1_INTEGER_new();
    a->saltLength = a_00;
    if ((a_00 != (ASN1_INTEGER *)0x0) && (iVar1 = ASN1_INTEGER_set(a_00,(long)local_1c), iVar1 != 0)
       ) goto LAB_002aa868;
  }
LAB_002aa8d4:
  RSA_PSS_PARAMS_free(a);
LAB_002aa7c4:
  if (local_8 != (ASN1_STRING *)0x0) {
    ASN1_STRING_free(local_8);
  }
  return (ASN1_STRING *)0x0;
}

