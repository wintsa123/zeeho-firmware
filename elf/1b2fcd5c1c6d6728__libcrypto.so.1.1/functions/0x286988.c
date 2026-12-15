// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_sort 的调用。
// rea decompile_all
// name: FUN_00286988
// address: 0x286988
// body: available
// range: 0x286988-0x286c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00286988(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ASIdOrRange *a;
  BIGNUM *pBVar6;
  undefined8 *puVar7;
  BIGNUM *bn;
  ASN1_INTEGER *ai;
  ASN1_INTEGER *local_20;
  ASN1_INTEGER *local_18;
  ASN1_INTEGER *local_10;
  ASN1_INTEGER *local_8;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    bVar1 = true;
  }
  else if ((*param_1 == 1) && (iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 2)), iVar2 != 0)) {
    bn = (BIGNUM *)0x0;
    ai = (ASN1_INTEGER *)0x0;
    OPENSSL_sk_sort(*(undefined8 *)(param_1 + 2));
    for (iVar2 = 0; iVar3 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 2)), iVar2 < iVar3 + -1;
        iVar2 = iVar2 + 1) {
      iVar3 = iVar2 + 1;
      piVar5 = (int *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 2),iVar2);
      a = (ASIdOrRange *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 2),iVar3);
      local_20 = (ASN1_INTEGER *)0x0;
      local_18 = (ASN1_INTEGER *)0x0;
      local_10 = (ASN1_INTEGER *)0x0;
      local_8 = (ASN1_INTEGER *)0x0;
      iVar4 = FUN_002863dc(piVar5,&local_20,&local_18);
      if ((((iVar4 == 0) || (iVar4 = FUN_002863dc(a,&local_10,&local_8), iVar4 == 0)) ||
          (iVar4 = ASN1_INTEGER_cmp(local_20,local_10), 0 < iVar4)) ||
         ((iVar4 = ASN1_INTEGER_cmp(local_20,local_18), 0 < iVar4 ||
          (iVar4 = ASN1_INTEGER_cmp(local_10,local_8), 0 < iVar4)))) goto LAB_00286b30;
      iVar4 = ASN1_INTEGER_cmp(local_18,local_10);
      if (-1 < iVar4) {
        iVar3 = 0x19a;
        iVar2 = 0x74;
LAB_00286b24:
        ERR_put_error(0x22,0xa1,iVar2,"crypto/x509v3/v3_asid.c",iVar3);
        goto LAB_00286b30;
      }
      if (((bn == (BIGNUM *)0x0) && (bn = BN_new(), bn == (BIGNUM *)0x0)) ||
         ((pBVar6 = ASN1_INTEGER_to_BN(local_18,bn), pBVar6 == (BIGNUM *)0x0 ||
          ((iVar4 = BN_add_word(bn,1), iVar4 == 0 ||
           (ai = BN_to_ASN1_INTEGER(bn,ai), ai == (ASN1_INTEGER *)0x0)))))) {
        iVar3 = 0x1a7;
LAB_00286b88:
        iVar2 = 0x41;
        goto LAB_00286b24;
      }
      iVar4 = ASN1_INTEGER_cmp(ai,local_10);
      if (iVar4 == 0) {
        if (*piVar5 == 0) {
          puVar7 = CRYPTO_malloc(0x10,"crypto/x509v3/v3_asid.c",0x1b2);
          if (puVar7 == (undefined8 *)0x0) {
            iVar3 = 0x1b4;
            goto LAB_00286b88;
          }
          *puVar7 = local_20;
          puVar7[1] = local_8;
          *(undefined8 **)(piVar5 + 2) = puVar7;
          *piVar5 = 1;
        }
        else if (*piVar5 == 1) {
          ASN1_INTEGER_free(*(ASN1_STRING **)(*(long *)(piVar5 + 2) + 8));
          *(ASN1_INTEGER **)(*(long *)(piVar5 + 2) + 8) = local_8;
        }
        if (a->type == 0) {
          (a->u).id = (ASN1_INTEGER *)0x0;
        }
        else if (a->type == 1) {
          ((a->u).id)->data = (uchar *)0x0;
        }
        ASIdOrRange_free(a);
        iVar2 = iVar2 + -1;
        OPENSSL_sk_delete(*(undefined8 *)(param_1 + 2),iVar3);
      }
    }
    iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 2));
    piVar5 = (int *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 2),iVar2 + -1);
    if (((piVar5 == (int *)0x0) || (*piVar5 != 1)) ||
       ((iVar2 = FUN_002863dc(piVar5,&local_10,&local_8), iVar2 != 0 &&
        (iVar2 = ASN1_INTEGER_cmp(local_10,local_8), iVar2 < 1)))) {
      iVar2 = FUN_0028652c(param_1);
      bVar1 = iVar2 != 0;
    }
    else {
LAB_00286b30:
      bVar1 = false;
    }
    ASN1_INTEGER_free(ai);
    BN_free(bn);
  }
  else {
    bVar1 = false;
    ERR_put_error(0x22,0xa1,0x74,"crypto/x509v3/v3_asid.c",0x171);
  }
  return bVar1;
}

