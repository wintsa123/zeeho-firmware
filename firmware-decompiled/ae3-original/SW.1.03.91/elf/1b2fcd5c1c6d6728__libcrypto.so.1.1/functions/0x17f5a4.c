// 功能：功能未能确认；可见对 OPENSSL_sk_new、ASN1_STRING_TABLE_get 的调用。
// rea decompile_all
// name: ASN1_STRING_TABLE_add
// address: 0x17f5a4
// body: available
// range: 0x17f5a4-0x17f71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_STRING_TABLE_add(int param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  int iVar1;
  ASN1_STRING_TABLE *pAVar2;
  ASN1_STRING_TABLE *ptr;
  ulong uVar3;
  
  if ((DAT_0030ed50 != 0) || (DAT_0030ed50 = OPENSSL_sk_new(&LAB_0017f35c), DAT_0030ed50 != 0)) {
    pAVar2 = ASN1_STRING_TABLE_get(param_1);
    if ((pAVar2 != (ASN1_STRING_TABLE *)0x0) && ((pAVar2->flags & 1) != 0)) {
LAB_0017f6e0:
      if (-1 < param_2) {
        pAVar2->minsize = param_2;
      }
      if (-1 < param_3) {
        pAVar2->maxsize = param_3;
      }
      if (param_4 != 0) {
        pAVar2->mask = param_4;
      }
      if (param_5 != 0) {
        pAVar2->flags = param_5 | 1;
      }
      return 1;
    }
    ptr = (ASN1_STRING_TABLE *)CRYPTO_zalloc(0x28,"crypto/asn1/a_strnid.c",0x9f);
    if (ptr == (ASN1_STRING_TABLE *)0x0) {
      ERR_put_error(0xd,0x8a,0x41,"crypto/asn1/a_strnid.c",0xa0);
    }
    else {
      iVar1 = OPENSSL_sk_push(DAT_0030ed50,ptr);
      if (iVar1 != 0) {
        if (pAVar2 == (ASN1_STRING_TABLE *)0x0) {
          ptr->nid = param_1;
          ptr->minsize = -1;
          ptr->maxsize = -1;
          uVar3 = 1;
        }
        else {
          ptr->nid = pAVar2->nid;
          ptr->minsize = pAVar2->minsize;
          ptr->maxsize = pAVar2->maxsize;
          ptr->mask = pAVar2->mask;
          uVar3 = pAVar2->flags | 1;
        }
        ptr->flags = uVar3;
        pAVar2 = ptr;
        goto LAB_0017f6e0;
      }
      CRYPTO_free(ptr);
    }
  }
  ERR_put_error(0xd,0x81,0x41,"crypto/asn1/a_strnid.c",0xbe);
  return 0;
}

