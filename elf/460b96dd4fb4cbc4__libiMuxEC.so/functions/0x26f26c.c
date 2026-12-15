// 功能：功能未能确认；可见对 ISSUING_DIST_POINT_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0026f26c
// address: 0x26f26c
// body: available
// range: 0x26f26c-0x26f69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ISSUING_DIST_POINT * FUN_0026f26c(undefined8 param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  char *__s1;
  char *line;
  int iVar1;
  ISSUING_DIST_POINT *a;
  CONF_VALUE *value;
  X509_NAME *nm;
  stack_st_CONF_VALUE *dn_sk;
  void *pvVar2;
  DIST_POINT_NAME *pDVar3;
  _STACK *st;
  int iVar4;
  _STACK *p_Var5;
  
  a = ISSUING_DIST_POINT_new();
  if (a == (ISSUING_DIST_POINT *)0x0) {
    ERR_put_error(0x22,0x9d,0x41,"v3_crld.c",0x1cb);
LAB_0026f3c4:
    ISSUING_DIST_POINT_free(a);
    return (ISSUING_DIST_POINT *)0x0;
  }
  iVar4 = 0;
  iVar1 = sk_num(param_3);
  if (0 < iVar1) {
    do {
      value = sk_value(param_3,iVar4);
      __s1 = value->name;
      line = value->value;
      iVar1 = strcmp(__s1,"fullname");
      if (iVar1 == 0) {
        if (*line == '@') {
          p_Var5 = &X509V3_get_section(param_2,line + 1)->stack;
        }
        else {
          p_Var5 = &X509V3_parse_list(line)->stack;
        }
        if (p_Var5 == (_STACK *)0x0) {
          iVar4 = 0x66;
          iVar1 = 0x9c;
LAB_0026f5a0:
          ERR_put_error(0x22,iVar1,0x96,"v3_crld.c",iVar4);
        }
        else {
          st = &v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,(stack_st_CONF_VALUE *)p_Var5)->
                stack;
          if (*line == '@') {
            X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var5);
          }
          else {
            sk_pop_free(p_Var5,X509V3_conf_free);
          }
          if (st != (_STACK *)0x0) {
            pDVar3 = a->distpoint;
            p_Var5 = (_STACK *)0x0;
joined_r0x0026f440:
            if (pDVar3 == (DIST_POINT_NAME *)0x0) {
              pDVar3 = DIST_POINT_NAME_new();
              a->distpoint = pDVar3;
              if (pDVar3 != (DIST_POINT_NAME *)0x0) {
                if (st == (_STACK *)0x0) {
                  pDVar3->type = 1;
                  (pDVar3->name).fullname = (GENERAL_NAMES *)p_Var5;
                }
                else {
                  pDVar3->type = 0;
                  (pDVar3->name).fullname = (GENERAL_NAMES *)st;
                }
                goto LAB_0026f374;
              }
            }
            else {
              ERR_put_error(0x22,0x9e,0xa0,"v3_crld.c",0x9c);
            }
            if (st != (_STACK *)0x0) {
              sk_pop_free(st,GENERAL_NAME_free);
            }
LAB_0026f474:
            if (p_Var5 != (_STACK *)0x0) {
              sk_pop_free(p_Var5,X509_NAME_ENTRY_free);
            }
          }
        }
        goto LAB_0026f3c4;
      }
      iVar1 = strcmp(__s1,"relativename");
      if (iVar1 == 0) {
        nm = X509_NAME_new();
        if (nm != (X509_NAME *)0x0) {
          dn_sk = X509V3_get_section(param_2,value->value);
          if (dn_sk == (stack_st_CONF_VALUE *)0x0) {
            iVar4 = 0x84;
            iVar1 = 0x9e;
            goto LAB_0026f5a0;
          }
          iVar1 = X509V3_NAME_from_section(nm,dn_sk,0x1001);
          X509V3_section_free(param_2,dn_sk);
          p_Var5 = &nm->entries->stack;
          nm->entries = (stack_st_X509_NAME_ENTRY *)0x0;
          X509_NAME_free(nm);
          if ((iVar1 != 0) && (iVar1 = sk_num(p_Var5), 0 < iVar1)) {
            iVar1 = sk_num(p_Var5);
            pvVar2 = sk_value(p_Var5,iVar1 + -1);
            if (*(int *)((long)pvVar2 + 0x10) == 0) {
              pDVar3 = a->distpoint;
              st = (_STACK *)0x0;
              goto joined_r0x0026f440;
            }
            ERR_put_error(0x22,0x9e,0xa1,"v3_crld.c",0x94);
          }
          goto LAB_0026f474;
        }
        goto LAB_0026f3c4;
      }
      iVar1 = strcmp(__s1,"onlyuser");
      if (iVar1 == 0) {
        iVar1 = X509V3_get_value_bool(value,&a->onlyuser);
      }
      else {
        iVar1 = strcmp(__s1,"onlyCA");
        if (iVar1 == 0) {
          iVar1 = X509V3_get_value_bool(value,&a->onlyCA);
        }
        else {
          iVar1 = strcmp(__s1,"onlyAA");
          if (iVar1 == 0) {
            iVar1 = X509V3_get_value_bool(value,&a->onlyattr);
          }
          else {
            iVar1 = strcmp(__s1,"indirectCRL");
            if (iVar1 == 0) {
              iVar1 = X509V3_get_value_bool(value,&a->indirectCRL);
            }
            else {
              iVar1 = strcmp(__s1,"onlysomereasons");
              if (iVar1 != 0) {
                ERR_put_error(0x22,0x9d,0x6a,"v3_crld.c",0x1c3);
                ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",
                                   value->value);
                goto LAB_0026f3c4;
              }
              iVar1 = FUN_0026e508(&a->onlysomereasons,line);
            }
          }
        }
      }
      if (iVar1 == 0) goto LAB_0026f3c4;
LAB_0026f374:
      iVar4 = iVar4 + 1;
      iVar1 = sk_num(param_3);
    } while (iVar4 < iVar1);
  }
  return a;
}

