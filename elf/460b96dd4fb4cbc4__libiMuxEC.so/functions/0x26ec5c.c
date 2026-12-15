// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0026ec5c
// address: 0x26ec5c
// body: available
// range: 0x26ec5c-0x26f1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_0026ec5c(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  int iVar1;
  _STACK *st;
  CONF_VALUE *cnf;
  GENERAL_NAME *a;
  _STACK *p_Var2;
  DIST_POINT *pDVar3;
  DIST_POINT_NAME *pDVar4;
  void *pvVar5;
  _STACK *p_Var6;
  GENERAL_NAMES *pGVar7;
  X509_NAME *nm;
  stack_st_CONF_VALUE *dn_sk;
  int iVar8;
  char *pcVar9;
  _STACK *st_00;
  int iVar10;
  
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    a = (GENERAL_NAME *)0x0;
    p_Var2 = (_STACK *)0x0;
LAB_0026f158:
    ERR_put_error(0x22,0x86,0x41,"v3_crld.c",0x150);
LAB_0026eed0:
    GENERAL_NAME_free(a);
    GENERAL_NAMES_free((GENERAL_NAMES *)p_Var2);
    sk_pop_free(st,DIST_POINT_free);
    return (_STACK *)0x0;
  }
  iVar10 = 0;
  iVar1 = sk_num(param_3);
  if (0 < iVar1) {
    do {
      cnf = sk_value(param_3,iVar10);
      if (cnf->value != (char *)0x0) {
        a = v2i_GENERAL_NAME(param_1,param_2,cnf);
        if (a != (GENERAL_NAME *)0x0) {
          p_Var2 = &GENERAL_NAMES_new()->stack;
          if ((p_Var2 == (_STACK *)0x0) || (iVar1 = sk_push(p_Var2,a), iVar1 == 0))
          goto LAB_0026f158;
          pDVar3 = DIST_POINT_new();
          if (pDVar3 != (DIST_POINT *)0x0) {
            iVar1 = sk_push(st,pDVar3);
            if (iVar1 == 0) {
              a = (GENERAL_NAME *)0x0;
              DIST_POINT_free(pDVar3);
              goto LAB_0026f158;
            }
            pDVar4 = DIST_POINT_NAME_new();
            pDVar3->distpoint = pDVar4;
            if (pDVar4 != (DIST_POINT_NAME *)0x0) {
              pDVar4->type = 0;
              (pDVar4->name).fullname = (GENERAL_NAMES *)p_Var2;
              goto LAB_0026ed2c;
            }
          }
          a = (GENERAL_NAME *)0x0;
          goto LAB_0026f158;
        }
LAB_0026f18c:
        a = (GENERAL_NAME *)0x0;
        p_Var2 = (_STACK *)0x0;
        goto LAB_0026eed0;
      }
      p_Var2 = &X509V3_get_section(param_2,cnf->name)->stack;
      if (p_Var2 == (_STACK *)0x0) goto LAB_0026f18c;
      pDVar3 = DIST_POINT_new();
      if (pDVar3 == (DIST_POINT *)0x0) {
LAB_0026eebc:
        a = (GENERAL_NAME *)0x0;
        X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var2);
        p_Var2 = (_STACK *)0x0;
        goto LAB_0026eed0;
      }
      iVar8 = 0;
      iVar1 = sk_num(p_Var2);
      if (0 < iVar1) {
        do {
          pvVar5 = sk_value(p_Var2,iVar8);
          pcVar9 = *(char **)((long)pvVar5 + 8);
          iVar1 = strcmp(pcVar9,"fullname");
          if (iVar1 == 0) {
            pcVar9 = *(char **)((long)pvVar5 + 0x10);
            if (*pcVar9 == '@') {
              p_Var6 = &X509V3_get_section(param_2,pcVar9 + 1)->stack;
            }
            else {
              p_Var6 = &X509V3_parse_list(pcVar9)->stack;
            }
            if (p_Var6 == (_STACK *)0x0) {
              ERR_put_error(0x22,0x9c,0x96,"v3_crld.c",0x66);
            }
            else {
              st_00 = &v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,
                                         (stack_st_CONF_VALUE *)p_Var6)->stack;
              if (*pcVar9 == '@') {
                X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var6);
              }
              else {
                sk_pop_free(p_Var6,X509V3_conf_free);
              }
              if (st_00 != (_STACK *)0x0) {
                p_Var6 = (_STACK *)0x0;
                if (pDVar3->distpoint == (DIST_POINT_NAME *)0x0) {
LAB_0026f040:
                  pDVar4 = DIST_POINT_NAME_new();
                  pDVar3->distpoint = pDVar4;
                  if (pDVar4 != (DIST_POINT_NAME *)0x0) {
                    if (st_00 == (_STACK *)0x0) {
                      (pDVar4->name).fullname = (GENERAL_NAMES *)p_Var6;
                      pDVar4->type = 1;
                    }
                    else {
                      pDVar4->type = 0;
                      (pDVar4->name).fullname = (GENERAL_NAMES *)st_00;
                    }
                    goto LAB_0026edf8;
                  }
                }
                else {
LAB_0026ef68:
                  ERR_put_error(0x22,0x9e,0xa0,"v3_crld.c",0x9c);
                }
                if (st_00 != (_STACK *)0x0) {
                  sk_pop_free(st_00,GENERAL_NAME_free);
                }
LAB_0026ef98:
                if (p_Var6 != (_STACK *)0x0) {
                  sk_pop_free(p_Var6,X509_NAME_ENTRY_free);
                }
              }
            }
LAB_0026eea8:
            DIST_POINT_free(pDVar3);
            goto LAB_0026eebc;
          }
          iVar1 = strcmp(pcVar9,"relativename");
          if (iVar1 == 0) {
            nm = X509_NAME_new();
            if (nm != (X509_NAME *)0x0) {
              dn_sk = X509V3_get_section(param_2,*(char **)((long)pvVar5 + 0x10));
              if (dn_sk != (stack_st_CONF_VALUE *)0x0) {
                iVar1 = X509V3_NAME_from_section(nm,dn_sk,0x1001);
                X509V3_section_free(param_2,dn_sk);
                p_Var6 = &nm->entries->stack;
                nm->entries = (stack_st_X509_NAME_ENTRY *)0x0;
                X509_NAME_free(nm);
                if ((iVar1 != 0) && (iVar1 = sk_num(p_Var6), 0 < iVar1)) {
                  iVar1 = sk_num(p_Var6);
                  pvVar5 = sk_value(p_Var6,iVar1 + -1);
                  if (*(int *)((long)pvVar5 + 0x10) == 0) {
                    st_00 = (_STACK *)0x0;
                    if (pDVar3->distpoint != (DIST_POINT_NAME *)0x0) goto LAB_0026ef68;
                    goto LAB_0026f040;
                  }
                  ERR_put_error(0x22,0x9e,0xa1,"v3_crld.c",0x94);
                }
                goto LAB_0026ef98;
              }
              ERR_put_error(0x22,0x9e,0x96,"v3_crld.c",0x84);
            }
            goto LAB_0026eea8;
          }
          iVar1 = strcmp(pcVar9,"reasons");
          if (iVar1 == 0) {
            iVar1 = FUN_0026e508(&pDVar3->reasons,*(undefined8 *)((long)pvVar5 + 0x10));
            if (iVar1 == 0) goto LAB_0026eea8;
          }
          else {
            iVar1 = strcmp(pcVar9,"CRLissuer");
            if (iVar1 == 0) {
              pcVar9 = *(char **)((long)pvVar5 + 0x10);
              if (*pcVar9 == '@') {
                p_Var6 = &X509V3_get_section(param_2,pcVar9 + 1)->stack;
              }
              else {
                p_Var6 = &X509V3_parse_list(pcVar9)->stack;
              }
              if (p_Var6 == (_STACK *)0x0) {
                ERR_put_error(0x22,0x9c,0x96,"v3_crld.c",0x66);
                pDVar3->CRLissuer = (GENERAL_NAMES *)0x0;
              }
              else {
                pGVar7 = v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,
                                           (stack_st_CONF_VALUE *)p_Var6);
                if (*pcVar9 == '@') {
                  X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var6);
                }
                else {
                  sk_pop_free(p_Var6,X509V3_conf_free);
                }
                pDVar3->CRLissuer = pGVar7;
                if (pGVar7 != (GENERAL_NAMES *)0x0) goto LAB_0026edf8;
              }
              goto LAB_0026eea8;
            }
          }
LAB_0026edf8:
          iVar8 = iVar8 + 1;
          iVar1 = sk_num(p_Var2);
        } while (iVar8 < iVar1);
      }
      X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var2);
      iVar1 = sk_push(st,pDVar3);
      if (iVar1 == 0) {
        a = (GENERAL_NAME *)0x0;
        DIST_POINT_free(pDVar3);
        p_Var2 = (_STACK *)0x0;
        goto LAB_0026f158;
      }
LAB_0026ed2c:
      iVar10 = iVar10 + 1;
      iVar1 = sk_num(param_3);
    } while (iVar10 < iVar1);
  }
  return st;
}

