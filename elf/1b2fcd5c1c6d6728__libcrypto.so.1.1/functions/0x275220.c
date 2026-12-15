// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ASN1_STRING_set 的调用。
// rea decompile_all
// name: X509_ATTRIBUTE_set1_data
// address: 0x275220
// body: available
// range: 0x275220-0x275393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_ATTRIBUTE_set1_data(X509_ATTRIBUTE *attr,int attrtype,void *data,int len)

{
  int iVar1;
  ASN1_STRING *value;
  ASN1_TYPE *a;
  ASN1_STRING *str;
  
  if (attr == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  if (((uint)attrtype >> 0xc & 1) == 0) {
    if (len != -1) {
      str = ASN1_STRING_type_new(attrtype);
      if ((str != (ASN1_STRING *)0x0) && (iVar1 = ASN1_STRING_set(str,data,len), iVar1 != 0)) {
        iVar1 = attrtype;
        goto LAB_0027534c;
      }
      a = (ASN1_TYPE *)0x0;
      goto LAB_002752f0;
    }
    iVar1 = 0;
    str = (ASN1_STRING *)0x0;
LAB_0027534c:
    value = str;
    if (attrtype != 0) goto LAB_002752b8;
    ASN1_STRING_free(str);
LAB_00275358:
    iVar1 = 1;
  }
  else {
    iVar1 = OBJ_obj2nid(attr->object);
    value = ASN1_STRING_set_by_NID((ASN1_STRING **)0x0,data,len,attrtype,iVar1);
    if (value == (ASN1_STRING *)0x0) {
      ERR_put_error(0xb,0x8a,0xd,"crypto/x509/x509_att.c",0x101);
    }
    else {
      iVar1 = value->type;
LAB_002752b8:
      a = ASN1_TYPE_new();
      str = value;
      if (a != (ASN1_TYPE *)0x0) {
        if ((len == -1) && ((attrtype & 0x1000U) == 0)) {
          iVar1 = ASN1_TYPE_set1(a,attrtype,data);
          if (iVar1 == 0) goto LAB_002752f0;
        }
        else {
          str = (ASN1_STRING *)0x0;
          ASN1_TYPE_set(a,iVar1,value);
        }
        iVar1 = OPENSSL_sk_push(*(undefined8 *)&attr->single,a);
        if (iVar1 != 0) goto LAB_00275358;
      }
LAB_002752f0:
      ERR_put_error(0xb,0x8a,0x41,"crypto/x509/x509_att.c",0x122);
      ASN1_TYPE_free(a);
      ASN1_STRING_free(str);
    }
    iVar1 = 0;
  }
  return iVar1;
}

