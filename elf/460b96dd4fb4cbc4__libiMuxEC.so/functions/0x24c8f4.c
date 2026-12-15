// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ASN1_get_object 的调用。
// rea decompile_all
// name: FUN_0024c8f4
// address: 0x24c8f4
// body: available
// range: 0x24c8f4-0x24c8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING * FUN_0024c8f4(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  uchar *__dest;
  int iVar2;
  ASN1_STRING *a;
  int iStack_18;
  int iStack_14;
  uchar *puStack_10;
  long lStack_8;
  
  if ((param_1 == (long *)0x0) || (a = (ASN1_STRING *)*param_1, a == (ASN1_STRING *)0x0)) {
    a = ASN1_STRING_type_new(2);
    if (a == (ASN1_STRING *)0x0) {
      return (ASN1_STRING *)0x0;
    }
    a->type = 2;
    puStack_10 = (uchar *)*param_2;
    uVar1 = ASN1_get_object(&puStack_10,&lStack_8,&iStack_18,&iStack_14,param_3);
    if ((uVar1 & 0x80) == 0) {
      iVar2 = 0x73;
      if (iStack_18 == 2) goto LAB_0024ca54;
    }
    else {
      iVar2 = 0x66;
    }
LAB_0024c9ec:
    ERR_put_error(0xd,0x96,iVar2,"a_int.c",0x152);
    if ((param_1 != (long *)0x0) && ((ASN1_STRING *)*param_1 == a)) {
      return (ASN1_STRING *)0x0;
    }
  }
  else {
    puStack_10 = (uchar *)*param_2;
    uVar1 = ASN1_get_object(&puStack_10,&lStack_8,&iStack_18,&iStack_14,param_3);
    if ((uVar1 & 0x80) == 0) {
      if (iStack_18 == 2) {
LAB_0024ca54:
        __dest = CRYPTO_malloc((int)lStack_8 + 1,"a_int.c",0x13a);
        if (__dest != (uchar *)0x0) {
          a->type = 2;
          if (lStack_8 != 0) {
            if (*puStack_10 == '\0' && lStack_8 != 1) {
              puStack_10 = puStack_10 + 1;
              lStack_8 = lStack_8 + -1;
            }
            memcpy(__dest,puStack_10,(long)(int)lStack_8);
            puStack_10 = puStack_10 + lStack_8;
          }
          iVar2 = (int)lStack_8;
          if (a->data != (uchar *)0x0) {
            CRYPTO_free(a->data);
            iVar2 = (int)lStack_8;
          }
          a->length = iVar2;
          a->data = __dest;
          if (param_1 != (long *)0x0) {
            *param_1 = (long)a;
          }
          *param_2 = (long)puStack_10;
          return a;
        }
        iVar2 = 0x41;
        goto LAB_0024c9ec;
      }
      ERR_put_error(0xd,0x96,0x73,"a_int.c",0x152);
    }
    else {
      ERR_put_error(0xd,0x96,0x66,"a_int.c",0x152);
    }
    if ((ASN1_STRING *)*param_1 == a) {
      return (ASN1_STRING *)0x0;
    }
  }
  ASN1_STRING_free(a);
  return (ASN1_STRING *)0x0;
}

