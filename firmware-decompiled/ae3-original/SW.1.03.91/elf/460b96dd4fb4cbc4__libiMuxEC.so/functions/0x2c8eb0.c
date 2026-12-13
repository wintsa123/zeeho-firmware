// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ERR_put_error 的调用。
// rea decompile_all
// name: v2i_ASN1_BIT_STRING
// address: 0x2c8eb0
// body: available
// range: 0x2c8eb0-0x2c9037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_BIT_STRING *
v2i_ASN1_BIT_STRING(X509V3_EXT_METHOD *method,X509V3_CTX *ctx,stack_st_CONF_VALUE *nval)

{
  int iVar1;
  ASN1_STRING *a;
  undefined8 *puVar2;
  int *piVar3;
  char *__s1;
  char *__s2;
  int iVar4;
  
  a = ASN1_STRING_type_new(3);
  if (a == (ASN1_STRING *)0x0) {
    ERR_put_error(0x22,0x65,0x41,"v3_bitst.c",0x74);
    return (ASN1_BIT_STRING *)0x0;
  }
  iVar4 = 0;
  iVar1 = sk_num(&nval->stack);
  if (0 < iVar1) {
    do {
      puVar2 = sk_value(&nval->stack,iVar4);
      __s1 = *(char **)((long)method->usr_data + 8);
      if (__s1 == (char *)0x0) {
LAB_002c8f8c:
        ERR_put_error(0x22,0x65,0x6f,"v3_bitst.c",0x87);
        ERR_add_error_data(6,"section:",*puVar2,",name:",puVar2[1],",value:",puVar2[2]);
LAB_002c8fd0:
        ASN1_STRING_free(a);
        return (ASN1_BIT_STRING *)0x0;
      }
      __s2 = (char *)puVar2[1];
      piVar3 = method->usr_data;
      while ((iVar1 = strcmp(*(char **)(piVar3 + 4),__s2), iVar1 != 0 &&
             (iVar1 = strcmp(__s1,__s2), iVar1 != 0))) {
        __s1 = *(char **)(piVar3 + 8);
        piVar3 = piVar3 + 6;
        if (__s1 == (char *)0x0) goto LAB_002c8f8c;
      }
      iVar1 = ASN1_BIT_STRING_set_bit(a,*piVar3,1);
      if (iVar1 == 0) {
        ERR_put_error(0x22,0x65,0x41,"v3_bitst.c",0x7e);
        goto LAB_002c8fd0;
      }
      if (*(long *)(piVar3 + 2) == 0) goto LAB_002c8f8c;
      iVar4 = iVar4 + 1;
      iVar1 = sk_num(&nval->stack);
    } while (iVar4 < iVar1);
  }
  return a;
}

