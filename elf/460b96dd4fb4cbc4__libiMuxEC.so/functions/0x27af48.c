// 功能：功能未能确认；可见对 X509_ALGOR_new、ASN1_OBJECT_free 的调用。
// rea decompile_all
// name: PKCS7_simple_smimecap
// address: 0x27af48
// body: available
// range: 0x27af48-0x27b047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_simple_smimecap(stack_st_X509_ALGOR *sk,int nid,int arg)

{
  int iVar1;
  X509_ALGOR *data;
  ASN1_OBJECT *pAVar2;
  ASN1_TYPE *pAVar3;
  ASN1_INTEGER *a;
  
  data = X509_ALGOR_new();
  iVar1 = 0x68;
  if (data != (X509_ALGOR *)0x0) {
    ASN1_OBJECT_free(data->algorithm);
    pAVar2 = OBJ_nid2obj(nid);
    data->algorithm = pAVar2;
    if (arg < 1) {
LAB_0027afd0:
      sk_push(&sk->stack,data);
      return 1;
    }
    pAVar3 = ASN1_TYPE_new();
    data->parameter = pAVar3;
    iVar1 = 0x70;
    if (pAVar3 != (ASN1_TYPE *)0x0) {
      a = ASN1_INTEGER_new();
      if (a != (ASN1_INTEGER *)0x0) {
        iVar1 = ASN1_INTEGER_set(a,(long)arg);
        if (iVar1 == 0) {
          ERR_put_error(0x21,0x77,0x41,"pk7_attr.c",0x78);
          return 0;
        }
        pAVar3 = data->parameter;
        pAVar3->type = 2;
        (pAVar3->value).integer = a;
        goto LAB_0027afd0;
      }
      iVar1 = 0x74;
    }
  }
  ERR_put_error(0x21,0x77,0x41,"pk7_attr.c",iVar1);
  return 0;
}

