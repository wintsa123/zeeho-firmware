// 功能：功能未能确认；可见对 OCSP_RESPONSE_new、ASN1_ENUMERATED_set 的调用。
// rea decompile_all
// name: OCSP_response_create
// address: 0x2392c8
// body: available
// range: 0x2392c8-0x23935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OCSP_RESPONSE * OCSP_response_create(int status,OCSP_BASICRESP *bs)

{
  int iVar1;
  OCSP_RESPONSE *a;
  OCSP_RESPBYTES *pOVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_STRING *pAVar4;
  OCSP_RESPBYTES *pOVar5;
  
  a = OCSP_RESPONSE_new();
  if ((a != (OCSP_RESPONSE *)0x0) &&
     (iVar1 = ASN1_ENUMERATED_set(a->responseStatus,(long)status), iVar1 != 0)) {
    if (bs == (OCSP_BASICRESP *)0x0) {
      return a;
    }
    pOVar2 = OCSP_RESPBYTES_new();
    a->responseBytes = pOVar2;
    if (pOVar2 != (OCSP_RESPBYTES *)0x0) {
      pAVar3 = OBJ_nid2obj(0x16d);
      pOVar5 = a->responseBytes;
      pOVar2->responseType = pAVar3;
      pAVar4 = ASN1_item_pack(bs,(ASN1_ITEM *)OCSP_BASICRESP_it,&pOVar5->response);
      if (pAVar4 != (ASN1_STRING *)0x0) {
        return a;
      }
    }
  }
  OCSP_RESPONSE_free(a);
  return (OCSP_RESPONSE *)0x0;
}

