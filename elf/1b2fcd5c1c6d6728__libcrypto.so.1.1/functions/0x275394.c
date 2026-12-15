// 功能：功能未能确认；可见对 X509_ATTRIBUTE_new、ERR_put_error 的调用。
// rea decompile_all
// name: X509_ATTRIBUTE_create_by_OBJ
// address: 0x275394
// body: available
// range: 0x275394-0x275463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_ATTRIBUTE *
X509_ATTRIBUTE_create_by_OBJ(X509_ATTRIBUTE **attr,ASN1_OBJECT *obj,int atrtype,void *data,int len)

{
  int iVar1;
  X509_ATTRIBUTE *attr_00;
  
  if (((attr == (X509_ATTRIBUTE **)0x0) || (attr_00 = *attr, attr_00 == (X509_ATTRIBUTE *)0x0)) &&
     (attr_00 = X509_ATTRIBUTE_new(), attr_00 == (X509_ATTRIBUTE *)0x0)) {
    ERR_put_error(0xb,0x89,0x41,"crypto/x509/x509_att.c",0xc4);
  }
  else {
    iVar1 = X509_ATTRIBUTE_set1_object(attr_00,obj);
    if ((iVar1 == 0) || (iVar1 = X509_ATTRIBUTE_set1_data(attr_00,atrtype,data,len), iVar1 == 0)) {
      if ((attr == (X509_ATTRIBUTE **)0x0) || (*attr != attr_00)) {
        X509_ATTRIBUTE_free(attr_00);
      }
      attr_00 = (X509_ATTRIBUTE *)0x0;
    }
    else if ((attr != (X509_ATTRIBUTE **)0x0) && (*attr == (X509_ATTRIBUTE *)0x0)) {
      *attr = attr_00;
    }
  }
  return attr_00;
}

