// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: CMS_set1_signers_certs
// address: 0x1b62c4
// body: available
// range: 0x1b62c4-0x1b6407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_set1_signers_certs(CMS_ContentInfo *cms,stack_st_X509 *certs,uint flags)

{
  int iVar1;
  int iVar2;
  long lVar3;
  CMS_SignerInfo *si;
  X509 *pXVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  lVar3 = FUN_001b5f98();
  if (lVar3 == 0) {
    iVar6 = -1;
  }
  else {
    uVar8 = *(undefined8 *)(lVar3 + 0x18);
    iVar6 = 0;
    for (iVar7 = 0; iVar1 = OPENSSL_sk_num(*(undefined8 *)(lVar3 + 0x28)), iVar7 < iVar1;
        iVar7 = iVar7 + 1) {
      si = (CMS_SignerInfo *)OPENSSL_sk_value(*(undefined8 *)(lVar3 + 0x28),iVar7);
      if (*(long *)(si + 0x38) == 0) {
        for (iVar1 = 0; iVar2 = OPENSSL_sk_num(certs), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          pXVar4 = (X509 *)OPENSSL_sk_value(certs,iVar1);
          iVar2 = CMS_SignerInfo_cert_cmp(si,pXVar4);
          if (iVar2 == 0) {
            iVar6 = iVar6 + 1;
            CMS_SignerInfo_set1_signer_cert(si,pXVar4);
            break;
          }
        }
        if ((*(long *)(si + 0x38) == 0) && ((flags & 0x10) == 0)) {
          for (iVar1 = 0; iVar2 = OPENSSL_sk_num(uVar8), iVar1 < iVar2; iVar1 = iVar1 + 1) {
            piVar5 = (int *)OPENSSL_sk_value(uVar8,iVar1);
            if (*piVar5 == 0) {
              pXVar4 = *(X509 **)(piVar5 + 2);
              iVar2 = CMS_SignerInfo_cert_cmp(si,pXVar4);
              if (iVar2 == 0) {
                iVar6 = iVar6 + 1;
                CMS_SignerInfo_set1_signer_cert(si,pXVar4);
                break;
              }
            }
          }
        }
      }
    }
  }
  return iVar6;
}

