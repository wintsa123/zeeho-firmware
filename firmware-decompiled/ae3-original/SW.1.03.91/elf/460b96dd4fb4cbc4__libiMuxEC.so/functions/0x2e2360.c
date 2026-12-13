// 功能：功能未能确认；可见对 BN_num_bits、ERR_put_error 的调用。
// rea decompile_all
// name: ec_GFp_simple_group_set_curve
// address: 0x2e2360
// body: available
// range: 0x2e2360-0x2e25b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ec_GFp_simple_group_set_curve
          (long *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *r;
  BIGNUM *pBVar2;
  undefined8 uVar3;
  BN_CTX *pBVar4;
  
  iVar1 = BN_num_bits(param_2);
  if (((iVar1 < 3) || (param_2->top < 1)) || ((*param_2->d & 1) == 0)) {
    ERR_put_error(0x10,0xa6,0x67,"ecp_smpl.c",0xba);
    return 0;
  }
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    uVar3 = 0;
    if (param_5 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_5);
    r = BN_CTX_get(param_5);
    pBVar4 = param_5;
    if (r == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      goto LAB_002e2508;
    }
    pBVar2 = BN_copy((BIGNUM *)(param_1 + 0xd),param_2);
    if (pBVar2 == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      goto LAB_002e2508;
    }
  }
  else {
    BN_CTX_start(param_5);
    r = BN_CTX_get(param_5);
    if (r == (BIGNUM *)0x0) {
LAB_002e2554:
      BN_CTX_end(param_5);
      return 0;
    }
    pBVar2 = BN_copy((BIGNUM *)(param_1 + 0xd),param_2);
    pBVar4 = (BN_CTX *)0x0;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_002e2554;
  }
  BN_set_negative((BIGNUM *)(param_1 + 0xd),0);
  iVar1 = BN_nnmod(r,param_3,param_2,param_5);
  if (iVar1 == 0) {
LAB_002e2538:
    uVar3 = 0;
  }
  else {
    if (*(code **)(*param_1 + 0x118) == (code *)0x0) {
      pBVar2 = BN_copy((BIGNUM *)(param_1 + 0x13),r);
      if (pBVar2 != (BIGNUM *)0x0) goto LAB_002e2434;
      goto LAB_002e2538;
    }
    iVar1 = (**(code **)(*param_1 + 0x118))(param_1,(BIGNUM *)(param_1 + 0x13),r,param_5);
    if (iVar1 == 0) goto LAB_002e2538;
LAB_002e2434:
    pBVar2 = (BIGNUM *)(param_1 + 0x16);
    iVar1 = BN_nnmod(pBVar2,param_4,param_2,param_5);
    if (((iVar1 == 0) ||
        ((*(code **)(*param_1 + 0x118) != (code *)0x0 &&
         (iVar1 = (**(code **)(*param_1 + 0x118))(param_1,pBVar2,pBVar2,param_5), iVar1 == 0)))) ||
       (iVar1 = BN_add_word(r,3), iVar1 == 0)) goto LAB_002e2538;
    iVar1 = BN_cmp(r,(BIGNUM *)(param_1 + 0xd));
    uVar3 = 1;
    *(uint *)(param_1 + 0x19) = (uint)(iVar1 == 0);
  }
  BN_CTX_end(param_5);
  if (pBVar4 == (BN_CTX *)0x0) {
    return uVar3;
  }
LAB_002e2508:
  BN_CTX_free(pBVar4);
  return uVar3;
}

