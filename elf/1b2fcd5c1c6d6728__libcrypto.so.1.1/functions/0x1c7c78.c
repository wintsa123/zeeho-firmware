// 功能：功能未能确认；可见对 BN_num_bits、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001c7c78
// address: 0x1c7c78
// body: available
// range: 0x1c7c78-0x1c7e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c7c78(long param_1)

{
  bool bVar1;
  int iVar2;
  BN_CTX *ctx;
  BN_MONT_CTX *pBVar3;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  undefined8 uVar4;
  
  iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 8));
  if (10000 < iVar2) {
    ERR_put_error(5,0x67,0x67,"crypto/dh/dh_key.c",0x56);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
LAB_001c7e5c:
    a_00 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
  }
  else {
    a_00 = *(BIGNUM **)(param_1 + 0x28);
    if (a_00 == (BIGNUM *)0x0) {
      a_00 = (BIGNUM *)BN_secure_new();
      if (a_00 == (BIGNUM *)0x0) goto LAB_001c7e5c;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    a_01 = *(BIGNUM **)(param_1 + 0x20);
    if ((a_01 != (BIGNUM *)0x0) || (a_01 = BN_new(), a_01 != (BIGNUM *)0x0)) {
      if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
        pBVar3 = (BN_MONT_CTX *)0x0;
      }
      else {
        pBVar3 = BN_MONT_CTX_set_locked
                           ((BN_MONT_CTX **)(param_1 + 0x38),(int)*(undefined8 *)(param_1 + 0x88),
                            *(BIGNUM **)(param_1 + 8),ctx);
        if (pBVar3 == (BN_MONT_CTX *)0x0) goto LAB_001c7d38;
      }
      if (bVar1) {
        if (*(long *)(param_1 + 0x40) == 0) {
          iVar2 = *(int *)(param_1 + 0x18);
          if (iVar2 == 0) {
            iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 8));
            iVar2 = iVar2 + -1;
          }
          iVar2 = BN_priv_rand(a_00,iVar2,0,0);
          if (iVar2 == 0) goto LAB_001c7d38;
        }
        else {
          do {
            iVar2 = BN_priv_rand_range(a_00,*(undefined8 *)(param_1 + 0x40));
            if (iVar2 == 0) goto LAB_001c7d38;
            iVar2 = BN_is_zero(a_00);
          } while ((iVar2 != 0) || (iVar2 = BN_is_one(a_00), iVar2 != 0));
        }
      }
      a = BN_new();
      if (a != (BIGNUM *)0x0) {
        BN_with_flags(a,a_00,4);
        iVar2 = (**(code **)(*(long *)(param_1 + 0x78) + 0x18))
                          (param_1,a_01,*(undefined8 *)(param_1 + 0x10),a,
                           *(undefined8 *)(param_1 + 8),ctx,pBVar3);
        if (iVar2 != 0) {
          uVar4 = 1;
          BN_free(a);
          *(BIGNUM **)(param_1 + 0x20) = a_01;
          *(BIGNUM **)(param_1 + 0x28) = a_00;
          goto LAB_001c7e28;
        }
        BN_free(a);
      }
    }
  }
LAB_001c7d38:
  uVar4 = 0;
  ERR_put_error(5,0x67,3,"crypto/dh/dh_key.c",0x97);
LAB_001c7e28:
  if (*(BIGNUM **)(param_1 + 0x20) != a_01) {
    BN_free(a_01);
  }
  if (*(BIGNUM **)(param_1 + 0x28) != a_00) {
    BN_free(a_00);
  }
  BN_CTX_free(ctx);
  return uVar4;
}

