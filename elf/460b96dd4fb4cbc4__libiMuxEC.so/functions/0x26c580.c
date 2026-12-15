// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0026c580
// address: 0x26c580
// body: available
// range: 0x26c580-0x26c91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_0026c580(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  int iVar1;
  int iVar2;
  _STACK *st;
  CONF_VALUE *cnf;
  GENERAL_NAME *pGVar3;
  X509_NAME *pXVar4;
  X509_NAME_ENTRY *pXVar5;
  ASN1_STRING *pAVar6;
  int iVar7;
  
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x22,0x9a,0x41,"v3_alt.c",0x149);
  }
  else {
    iVar7 = 0;
    iVar1 = sk_num(param_3);
    if (0 < iVar1) {
      do {
        cnf = sk_value(param_3,iVar7);
        iVar1 = name_cmp(cnf->name,"email");
        if (((iVar1 == 0) && (cnf->value != (char *)0x0)) &&
           (iVar1 = strcmp(cnf->value,"copy"), iVar1 == 0)) {
          if (param_2 == (X509V3_CTX *)0x0) {
LAB_0026c840:
            pGVar3 = (GENERAL_NAME *)0x0;
            ERR_put_error(0x22,0x7a,0x7d,"v3_alt.c",0x171);
            pAVar6 = (ASN1_STRING *)0x0;
LAB_0026c7e4:
            GENERAL_NAME_free(pGVar3);
            ASN1_STRING_free(pAVar6);
LAB_0026c7f4:
            sk_pop_free(st,GENERAL_NAME_free);
            return (_STACK *)0x0;
          }
          if (param_2->flags != 1) {
            if (param_2->subject_cert == (X509 *)0x0) {
              if (param_2->subject_req == (X509_REQ *)0x0) goto LAB_0026c840;
              pXVar4 = param_2->subject_req->req_info->subject;
            }
            else {
              pXVar4 = X509_get_subject_name(param_2->subject_cert);
            }
            iVar1 = -1;
            while (iVar1 = X509_NAME_get_index_by_NID(pXVar4,0x30,iVar1), -1 < iVar1) {
              pXVar5 = X509_NAME_get_entry(pXVar4,iVar1);
              pAVar6 = X509_NAME_ENTRY_get_data(pXVar5);
              pAVar6 = ASN1_STRING_dup(pAVar6);
              if ((pAVar6 == (ASN1_STRING *)0x0) ||
                 (pGVar3 = GENERAL_NAME_new(), pGVar3 == (GENERAL_NAME *)0x0)) {
                pGVar3 = (GENERAL_NAME *)0x0;
                ERR_put_error(0x22,0x7a,0x41,"v3_alt.c",0x186);
                goto LAB_0026c7e4;
              }
              pGVar3->type = 1;
              (pGVar3->d).otherName = (OTHERNAME *)pAVar6;
              iVar2 = sk_push(st,pGVar3);
              if (iVar2 == 0) {
                pAVar6 = (ASN1_STRING *)0x0;
                ERR_put_error(0x22,0x7a,0x41,"v3_alt.c",0x18d);
                goto LAB_0026c7e4;
              }
            }
          }
        }
        else {
          iVar1 = name_cmp(cnf->name,"email");
          if (((iVar1 == 0) && (cnf->value != (char *)0x0)) &&
             (iVar1 = strcmp(cnf->value,"move"), iVar1 == 0)) {
            if (param_2 == (X509V3_CTX *)0x0) {
LAB_0026c87c:
              pGVar3 = (GENERAL_NAME *)0x0;
              ERR_put_error(0x22,0x7a,0x7d,"v3_alt.c",0x171);
              pAVar6 = (ASN1_STRING *)0x0;
LAB_0026c82c:
              GENERAL_NAME_free(pGVar3);
              ASN1_STRING_free(pAVar6);
              goto LAB_0026c7f4;
            }
            if (param_2->flags != 1) {
              if (param_2->subject_cert == (X509 *)0x0) {
                if (param_2->subject_req == (X509_REQ *)0x0) goto LAB_0026c87c;
                pXVar4 = param_2->subject_req->req_info->subject;
              }
              else {
                pXVar4 = X509_get_subject_name(param_2->subject_cert);
              }
              iVar1 = -1;
              while (iVar2 = X509_NAME_get_index_by_NID(pXVar4,0x30,iVar1), -1 < iVar2) {
                pXVar5 = X509_NAME_get_entry(pXVar4,iVar2);
                pAVar6 = X509_NAME_ENTRY_get_data(pXVar5);
                iVar1 = iVar2 + -1;
                pAVar6 = ASN1_STRING_dup(pAVar6);
                X509_NAME_delete_entry(pXVar4,iVar2);
                X509_NAME_ENTRY_free(pXVar5);
                if ((pAVar6 == (ASN1_STRING *)0x0) ||
                   (pGVar3 = GENERAL_NAME_new(), pGVar3 == (GENERAL_NAME *)0x0)) {
                  pGVar3 = (GENERAL_NAME *)0x0;
                  ERR_put_error(0x22,0x7a,0x41,"v3_alt.c",0x186);
                  goto LAB_0026c82c;
                }
                pGVar3->type = 1;
                (pGVar3->d).otherName = (OTHERNAME *)pAVar6;
                iVar2 = sk_push(st,pGVar3);
                if (iVar2 == 0) {
                  pAVar6 = (ASN1_STRING *)0x0;
                  ERR_put_error(0x22,0x7a,0x41,"v3_alt.c",0x18d);
                  goto LAB_0026c82c;
                }
              }
            }
          }
          else {
            pGVar3 = v2i_GENERAL_NAME(param_1,param_2,cnf);
            if (pGVar3 == (GENERAL_NAME *)0x0) goto LAB_0026c7f4;
            sk_push(st,pGVar3);
          }
        }
        iVar7 = iVar7 + 1;
        iVar1 = sk_num(param_3);
      } while (iVar7 < iVar1);
    }
  }
  return st;
}

