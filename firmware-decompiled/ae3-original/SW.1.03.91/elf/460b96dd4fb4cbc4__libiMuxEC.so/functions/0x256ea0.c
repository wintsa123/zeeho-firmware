// 功能：功能未能确认；可见对 ASN1_INTEGER_get、OBJ_obj2nid 的调用。
// rea decompile_all
// name: asn1_do_adb
// address: 0x256ea0
// body: available
// range: 0x256ea0-0x256f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_TEMPLATE * asn1_do_adb(ASN1_VALUE **pval,ASN1_TEMPLATE *tt,int nullerr)

{
  long *plVar1;
  int iVar2;
  ASN1_OBJECT *o;
  long lVar3;
  ASN1_TEMPLATE *pAVar4;
  long lVar5;
  long lVar6;
  ASN1_ITEM_EXP *pAVar7;
  
  if ((tt->flags & 0x300) == 0) {
    return tt;
  }
  pAVar7 = tt->item;
  o = *(ASN1_OBJECT **)(*pval + pAVar7->utype);
  if (o == (ASN1_OBJECT *)0x0) {
    pAVar4 = (ASN1_TEMPLATE *)pAVar7->sname;
  }
  else {
    if (((uint)tt->flags >> 8 & 1) == 0) {
      lVar3 = ASN1_INTEGER_get((ASN1_INTEGER *)o);
    }
    else {
      iVar2 = OBJ_obj2nid(o);
      lVar3 = (long)iVar2;
    }
    plVar1 = (long *)pAVar7->tcount;
    if (0 < (long)pAVar7->funcs) {
      lVar5 = *plVar1;
      lVar6 = 0;
      while( true ) {
        if (lVar3 == lVar5) {
          return (ASN1_TEMPLATE *)(plVar1 + 1);
        }
        plVar1 = plVar1 + 6;
        if ((long)pAVar7->funcs + -1 == lVar6) break;
        lVar5 = *plVar1;
        lVar6 = lVar6 + 1;
      }
    }
    pAVar4 = (ASN1_TEMPLATE *)pAVar7->size;
  }
  if (pAVar4 != (ASN1_TEMPLATE *)0x0) {
    return pAVar4;
  }
  if (nullerr != 0) {
    ERR_put_error(0xd,0x6e,0xa4,"tasn_utl.c",0x111);
  }
  return (ASN1_TEMPLATE *)0x0;
}

