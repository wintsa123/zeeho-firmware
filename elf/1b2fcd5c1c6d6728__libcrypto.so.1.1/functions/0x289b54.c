// 功能：功能未能确认；可见对 strncmp、DIST_POINT_NAME_new 的调用。
// rea decompile_all
// name: FUN_00289b54
// address: 0x289b54
// body: available
// range: 0x289b54-0x289d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00289b54(long *param_1,X509V3_CTX *param_2,long param_3)

{
  int iVar1;
  GENERAL_NAMES *pGVar2;
  X509_NAME *nm;
  stack_st_CONF_VALUE *dn_sk;
  long lVar3;
  DIST_POINT_NAME *pDVar4;
  int line;
  stack_st_X509_NAME_ENTRY *psVar5;
  char *__s1;
  
  __s1 = *(char **)(param_3 + 8);
  iVar1 = strncmp(__s1,"fullname",9);
  if (iVar1 == 0) {
    psVar5 = (stack_st_X509_NAME_ENTRY *)0x0;
    pGVar2 = (GENERAL_NAMES *)FUN_00289a78(param_2,*(undefined8 *)(param_3 + 0x10));
    if (pGVar2 == (GENERAL_NAMES *)0x0) goto LAB_00289c9c;
LAB_00289ba8:
    if (*param_1 == 0) {
      pDVar4 = DIST_POINT_NAME_new();
      *param_1 = (long)pDVar4;
      if (pDVar4 != (DIST_POINT_NAME *)0x0) {
        if (pGVar2 == (GENERAL_NAMES *)0x0) {
          pDVar4->type = 1;
          (pDVar4->name).fullname = (GENERAL_NAMES *)psVar5;
          return 1;
        }
        pDVar4->type = 0;
        (pDVar4->name).fullname = pGVar2;
        return 1;
      }
      goto LAB_00289c9c;
    }
    line = 0x6e;
    iVar1 = 0xa0;
  }
  else {
    iVar1 = strcmp(__s1,"relativename");
    if (iVar1 != 0) {
      return 0;
    }
    nm = X509_NAME_new();
    if (nm == (X509_NAME *)0x0) {
      return 0xffffffff;
    }
    dn_sk = X509V3_get_section(param_2,*(char **)(param_3 + 0x10));
    if (dn_sk == (stack_st_CONF_VALUE *)0x0) {
      ERR_put_error(0x22,0x9e,0x96,"crypto/x509v3/v3_crld.c",0x56);
      return 0xffffffff;
    }
    iVar1 = X509V3_NAME_from_section(nm,dn_sk,0x1001);
    X509V3_section_free(param_2,dn_sk);
    psVar5 = nm->entries;
    nm->entries = (stack_st_X509_NAME_ENTRY *)0x0;
    X509_NAME_free(nm);
    if ((iVar1 == 0) || (iVar1 = OPENSSL_sk_num(psVar5), iVar1 < 1)) {
      pGVar2 = (GENERAL_NAMES *)0x0;
      goto LAB_00289c9c;
    }
    iVar1 = OPENSSL_sk_num(psVar5);
    lVar3 = OPENSSL_sk_value(psVar5,iVar1 + -1);
    pGVar2 = (GENERAL_NAMES *)0x0;
    if (*(int *)(lVar3 + 0x10) == 0) goto LAB_00289ba8;
    line = 0x66;
    iVar1 = 0xa1;
  }
  ERR_put_error(0x22,0x9e,iVar1,"crypto/x509v3/v3_crld.c",line);
LAB_00289c9c:
  OPENSSL_sk_pop_free(pGVar2,GENERAL_NAME_free);
  OPENSSL_sk_pop_free(psVar5,X509_NAME_ENTRY_free);
  return 0xffffffff;
}

