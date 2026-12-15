// 功能：功能未能确认；可见对 ASN1_TYPE_new、ASN1_STRING_new 的调用。
// rea decompile_all
// name: X509_REQ_add_extensions_nid
// address: 0x2c7ff0
// body: available
// range: 0x2c7ff0-0x2c80df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_REQ_add_extensions_nid(X509_REQ *req,stack_st_X509_EXTENSION *exts,int nid)

{
  int iVar1;
  ASN1_TYPE *a;
  ASN1_STRING *pAVar2;
  X509_ATTRIBUTE *a_00;
  _STACK *p_Var3;
  ASN1_OBJECT *pAVar4;
  X509_REQ_INFO *pXVar5;
  
  a = ASN1_TYPE_new();
  if (a != (ASN1_TYPE *)0x0) {
    pAVar2 = ASN1_STRING_new();
    (a->value).asn1_string = pAVar2;
    if (pAVar2 != (ASN1_STRING *)0x0) {
      a->type = 0x10;
      iVar1 = ASN1_item_i2d((ASN1_VALUE *)exts,&pAVar2->data,(ASN1_ITEM *)X509_EXTENSIONS_it);
      pAVar2->length = iVar1;
      a_00 = X509_ATTRIBUTE_new();
      if (a_00 == (X509_ATTRIBUTE *)0x0) goto LAB_002c80a0;
      p_Var3 = sk_new_null();
      (a_00->value).set = (stack_st_ASN1_TYPE *)p_Var3;
      if ((p_Var3 == (_STACK *)0x0) || (iVar1 = sk_push(p_Var3,a), iVar1 == 0)) goto LAB_002c80a0;
      a_00->single = 0;
      pAVar4 = OBJ_nid2obj(nid);
      pXVar5 = req->req_info;
      a_00->object = pAVar4;
      p_Var3 = &pXVar5->attributes->stack;
      if (p_Var3 == (_STACK *)0x0) {
        p_Var3 = sk_new_null();
        pXVar5->attributes = (stack_st_X509_ATTRIBUTE *)p_Var3;
        if (p_Var3 != (_STACK *)0x0) {
          p_Var3 = &req->req_info->attributes->stack;
          goto LAB_002c8084;
        }
      }
      else {
LAB_002c8084:
        iVar1 = sk_push(p_Var3,a_00);
        if (iVar1 != 0) {
          return 1;
        }
      }
      a = (ASN1_TYPE *)0x0;
      goto LAB_002c80a0;
    }
  }
  a_00 = (X509_ATTRIBUTE *)0x0;
LAB_002c80a0:
  X509_ATTRIBUTE_free(a_00);
  ASN1_TYPE_free(a);
  return 0;
}

