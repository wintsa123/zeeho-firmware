// 功能：功能未能确认；可见对 X509_REQ_get_attr_by_NID、X509_REQ_get_attr 的调用。
// rea decompile_all
// name: X509_REQ_get_extensions
// address: 0x2c8128
// body: available
// range: 0x2c8128-0x2c81ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509_EXTENSION * X509_REQ_get_extensions(X509_REQ *req)

{
  int iVar1;
  X509_ATTRIBUTE *pXVar2;
  stack_st_ASN1_TYPE *psVar3;
  ASN1_VALUE *pAVar4;
  char **ppcVar5;
  int *piVar6;
  uchar *local_8;
  
  if ((req == (X509_REQ *)0x0) || (req->req_info == (X509_REQ_INFO *)0x0)) {
    return (stack_st_X509_EXTENSION *)0x0;
  }
  if (PTR_DAT_0035c2f8 != (undefined *)0x0) {
    iVar1 = *(int *)PTR_DAT_0035c2f8;
    piVar6 = (int *)PTR_DAT_0035c2f8;
    while (iVar1 != 0) {
      iVar1 = X509_REQ_get_attr_by_NID(req,iVar1,-1);
      if (iVar1 != -1) {
        pXVar2 = X509_REQ_get_attr(req,iVar1);
        if (pXVar2->single == 0) {
          iVar1 = sk_num(&((pXVar2->value).set)->stack);
          if (iVar1 == 0) {
            return (stack_st_X509_EXTENSION *)0x0;
          }
          psVar3 = sk_value(&((pXVar2->value).set)->stack,0);
        }
        else {
          psVar3 = (pXVar2->value).set;
        }
        if (psVar3 == (stack_st_ASN1_TYPE *)0x0) {
          return (stack_st_X509_EXTENSION *)0x0;
        }
        if ((psVar3->stack).num == 0x10) {
          ppcVar5 = (psVar3->stack).data;
          local_8 = (uchar *)ppcVar5[1];
          pAVar4 = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_8,(long)*(int *)ppcVar5,
                                 (ASN1_ITEM *)X509_EXTENSIONS_it);
          return (stack_st_X509_EXTENSION *)pAVar4;
        }
        return (stack_st_X509_EXTENSION *)0x0;
      }
      piVar6 = piVar6 + 1;
      iVar1 = *piVar6;
    }
  }
  return (stack_st_X509_EXTENSION *)0x0;
}

