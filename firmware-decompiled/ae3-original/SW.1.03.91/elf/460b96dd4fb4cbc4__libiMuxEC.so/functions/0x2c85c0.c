// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ASN1_STRING_set 的调用。
// rea decompile_all
// name: X509_ATTRIBUTE_set1_data
// address: 0x2c85c0
// body: available
// range: 0x2c85c0-0x2c8767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_ATTRIBUTE_set1_data(X509_ATTRIBUTE *attr,int attrtype,void *data,int len)

{
  int iVar1;
  int iVar2;
  ASN1_STRING *str;
  _STACK *p_Var3;
  ASN1_TYPE *a;
  
  if (attr == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  if (((uint)attrtype >> 0xc & 1) == 0) {
    if (len == -1) {
      iVar2 = 0;
      str = (ASN1_STRING *)0x0;
      goto LAB_002c869c;
    }
    str = ASN1_STRING_type_new(attrtype);
    if ((str != (ASN1_STRING *)0x0) &&
       (iVar1 = ASN1_STRING_set(str,data,len), iVar2 = attrtype, iVar1 != 0)) goto LAB_002c869c;
  }
  else {
    iVar2 = OBJ_obj2nid(attr->object);
    str = ASN1_STRING_set_by_NID((ASN1_STRING **)0x0,data,len,attrtype,iVar2);
    if (str == (ASN1_STRING *)0x0) {
      ERR_put_error(0xb,0x8a,0xd,"x509_att.c",0x134);
      return 0;
    }
    iVar2 = str->type;
LAB_002c869c:
    p_Var3 = sk_new_null();
    (attr->value).set = (stack_st_ASN1_TYPE *)p_Var3;
    if (p_Var3 != (_STACK *)0x0) {
      attr->single = 0;
      if (attrtype == 0) {
        ASN1_STRING_free(str);
        return 1;
      }
      a = ASN1_TYPE_new();
      if (a != (ASN1_TYPE *)0x0) {
        if ((attrtype & 0x1000U) == 0 && len == -1) {
          iVar2 = ASN1_TYPE_set1(a,attrtype,data);
          if (iVar2 == 0) goto LAB_002c8624;
        }
        else {
          ASN1_TYPE_set(a,iVar2,str);
          str = (ASN1_STRING *)0x0;
        }
        iVar2 = sk_push(&((attr->value).set)->stack,a);
        if (iVar2 != 0) {
          return 1;
        }
      }
      goto LAB_002c8624;
    }
  }
  a = (ASN1_TYPE *)0x0;
LAB_002c8624:
  ERR_put_error(0xb,0x8a,0x41,"x509_att.c",0x158);
  ASN1_TYPE_free(a);
  ASN1_STRING_free(str);
  return 0;
}

