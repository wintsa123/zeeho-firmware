// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_new_reserve 的调用。
// rea decompile_all
// name: FUN_00289d40
// address: 0x289d40
// body: available
// range: 0x289d40-0x289f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00289d40(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  CONF_VALUE *cnf;
  stack_st_CONF_VALUE *section;
  DIST_POINT *pDVar5;
  DIST_POINT_NAME *pDVar6;
  char *__s1;
  GENERAL_NAME *a;
  DIST_POINT *pDVar7;
  long lVar8;
  int iVar9;
  GENERAL_NAMES *pGVar10;
  
  iVar1 = OPENSSL_sk_num(param_3);
  lVar4 = OPENSSL_sk_new_reserve(0,iVar1);
  if (lVar4 == 0) {
    a = (GENERAL_NAME *)0x0;
    pGVar10 = (GENERAL_NAMES *)0x0;
LAB_00289f70:
    ERR_put_error(0x22,0x86,0x41,"crypto/x509v3/v3_crld.c",0x11d);
LAB_00289dfc:
    GENERAL_NAME_free(a);
    GENERAL_NAMES_free(pGVar10);
    lVar8 = 0;
    OPENSSL_sk_pop_free(lVar4,DIST_POINT_free);
  }
  else {
    for (iVar9 = 0; lVar8 = lVar4, iVar9 < iVar1; iVar9 = iVar9 + 1) {
      cnf = (CONF_VALUE *)OPENSSL_sk_value(param_3,iVar9);
      if (cnf->value != (char *)0x0) {
        a = v2i_GENERAL_NAME(param_1,param_2,cnf);
        if (a != (GENERAL_NAME *)0x0) {
          pGVar10 = GENERAL_NAMES_new();
          if ((pGVar10 != (GENERAL_NAMES *)0x0) && (iVar3 = OPENSSL_sk_push(pGVar10,a), iVar3 != 0))
          {
            pDVar5 = DIST_POINT_new();
            if (pDVar5 != (DIST_POINT *)0x0) {
              OPENSSL_sk_push(lVar4,pDVar5);
              pDVar6 = DIST_POINT_NAME_new();
              pDVar5->distpoint = pDVar6;
              if (pDVar6 != (DIST_POINT_NAME *)0x0) {
                pDVar6->type = 0;
                (pDVar6->name).fullname = pGVar10;
                goto LAB_00289e68;
              }
            }
            a = (GENERAL_NAME *)0x0;
          }
          goto LAB_00289f70;
        }
LAB_00289df4:
        a = (GENERAL_NAME *)0x0;
        pGVar10 = (GENERAL_NAMES *)0x0;
        goto LAB_00289dfc;
      }
      section = X509V3_get_section(param_2,cnf->name);
      if (section == (stack_st_CONF_VALUE *)0x0) goto LAB_00289df4;
      pDVar5 = DIST_POINT_new();
      if (pDVar5 == (DIST_POINT *)0x0) {
LAB_00289ed0:
        pDVar7 = (DIST_POINT *)0x0;
        DIST_POINT_free(pDVar5);
      }
      else {
        for (iVar3 = 0; iVar2 = OPENSSL_sk_num(section), pDVar7 = pDVar5, iVar3 < iVar2;
            iVar3 = iVar3 + 1) {
          lVar8 = OPENSSL_sk_value(section,iVar3);
          iVar2 = FUN_00289b54(pDVar5,param_2,lVar8);
          if (iVar2 < 1) {
            if (iVar2 != 0) goto LAB_00289ed0;
            __s1 = *(char **)(lVar8 + 8);
            iVar2 = strcmp(__s1,"reasons");
            if (iVar2 == 0) {
              iVar2 = FUN_0028967c(&pDVar5->reasons,*(undefined8 *)(lVar8 + 0x10));
              if (iVar2 == 0) goto LAB_00289ed0;
            }
            else {
              iVar2 = strcmp(__s1,"CRLissuer");
              if (iVar2 == 0) {
                pGVar10 = (GENERAL_NAMES *)FUN_00289a78(param_2,*(undefined8 *)(lVar8 + 0x10));
                pDVar5->CRLissuer = pGVar10;
                if (pGVar10 == (GENERAL_NAMES *)0x0) goto LAB_00289ed0;
              }
            }
          }
        }
      }
      X509V3_section_free(param_2,section);
      if (pDVar7 == (DIST_POINT *)0x0) goto LAB_00289df4;
      OPENSSL_sk_push(lVar4,pDVar7);
LAB_00289e68:
    }
  }
  return lVar8;
}

