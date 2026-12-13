// 功能：功能未能确认；可见对 EVP_PKEY_CTX_ctrl、ASN1_STRING_dup 的调用。
// rea decompile_all
// name: FUN_002aa934
// address: 0x2aa934
// body: available
// range: 0x2aa934-0x2aaa23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002aa934(long param_1,undefined8 param_2,undefined8 param_3,X509_ALGOR *param_4,
            X509_ALGOR *param_5)

{
  int iVar1;
  undefined8 uVar2;
  ASN1_STRING *a;
  ASN1_STRING *pval;
  ASN1_OBJECT *pAVar3;
  EVP_PKEY_CTX *ctx;
  int local_4;
  
  ctx = *(EVP_PKEY_CTX **)(param_1 + 0x20);
  iVar1 = EVP_PKEY_CTX_ctrl(ctx,6,-1,0x1006,0,&local_4);
  if (iVar1 < 1) {
    return 0;
  }
  uVar2 = 2;
  if (local_4 == 6) {
    a = (ASN1_STRING *)FUN_002aa788(ctx);
    if (a == (ASN1_STRING *)0x0) {
      return 0;
    }
    if (param_5 != (X509_ALGOR *)0x0) {
      pval = ASN1_STRING_dup(a);
      if (pval == (ASN1_STRING *)0x0) {
        ASN1_STRING_free(a);
        return 0;
      }
      pAVar3 = OBJ_nid2obj(0x390);
      X509_ALGOR_set0(param_5,pAVar3,0x10,pval);
    }
    pAVar3 = OBJ_nid2obj(0x390);
    X509_ALGOR_set0(param_4,pAVar3,0x10,a);
    uVar2 = 3;
  }
  return uVar2;
}

