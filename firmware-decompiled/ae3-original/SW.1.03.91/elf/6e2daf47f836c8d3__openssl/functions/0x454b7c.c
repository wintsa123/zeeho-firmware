// 功能：功能未能确认；可见对 BIO_printf、PEM_X509_INFO_read_bio 的调用。
// rea decompile_all
// name: FUN_00454b7c
// address: 0x454b7c
// body: available
// range: 0x454b7c-0x454daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00454b7c(undefined8 param_1,int param_2,undefined8 param_3,char *param_4,long *param_5,
                 long *param_6)

{
  int iVar1;
  int iVar2;
  BIO *pBVar3;
  stack_st_X509_INFO *psVar4;
  long lVar5;
  long *plVar6;
  char *param2;
  bool bVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = param_3;
  uStack_8 = param_1;
  if (param_2 != 0x8005) {
    BIO_printf(bio_err,"bad input format specified for %s\n",param_4);
    return false;
  }
  pBVar3 = (BIO *)FUN_004541d8(param_1,0x72,0x8005);
  if (pBVar3 == (BIO *)0x0) {
    return false;
  }
  psVar4 = PEM_X509_INFO_read_bio(pBVar3,(stack_st_X509_INFO *)0x0,password_callback,&local_10);
  BIO_free(pBVar3);
  if ((param_5 == (long *)0x0) || (*param_5 != 0)) {
LAB_00454c18:
    if ((param_6 != (long *)0x0) && (*param_6 == 0)) {
      lVar5 = OPENSSL_sk_new_null();
      *param_6 = lVar5;
      if (lVar5 == 0) goto LAB_00454c38;
    }
    for (iVar2 = 0; iVar1 = OPENSSL_sk_num(psVar4), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      plVar6 = (long *)OPENSSL_sk_value(psVar4,iVar2);
      if ((*plVar6 != 0) && (param_5 != (long *)0x0)) {
        iVar1 = OPENSSL_sk_push(*param_5);
        if (iVar1 == 0) goto LAB_00454c38;
        *plVar6 = 0;
      }
      if ((plVar6[1] != 0) && (param_6 != (long *)0x0)) {
        iVar1 = OPENSSL_sk_push(*param_6);
        if (iVar1 == 0) goto LAB_00454c38;
        plVar6[1] = 0;
      }
    }
    if (param_5 != (long *)0x0) {
      iVar2 = OPENSSL_sk_num(*param_5);
      bVar7 = 0 < iVar2;
      if (param_6 != (long *)0x0) goto LAB_00454d50;
      goto LAB_00454c3c;
    }
    bVar7 = false;
    if (param_6 != (long *)0x0) {
LAB_00454d50:
      iVar2 = OPENSSL_sk_num(*param_6);
      if (0 < iVar2) {
        bVar7 = true;
      }
      goto LAB_00454c3c;
    }
    OPENSSL_sk_pop_free(psVar4,X509_INFO_free);
LAB_00454d68:
    param2 = "CRLs";
    pBVar3 = bio_err;
  }
  else {
    lVar5 = OPENSSL_sk_new_null();
    *param_5 = lVar5;
    if (lVar5 != 0) goto LAB_00454c18;
LAB_00454c38:
    bVar7 = false;
LAB_00454c3c:
    OPENSSL_sk_pop_free(psVar4,X509_INFO_free);
    if (bVar7 != false) {
      return bVar7;
    }
    if (param_5 == (long *)0x0) {
      if (param_6 == (long *)0x0) goto LAB_00454d68;
    }
    else {
      OPENSSL_sk_pop_free(*param_5,X509_free);
      *param_5 = 0;
      if (param_6 == (long *)0x0) {
        param2 = "certificates";
        pBVar3 = bio_err;
        goto LAB_00454ca4;
      }
    }
    OPENSSL_sk_pop_free(*param_6,X509_CRL_free);
    pBVar3 = bio_err;
    param2 = "certificates";
    if (param_5 == (long *)0x0) {
      param2 = "CRLs";
    }
    *param_6 = 0;
  }
LAB_00454ca4:
  BIO_printf(pBVar3,"unable to load %s\n",param2);
  ERR_print_errors(bio_err);
  return false;
}

