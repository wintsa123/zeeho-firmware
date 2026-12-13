// 功能：功能未能确认；可见对 OBJ_obj2nid、OBJ_nid2obj 的调用。
// rea decompile_all
// name: FUN_0017dbb8
// address: 0x17dbb8
// body: available
// range: 0x17dbb8-0x17dd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OBJECT * FUN_0017dbb8(long *param_1,long *param_2,long param_3)

{
  int n;
  ASN1_OBJECT *pAVar1;
  long lVar2;
  int iVar3;
  uchar *puVar4;
  void *__src;
  ASN1_OBJECT AStack_28;
  
  if ((((param_3 - 1U < 0x7fffffff) && (param_2 != (long *)0x0)) &&
      (puVar4 = (uchar *)*param_2, puVar4 != (uchar *)0x0)) && (-1 < (char)puVar4[param_3 - 1U])) {
    iVar3 = (int)param_3;
    AStack_28.nid = 0;
    AStack_28.flags = 0;
    AStack_28.length = iVar3;
    AStack_28.data = puVar4;
    n = OBJ_obj2nid(&AStack_28);
    if (n != 0) {
      pAVar1 = OBJ_nid2obj(n);
      if (param_1 != (long *)0x0) {
        ASN1_OBJECT_free((ASN1_OBJECT *)*param_1);
        *param_1 = (long)pAVar1;
      }
      *param_2 = *param_2 + param_3;
      return pAVar1;
    }
    lVar2 = 0;
    do {
      if (puVar4[lVar2] == 0x80) {
        iVar3 = 0x11c;
        goto LAB_0017dc00;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < iVar3);
    if ((((param_1 != (long *)0x0) &&
         (pAVar1 = (ASN1_OBJECT *)*param_1, pAVar1 != (ASN1_OBJECT *)0x0)) &&
        ((pAVar1->flags & 1U) != 0)) || (pAVar1 = ASN1_OBJECT_new(), pAVar1 != (ASN1_OBJECT *)0x0))
    {
      puVar4 = pAVar1->data;
      __src = (void *)*param_2;
      pAVar1->data = (uchar *)0x0;
      if ((puVar4 == (uchar *)0x0) || (pAVar1->length < iVar3)) {
        pAVar1->length = 0;
        CRYPTO_free(puVar4);
        puVar4 = CRYPTO_malloc(iVar3,"crypto/asn1/a_object.c",0x134);
        if (puVar4 == (uchar *)0x0) {
          ERR_put_error(0xd,0xc4,0x41,"crypto/asn1/a_object.c",0x149);
          if ((param_1 == (long *)0x0) || ((ASN1_OBJECT *)*param_1 != pAVar1)) {
            ASN1_OBJECT_free(pAVar1);
            return (ASN1_OBJECT *)0x0;
          }
          return (ASN1_OBJECT *)0x0;
        }
        pAVar1->flags = pAVar1->flags | 8;
      }
      puVar4 = memcpy(puVar4,__src,(long)iVar3);
      pAVar1->sn = (char *)0x0;
      pAVar1->ln = (char **)0x0;
      pAVar1->length = iVar3;
      pAVar1->data = puVar4;
      if (param_1 != (long *)0x0) {
        *param_1 = (long)pAVar1;
      }
      *param_2 = (long)__src + (long)iVar3;
      return pAVar1;
    }
  }
  else {
    iVar3 = 0xfe;
LAB_0017dc00:
    ERR_put_error(0xd,0xc4,0xd8,"crypto/asn1/a_object.c",iVar3);
  }
  return (ASN1_OBJECT *)0x0;
}

