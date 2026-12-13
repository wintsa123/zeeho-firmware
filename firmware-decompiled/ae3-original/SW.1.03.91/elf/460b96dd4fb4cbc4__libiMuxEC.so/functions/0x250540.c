// 功能：功能未能确认；可见对 ASN1_primitive_free、CRYPTO_free 的调用。
// rea decompile_all
// name: ASN1_primitive_free
// address: 0x250540
// body: available
// range: 0x250540-0x25062f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ASN1_primitive_free(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  ASN1_OBJECT *a;
  int iVar1;
  ASN1_VALUE *pAVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (it == (ASN1_ITEM *)0x0) {
    pAVar2 = *pval;
    a = *(ASN1_OBJECT **)(pAVar2 + 8);
    if (a == (ASN1_OBJECT *)0x0) {
      return;
    }
    iVar1 = *(int *)pAVar2;
    pval = (ASN1_VALUE **)(pAVar2 + 8);
    if (iVar1 == 1) {
      *(int *)(pAVar2 + 8) = -1;
      return;
    }
    if (iVar1 < 2) {
joined_r0x0025059c:
      if (iVar1 == -4) {
        ASN1_primitive_free(pval,(ASN1_ITEM *)0x0);
        CRYPTO_free(*pval);
        goto LAB_002505a8;
      }
    }
    else {
      if (iVar1 == 5) goto LAB_002505a8;
      if (iVar1 == 6) {
LAB_00250604:
        ASN1_OBJECT_free(a);
        goto LAB_002505a8;
      }
    }
  }
  else {
    if ((it->funcs != (void *)0x0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)((long)it->funcs + 0x18),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00250564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (it->itype != '\x05') {
      iVar1 = (int)it->utype;
      if (iVar1 == 1) {
        *(int *)pval = (int)it->size;
        return;
      }
      a = (ASN1_OBJECT *)*pval;
      if (a == (ASN1_OBJECT *)0x0) {
        return;
      }
      if (iVar1 == 5) goto LAB_002505a8;
      if (iVar1 == 6) goto LAB_00250604;
      goto joined_r0x0025059c;
    }
    a = (ASN1_OBJECT *)*pval;
    if (a == (ASN1_OBJECT *)0x0) {
      return;
    }
  }
  ASN1_STRING_free((ASN1_STRING *)a);
  *pval = (ASN1_VALUE *)0x0;
LAB_002505a8:
  *pval = (ASN1_VALUE *)0x0;
  return;
}

