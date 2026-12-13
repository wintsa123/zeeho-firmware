// 功能：功能未能确认；可见对 ERR_put_error、BN_BLINDING_create_param 的调用。
// rea decompile_all
// name: BN_BLINDING_update
// address: 0x19f1ec
// body: available
// range: 0x19f1ec-0x19f31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_BLINDING_update(BN_BLINDING *b,BN_CTX *ctx)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  BN_BLINDING *pBVar4;
  BIGNUM *pBVar5;
  undefined8 uVar6;
  
  if ((*(long *)b == 0) || (pBVar5 = *(BIGNUM **)(b + 8), pBVar5 == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x67,0x6b,"crypto/bn/bn_blind.c",0x62);
    goto LAB_0019f228;
  }
  if (*(int *)(b + 0x28) == -1) {
    *(undefined4 *)(b + 0x28) = 0;
  }
  iVar3 = *(int *)(b + 0x28);
  *(int *)(b + 0x28) = iVar3 + 1;
  if (((iVar3 + 1 == 0x20) && (*(long *)(b + 0x10) != 0)) &&
     (((uint)*(ulong *)(b + 0x30) >> 1 & 1) == 0)) {
    pBVar4 = BN_BLINDING_create_param
                       (b,(BIGNUM *)0x0,(BIGNUM *)0x0,ctx,(bn_mod_exp *)0x0,(BN_MONT_CTX *)0x0);
    bVar1 = pBVar4 == (BN_BLINDING *)0x0;
LAB_0019f2a0:
    uVar2 = (uint)!bVar1;
  }
  else {
    if ((*(ulong *)(b + 0x30) & 1) != 0) {
      uVar2 = 1;
      goto LAB_0019f22c;
    }
    if (*(long *)(b + 0x38) == 0) {
      iVar3 = BN_mod_mul(pBVar5,pBVar5,pBVar5,*(BIGNUM **)(b + 0x18),ctx);
      if (iVar3 != 0) {
        pBVar5 = *(BIGNUM **)b;
        iVar3 = BN_mod_mul(pBVar5,pBVar5,pBVar5,*(BIGNUM **)(b + 0x18),ctx);
        goto LAB_0019f2e0;
      }
    }
    else {
      iVar3 = FUN_001a66cc(pBVar5,pBVar5);
      if (iVar3 != 0) {
        uVar6 = *(undefined8 *)b;
        iVar3 = FUN_001a66cc(uVar6,uVar6,uVar6,*(undefined8 *)(b + 0x38),ctx);
LAB_0019f2e0:
        bVar1 = iVar3 == 0;
        goto LAB_0019f2a0;
      }
    }
LAB_0019f228:
    uVar2 = 0;
  }
LAB_0019f22c:
  if (*(int *)(b + 0x28) == 0x20) {
    *(undefined4 *)(b + 0x28) = 0;
  }
  return uVar2;
}

