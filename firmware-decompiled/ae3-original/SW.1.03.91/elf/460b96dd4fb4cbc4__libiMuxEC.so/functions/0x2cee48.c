// 功能：功能未能确认；可见对 OBJ_obj2nid、sk_num 的调用。
// rea decompile_all
// name: CMS_set1_signers_certs
// address: 0x2cee48
// body: available
// range: 0x2cee48-0x2cefd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_set1_signers_certs(CMS_ContentInfo *cms,stack_st_X509 *certs,uint flags)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CMS_SignerInfo *si;
  int *piVar5;
  int iVar6;
  X509 *pXVar7;
  long lVar8;
  _STACK *p_Var9;
  
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    lVar8 = *(long *)(cms + 8);
    if (lVar8 == 0) {
      iVar1 = -1;
    }
    else {
      iVar6 = 0;
      p_Var9 = *(_STACK **)(lVar8 + 0x18);
      iVar1 = 0;
      iVar2 = sk_num(*(_STACK **)(lVar8 + 0x28));
      if (0 < iVar2) {
        do {
          iVar2 = 0;
          si = sk_value(*(_STACK **)(lVar8 + 0x28),iVar6);
          if (*(long *)(si + 0x38) == 0) {
            do {
              iVar3 = sk_num(&certs->stack);
              if (iVar3 <= iVar2) goto LAB_002cef30;
              pXVar7 = sk_value(&certs->stack,iVar2);
              iVar2 = iVar2 + 1;
              iVar3 = CMS_SignerInfo_cert_cmp(si,pXVar7);
            } while (iVar3 != 0);
            iVar1 = iVar1 + 1;
            CMS_SignerInfo_set1_signer_cert(si,pXVar7);
LAB_002cef30:
            if ((*(long *)(si + 0x38) == 0) && (iVar2 = 0, (flags & 0x10) == 0)) {
              do {
                do {
                  iVar4 = sk_num(p_Var9);
                  iVar3 = iVar2 + 1;
                  if (iVar4 <= iVar2) goto LAB_002ceec8;
                  piVar5 = sk_value(p_Var9,iVar2);
                  iVar2 = iVar3;
                } while (*piVar5 != 0);
                pXVar7 = *(X509 **)(piVar5 + 2);
                iVar3 = CMS_SignerInfo_cert_cmp(si,pXVar7);
              } while (iVar3 != 0);
              iVar1 = iVar1 + 1;
              CMS_SignerInfo_set1_signer_cert(si,pXVar7);
            }
          }
LAB_002ceec8:
          iVar6 = iVar6 + 1;
          iVar2 = sk_num(*(_STACK **)(lVar8 + 0x28));
        } while (iVar6 < iVar2);
      }
    }
  }
  else {
    iVar1 = -1;
    ERR_put_error(0x2e,0x85,0x6c,"cms_sd.c",0x48);
  }
  return iVar1;
}

