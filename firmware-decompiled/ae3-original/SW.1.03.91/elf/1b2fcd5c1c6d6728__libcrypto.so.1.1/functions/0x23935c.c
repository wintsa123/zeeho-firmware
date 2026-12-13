// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OCSP_SINGLERESP_new 的调用。
// rea decompile_all
// name: OCSP_basic_add1_status
// address: 0x23935c
// body: available
// range: 0x23935c-0x2394c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OCSP_SINGLERESP *
OCSP_basic_add1_status
          (OCSP_BASICRESP *rsp,OCSP_CERTID *cid,int status,int reason,ASN1_TIME *revtime,
          ASN1_TIME *thisupd,ASN1_TIME *nextupd)

{
  int iVar1;
  OCSP_SINGLERESP *a;
  OCSP_RESPDATA *pOVar2;
  ASN1_GENERALIZEDTIME *pAVar3;
  OCSP_CERTID *pOVar4;
  ASN1_NULL *pAVar5;
  OCSP_REVOKEDINFO *out;
  ASN1_ENUMERATED *pAVar6;
  OCSP_CERTSTATUS *pOVar7;
  
  if (rsp[1].tbsResponseData == (OCSP_RESPDATA *)0x0) {
    pOVar2 = (OCSP_RESPDATA *)OPENSSL_sk_new_null();
    rsp[1].tbsResponseData = pOVar2;
    if (pOVar2 != (OCSP_RESPDATA *)0x0) goto LAB_00239398;
  }
  else {
LAB_00239398:
    a = OCSP_SINGLERESP_new();
    if (a != (OCSP_SINGLERESP *)0x0) {
      pAVar3 = ASN1_TIME_to_generalizedtime(thisupd,&a->thisUpdate);
      if ((pAVar3 != (ASN1_GENERALIZEDTIME *)0x0) &&
         ((nextupd == (ASN1_TIME *)0x0 ||
          (pAVar3 = ASN1_TIME_to_generalizedtime(nextupd,&a->nextUpdate),
          pAVar3 != (ASN1_GENERALIZEDTIME *)0x0)))) {
        OCSP_CERTID_free(a->certId);
        pOVar4 = OCSP_CERTID_dup(cid);
        a->certId = pOVar4;
        if (pOVar4 != (OCSP_CERTID *)0x0) {
          pOVar7 = a->certStatus;
          pOVar7->type = status;
          if (status == 1) {
            if (revtime == (ASN1_TIME *)0x0) {
              ERR_put_error(0x27,0x67,0x6d,"crypto/ocsp/ocsp_srv.c",0x78);
              goto LAB_002393a8;
            }
            out = OCSP_REVOKEDINFO_new();
            (pOVar7->value).revoked = out;
            if ((out == (OCSP_REVOKEDINFO *)0x0) ||
               (pAVar3 = ASN1_TIME_to_generalizedtime(revtime,&out->revocationTime),
               pAVar3 == (ASN1_GENERALIZEDTIME *)0x0)) goto LAB_002393a8;
            if (reason != -1) {
              pAVar6 = ASN1_ENUMERATED_new();
              out->revocationReason = pAVar6;
              if ((pAVar6 == (ASN1_ENUMERATED *)0x0) ||
                 (iVar1 = ASN1_ENUMERATED_set(pAVar6,(long)reason), iVar1 == 0)) goto LAB_002393a8;
            }
          }
          else {
            if ((status != 2) && (status != 0)) goto LAB_002393a8;
            pAVar5 = ASN1_NULL_new();
            (pOVar7->value).good = pAVar5;
            if (pAVar5 == (ASN1_NULL *)0x0) goto LAB_002393a8;
          }
          iVar1 = OPENSSL_sk_push(rsp[1].tbsResponseData,a);
          if (iVar1 != 0) {
            return a;
          }
        }
      }
      goto LAB_002393a8;
    }
  }
  a = (OCSP_SINGLERESP *)0x0;
LAB_002393a8:
  OCSP_SINGLERESP_free(a);
  return (OCSP_SINGLERESP *)0x0;
}

