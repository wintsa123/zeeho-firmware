// 功能：功能未能确认；可见对 sk_new_null、sk_num 的调用。
// rea decompile_all
// name: PKCS7_add_attribute
// address: 0x27ad38
// body: available
// range: 0x27ad38-0x27ae6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_add_attribute(PKCS7_SIGNER_INFO *p7si,int nid,int atrtype,void *value)

{
  int iVar1;
  int iVar2;
  _STACK *p_Var3;
  X509_ATTRIBUTE *pXVar4;
  void *pvVar5;
  
  iVar2 = 0;
  p_Var3 = &p7si->unauth_attr->stack;
  if (p_Var3 == (_STACK *)0x0) {
    p_Var3 = sk_new_null();
    p7si->unauth_attr = (stack_st_X509_ATTRIBUTE *)p_Var3;
    if (p_Var3 == (_STACK *)0x0) {
      return 0;
    }
  }
  else {
    for (; iVar1 = sk_num(p_Var3), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      pXVar4 = sk_value(&p7si->unauth_attr->stack,iVar2);
      iVar1 = OBJ_obj2nid(pXVar4->object);
      if (nid == iVar1) {
        X509_ATTRIBUTE_free(pXVar4);
        pXVar4 = X509_ATTRIBUTE_create(nid,atrtype,value);
        if (pXVar4 == (X509_ATTRIBUTE *)0x0) {
          return 0;
        }
        pvVar5 = sk_set(&p7si->unauth_attr->stack,iVar2,pXVar4);
        if (pvVar5 == (void *)0x0) {
          X509_ATTRIBUTE_free(pXVar4);
          return 0;
        }
        return 1;
      }
      p_Var3 = &p7si->unauth_attr->stack;
    }
  }
  pXVar4 = X509_ATTRIBUTE_create(nid,atrtype,value);
  if (pXVar4 == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  iVar2 = sk_push(&p7si->unauth_attr->stack,pXVar4);
  if (iVar2 == 0) {
    X509_ATTRIBUTE_free(pXVar4);
    return 0;
  }
  return 1;
}

