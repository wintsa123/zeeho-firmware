// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0026c380
// address: 0x26c380
// body: available
// range: 0x26c380-0x26c57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_0026c380(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  int iVar1;
  int iVar2;
  _STACK *st;
  CONF_VALUE *cnf;
  GENERAL_NAME *data;
  X509_EXTENSION *ext;
  _STACK *p_Var3;
  void *data_00;
  int iVar4;
  
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x22,0x99,0x41,"v3_alt.c",0x104);
  }
  else {
    iVar4 = 0;
    iVar1 = sk_num(param_3);
    if (0 < iVar1) {
      do {
        cnf = sk_value(param_3,iVar4);
        iVar1 = name_cmp(cnf->name,"issuer");
        if (((iVar1 == 0) && (cnf->value != (char *)0x0)) &&
           (iVar1 = strcmp(cnf->value,"copy"), iVar1 == 0)) {
          if (param_2 == (X509V3_CTX *)0x0) {
LAB_0026c4cc:
            ERR_put_error(0x22,0x7b,0x7f,"v3_alt.c",0x125);
LAB_0026c4e8:
            sk_pop_free(st,GENERAL_NAME_free);
            return (_STACK *)0x0;
          }
          if (param_2->flags != 1) {
            if (param_2->issuer_cert == (X509 *)0x0) goto LAB_0026c4cc;
            iVar1 = X509_get_ext_by_NID(param_2->issuer_cert,0x55,-1);
            if (-1 < iVar1) {
              ext = X509_get_ext(param_2->issuer_cert,iVar1);
              if (ext != (X509_EXTENSION *)0x0) {
                p_Var3 = X509V3_EXT_d2i(ext);
                iVar1 = 0;
                if (p_Var3 != (_STACK *)0x0) {
                  while (iVar2 = sk_num(p_Var3), iVar1 < iVar2) {
                    data_00 = sk_value(p_Var3,iVar1);
                    iVar1 = iVar1 + 1;
                    iVar2 = sk_push(st,data_00);
                    if (iVar2 == 0) {
                      ERR_put_error(0x22,0x7b,0x41,"v3_alt.c",0x134);
                      goto LAB_0026c4e8;
                    }
                  }
                  sk_free(p_Var3);
                  goto LAB_0026c434;
                }
              }
              ERR_put_error(0x22,0x7b,0x7e,"v3_alt.c",0x12d);
              goto LAB_0026c4e8;
            }
          }
        }
        else {
          data = v2i_GENERAL_NAME(param_1,param_2,cnf);
          if (data == (GENERAL_NAME *)0x0) goto LAB_0026c4e8;
          sk_push(st,data);
        }
LAB_0026c434:
        iVar4 = iVar4 + 1;
        iVar1 = sk_num(param_3);
      } while (iVar4 < iVar1);
    }
  }
  return st;
}

