// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0027c734
// address: 0x27c734
// body: available
// range: 0x27c734-0x27c983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0027c734(undefined8 *param_1,X509_CRL *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  EVP_PKEY *r;
  X509 *a;
  X509 *b;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_f8 [248];
  
  iVar2 = *(int *)((long)param_1 + 0xac);
  iVar1 = OPENSSL_sk_num(param_1[0x13]);
  lVar6 = param_1[0x18];
  if (lVar6 == 0) {
    if (iVar2 < iVar1 + -1) {
      lVar6 = OPENSSL_sk_value(param_1[0x13],iVar2 + 1);
    }
    else {
      lVar6 = OPENSSL_sk_value(param_1[0x13]);
      iVar2 = (*(code *)param_1[9])(param_1,lVar6,lVar6);
      if ((iVar2 == 0) && (iVar2 = FUN_0027907c(param_1,0x21), iVar2 == 0)) {
        return false;
      }
    }
    if (lVar6 == 0) {
      return true;
    }
  }
  lVar4._0_4_ = param_2[1].idp_flags;
  lVar4._4_4_ = param_2[1].idp_reasons;
  if (lVar4 != 0) goto LAB_0027c7dc;
  if (((*(ulong *)(lVar6 + 0xe0) & 0x200000002) == 2) &&
     (iVar2 = FUN_0027907c(param_1,0x23), iVar2 == 0)) {
    return false;
  }
  if (((*(uint *)(param_1 + 0x1a) >> 7 & 1) == 0) &&
     (iVar2 = FUN_0027907c(param_1,0x2c), iVar2 == 0)) {
    return false;
  }
  if ((*(uint *)(param_1 + 0x1a) >> 3 & 1) == 0) {
    if (param_1[0x1b] == 0) {
      iVar2 = X509_STORE_CTX_init((X509_STORE_CTX *)auStack_f8,(X509_STORE *)*param_1,
                                  (X509 *)param_1[0x18],(stack_st_X509 *)param_1[2]);
      if (iVar2 != 0) {
        auStack_f8._24_8_ = param_1[3];
        X509_STORE_CTX_set0_param((X509_STORE_CTX *)auStack_f8,(X509_VERIFY_PARAM *)param_1[4]);
        auStack_f8._56_8_ = param_1[7];
        auStack_f8._216_8_ = param_1;
        uVar3 = X509_verify_cert((X509_STORE_CTX *)auStack_f8);
        if (0 < (int)uVar3) {
          uVar5 = param_1[0x13];
          iVar2 = OPENSSL_sk_num(uVar5);
          a = (X509 *)OPENSSL_sk_value(uVar5,iVar2 + -1);
          iVar2 = OPENSSL_sk_num(auStack_f8._152_8_);
          b = (X509 *)OPENSSL_sk_value(auStack_f8._152_8_,iVar2 + -1);
          iVar2 = X509_cmp(a,b);
          uVar3 = (uint)(iVar2 == 0);
        }
        X509_STORE_CTX_cleanup((X509_STORE_CTX *)auStack_f8);
        if (uVar3 == 1) goto LAB_0027c8f8;
      }
    }
    iVar2 = FUN_0027907c(param_1,0x36);
    if (iVar2 == 0) {
      return false;
    }
  }
LAB_0027c8f8:
  if (((*(uint *)&param_2[1].akid >> 1 & 1) != 0) &&
     (iVar2 = FUN_0027907c(param_1,0x29), iVar2 == 0)) {
    return false;
  }
LAB_0027c7dc:
  if (((*(uint *)(param_1 + 0x1a) >> 6 & 1) == 0) &&
     (iVar2 = FUN_0027a2c4(param_1,param_2,1), iVar2 == 0)) {
    return false;
  }
  r = (EVP_PKEY *)X509_get0_pubkey(lVar6);
  if (r == (EVP_PKEY *)0x0) {
    uVar5 = 6;
  }
  else {
    iVar2 = X509_CRL_check_suiteb(param_2,r,*(undefined8 *)(param_1[4] + 0x18));
    if ((iVar2 != 0) && (iVar2 = FUN_0027907c(param_1,iVar2), iVar2 == 0)) {
      return false;
    }
    iVar2 = X509_CRL_verify(param_2,r);
    if (0 < iVar2) {
      return true;
    }
    uVar5 = 8;
  }
  iVar2 = FUN_0027907c(param_1,uVar5);
  return iVar2 != 0;
}

