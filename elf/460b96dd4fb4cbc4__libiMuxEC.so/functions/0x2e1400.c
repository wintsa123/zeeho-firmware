// 功能：功能未能确认；可见对 BN_CTX_new、BN_nnmod 的调用。
// rea decompile_all
// name: ec_GFp_simple_set_Jprojective_coordinates_GFp
// address: 0x2e1400
// body: available
// range: 0x2e1400-0x2e159f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ec_GFp_simple_set_Jprojective_coordinates_GFp
          (long *param_1,long param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
          BN_CTX *param_6)

{
  BIGNUM *pBVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  BN_CTX *c;
  undefined4 uVar5;
  undefined8 uVar6;
  
  c = (BN_CTX *)0x0;
  if ((param_6 == (BN_CTX *)0x0) && (param_6 = BN_CTX_new(), c = param_6, param_6 == (BN_CTX *)0x0))
  {
    return 0;
  }
  if (param_3 == (BIGNUM *)0x0) {
LAB_002e14a4:
    if (param_4 != (BIGNUM *)0x0) {
      pBVar1 = (BIGNUM *)(param_2 + 0x20);
      iVar2 = BN_nnmod(pBVar1,param_4,(BIGNUM *)(param_1 + 0xd),param_6);
      if ((iVar2 == 0) ||
         ((*(code **)(*param_1 + 0x118) != (code *)0x0 &&
          (iVar2 = (**(code **)(*param_1 + 0x118))(param_1,pBVar1,pBVar1,param_6), iVar2 == 0))))
      goto LAB_002e1478;
    }
    if (param_5 != (BIGNUM *)0x0) {
      pBVar1 = (BIGNUM *)(param_2 + 0x38);
      iVar2 = BN_nnmod(pBVar1,param_5,(BIGNUM *)(param_1 + 0xd),param_6);
      if (iVar2 == 0) goto LAB_002e1478;
      pcVar4 = *(code **)(*param_1 + 0x118);
      if (((*(int *)(param_2 + 0x40) == 1) && (**(int **)(param_2 + 0x38) == 1)) &&
         (*(int *)(param_2 + 0x48) == 0)) {
        uVar5 = 1;
        if (pcVar4 != (code *)0x0) {
          pcVar3 = *(code **)(*param_1 + 0x128);
          if (pcVar3 == (code *)0x0) goto LAB_002e1524;
          iVar2 = (*pcVar3)(param_1,pBVar1,param_6);
          if (iVar2 == 0) {
            uVar6 = 0;
            goto LAB_002e147c;
          }
        }
      }
      else {
        uVar5 = 0;
        if (pcVar4 != (code *)0x0) {
LAB_002e1524:
          iVar2 = (*pcVar4)(param_1,pBVar1,pBVar1,param_6);
          if (iVar2 == 0) goto LAB_002e1478;
        }
      }
      *(undefined4 *)(param_2 + 0x50) = uVar5;
    }
    uVar6 = 1;
  }
  else {
    pBVar1 = (BIGNUM *)(param_2 + 8);
    iVar2 = BN_nnmod(pBVar1,param_3,(BIGNUM *)(param_1 + 0xd),param_6);
    if ((iVar2 != 0) &&
       ((*(code **)(*param_1 + 0x118) == (code *)0x0 ||
        (iVar2 = (**(code **)(*param_1 + 0x118))(param_1,pBVar1,pBVar1,param_6), iVar2 != 0))))
    goto LAB_002e14a4;
LAB_002e1478:
    uVar6 = 0;
  }
LAB_002e147c:
  if (c != (BN_CTX *)0x0) {
    BN_CTX_free(c);
  }
  return uVar6;
}

