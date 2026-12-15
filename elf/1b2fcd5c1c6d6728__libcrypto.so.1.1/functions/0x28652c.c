// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0028652c
// address: 0x28652c
// body: available
// range: 0x28652c-0x28671b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0028652c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  BIGNUM *pBVar6;
  undefined4 uVar7;
  BIGNUM *bn;
  ASN1_INTEGER *ai;
  ASN1_INTEGER *local_20;
  ASN1_INTEGER *local_18;
  ASN1_INTEGER *local_10;
  ASN1_INTEGER *pAStack_8;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar7 = 1;
  }
  else if ((*param_1 == 1) && (iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 2)), iVar1 != 0)) {
    bn = (BIGNUM *)0x0;
    ai = (ASN1_INTEGER *)0x0;
    iVar1 = 0;
    do {
      iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 2));
      if (iVar2 + -1 <= iVar1) {
        iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 2));
        piVar3 = (int *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 2),iVar1 + -1);
        uVar7 = 1;
        if (((piVar3 == (int *)0x0) || (*piVar3 != 1)) ||
           ((iVar1 = FUN_002863dc(piVar3,&local_10,&pAStack_8), iVar1 != 0 &&
            (iVar1 = ASN1_INTEGER_cmp(local_10,pAStack_8), iVar1 < 1)))) goto LAB_00286604;
        break;
      }
      uVar4 = OPENSSL_sk_value(*(undefined8 *)(param_1 + 2),iVar1);
      uVar5 = OPENSSL_sk_value(*(undefined8 *)(param_1 + 2),iVar1 + 1);
      local_20 = (ASN1_INTEGER *)0x0;
      local_18 = (ASN1_INTEGER *)0x0;
      local_10 = (ASN1_INTEGER *)0x0;
      pAStack_8 = (ASN1_INTEGER *)0x0;
      iVar2 = FUN_002863dc(uVar4,&local_20,&local_18);
      if ((((iVar2 == 0) || (iVar2 = FUN_002863dc(uVar5,&local_10,&pAStack_8), iVar2 == 0)) ||
          (iVar2 = ASN1_INTEGER_cmp(local_20,local_10), -1 < iVar2)) ||
         ((iVar2 = ASN1_INTEGER_cmp(local_20,local_18), 0 < iVar2 ||
          (iVar2 = ASN1_INTEGER_cmp(local_10,pAStack_8), 0 < iVar2)))) break;
      if (((bn == (BIGNUM *)0x0) && (bn = BN_new(), bn == (BIGNUM *)0x0)) ||
         (((pBVar6 = ASN1_INTEGER_to_BN(local_18,bn), pBVar6 == (BIGNUM *)0x0 ||
           (iVar2 = BN_add_word(bn,1), iVar2 == 0)) ||
          (ai = BN_to_ASN1_INTEGER(bn,ai), ai == (ASN1_INTEGER *)0x0)))) {
        ERR_put_error(0x22,0xa2,0x41,"crypto/x509v3/v3_asid.c",0x131);
        break;
      }
      iVar2 = ASN1_INTEGER_cmp(ai,local_10);
      iVar1 = iVar1 + 1;
    } while (iVar2 < 0);
    uVar7 = 0;
LAB_00286604:
    ASN1_INTEGER_free(ai);
    BN_free(bn);
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

