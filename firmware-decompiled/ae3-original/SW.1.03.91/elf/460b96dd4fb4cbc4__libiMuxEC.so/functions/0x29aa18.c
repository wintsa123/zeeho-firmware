// 功能：功能未能确认；可见对 ERR_put_error、BN_BLINDING_create_param 的调用。
// rea decompile_all
// name: BN_BLINDING_update
// address: 0x29aa18
// body: available
// range: 0x29aa18-0x29ab87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_BLINDING_update(BN_BLINDING *b,BN_CTX *ctx)

{
  int iVar1;
  uint uVar2;
  BN_BLINDING *pBVar3;
  BIGNUM *pBVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  if ((*(long *)b == 0) || (pBVar4 = *(BIGNUM **)(b + 8), pBVar4 == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x67,0x6b,"bn_blind.c",0xc4);
    uVar2 = 0;
LAB_0029aac8:
    iVar1 = *(int *)(b + 0x38);
  }
  else {
    uVar6 = *(ulong *)(b + 0x40);
    if (*(int *)(b + 0x38) == -1) {
      *(undefined4 *)(b + 0x38) = 1;
      if ((uVar6 & 1) != 0) {
        return 1;
      }
    }
    else {
      iVar1 = *(int *)(b + 0x38) + 1;
      *(int *)(b + 0x38) = iVar1;
      if (iVar1 == 0x20) {
        if ((*(long *)(b + 0x10) != 0) && (((uint)uVar6 >> 1 & 1) == 0)) {
          pBVar3 = BN_BLINDING_create_param
                             (b,(BIGNUM *)0x0,(BIGNUM *)0x0,ctx,(bn_mod_exp *)0x0,(BN_MONT_CTX *)0x0
                             );
          uVar2 = (uint)(pBVar3 != (BN_BLINDING *)0x0);
          goto LAB_0029aac8;
        }
        uVar2 = 1;
        if ((uVar6 & 1) != 0) goto LAB_0029aa98;
      }
      else if ((uVar6 & 1) != 0) {
        return 1;
      }
    }
    if (*(long *)(b + 0x48) == 0) {
      iVar1 = BN_mod_mul(pBVar4,pBVar4,pBVar4,*(BIGNUM **)(b + 0x18),ctx);
      if (iVar1 != 0) {
        pBVar4 = *(BIGNUM **)b;
        iVar1 = BN_mod_mul(pBVar4,pBVar4,pBVar4,*(BIGNUM **)(b + 0x18),ctx);
        uVar2 = (uint)(iVar1 != 0);
        goto LAB_0029aac8;
      }
    }
    else {
      iVar1 = bn_mul_mont_fixed_top(pBVar4,pBVar4,pBVar4,*(long *)(b + 0x48),ctx);
      if (iVar1 != 0) {
        uVar5 = *(undefined8 *)b;
        iVar1 = bn_mul_mont_fixed_top(uVar5,uVar5,uVar5,*(undefined8 *)(b + 0x48),ctx);
        uVar2 = (uint)(iVar1 != 0);
        goto LAB_0029aac8;
      }
    }
    iVar1 = *(int *)(b + 0x38);
    uVar2 = 0;
  }
  if (iVar1 != 0x20) {
    return uVar2;
  }
LAB_0029aa98:
  *(undefined4 *)(b + 0x38) = 0;
  return uVar2;
}

