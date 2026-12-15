// 功能：功能未能确认；可见对 EVP_PKEY_id、EVP_PKEY_get0_DSA 的调用。
// rea decompile_all
// name: FUN_0023f128
// address: 0x23f128
// body: available
// range: 0x23f128-0x23f66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023f128(long *param_1,EVP_PKEY *param_2,int param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  RSA *pRVar9;
  undefined1 uVar10;
  BIGNUM *pBVar11;
  undefined8 *local_48;
  undefined8 local_40;
  BIGNUM *local_38;
  BIGNUM *local_30;
  BIGNUM *local_28;
  BIGNUM *local_20;
  BIGNUM *local_18;
  BIGNUM *local_10;
  BIGNUM *local_8;
  
  iVar3 = EVP_PKEY_id(param_2);
  if (iVar3 == 0x74) {
    uVar7 = EVP_PKEY_get0_DSA(param_2);
    local_28 = (BIGNUM *)0x0;
    local_20 = (BIGNUM *)0x0;
    local_18 = (BIGNUM *)0x0;
    local_10 = (BIGNUM *)0x0;
    local_8 = (BIGNUM *)0x0;
    DSA_get0_pqg(uVar7,&local_28,&local_20,&local_18);
    DSA_get0_key(uVar7,&local_10,&local_8);
    uVar4 = BN_num_bits(local_28);
    if ((((uVar4 & 7) == 0) && (iVar3 = BN_num_bits(local_20), iVar3 == 0xa0)) &&
       (iVar3 = BN_num_bits(local_18), iVar3 <= (int)uVar4)) {
      if (param_3 == 0) {
        iVar3 = BN_num_bits(local_8);
        if (0xa0 < iVar3) goto LAB_0023f1ac;
        uVar7 = 0x32535344;
      }
      else {
        iVar3 = BN_num_bits(local_10);
        if ((int)uVar4 < iVar3) goto LAB_0023f1ac;
        uVar7 = 0x31535344;
      }
    }
    else {
LAB_0023f1ac:
      uVar7 = 0;
      uVar4 = 0;
      ERR_put_error(9,0x82,0x7e,"crypto/pem/pvkfmt.c",0x1ff);
    }
    iVar3 = 0x2200;
    goto LAB_0023f1d4;
  }
  if (iVar3 != 6) {
    return -1;
  }
  pRVar9 = (RSA *)EVP_PKEY_get0_RSA(param_2);
  RSA_get0_key(pRVar9,0,&local_38,0);
  iVar3 = BN_num_bits(local_38);
  if (iVar3 < 0x21) {
    uVar4 = RSA_bits(pRVar9);
    iVar3 = RSA_size(pRVar9);
    if (param_3 == 0) {
      RSA_get0_key(pRVar9,0,0,&local_30);
      iVar5 = BN_num_bits(local_30);
      if ((iVar5 + 7) / 8 <= iVar3) {
        RSA_get0_factors(pRVar9,&local_28,&local_20);
        RSA_get0_crt_params(pRVar9,&local_10,&local_8,&local_18);
        iVar3 = (int)(uVar4 + 0xf) >> 4;
        iVar5 = BN_num_bits(local_18);
        if (((((iVar5 + 7) / 8 <= iVar3) &&
             (iVar5 = BN_num_bits(local_28), (iVar5 + 7) / 8 <= iVar3)) &&
            (iVar5 = BN_num_bits(local_20), (iVar5 + 7) / 8 <= iVar3)) &&
           ((iVar5 = BN_num_bits(local_10), (iVar5 + 7) / 8 <= iVar3 &&
            (iVar5 = BN_num_bits(local_8), (iVar5 + 7) / 8 <= iVar3)))) {
          uVar7 = 0x32415352;
          goto LAB_0023f4e8;
        }
      }
      uVar7 = 0x32415352;
      goto LAB_0023f4f8;
    }
    uVar7 = 0x31415352;
  }
  else {
    uVar7 = 0;
LAB_0023f4f8:
    uVar4 = 0;
    ERR_put_error(9,0x83,0x7e,"crypto/pem/pvkfmt.c",0x227);
  }
LAB_0023f4e8:
  iVar3 = 0xa400;
LAB_0023f1d4:
  if (uVar4 == 0) {
    return -1;
  }
  iVar5 = FUN_0023e930(uVar4,iVar3 == 0x2200,param_3);
  iVar5 = iVar5 + 0x10;
  if (param_1 == (long *)0x0) {
    return iVar5;
  }
  local_48 = (undefined8 *)*param_1;
  if (local_48 == (undefined8 *)0x0) {
    local_48 = CRYPTO_malloc(iVar5,"crypto/pem/pvkfmt.c",0x1bf);
    if (local_48 == (undefined8 *)0x0) {
      ERR_put_error(9,0x92,0x41,"crypto/pem/pvkfmt.c",0x1c0);
      return -1;
    }
    bVar2 = true;
    *param_1 = (long)local_48;
  }
  else {
    bVar2 = false;
  }
  if (param_3 == 0) {
    uVar10 = 7;
  }
  else {
    uVar10 = 6;
  }
  *(undefined1 *)local_48 = uVar10;
  *(undefined1 *)((long)local_48 + 1) = 2;
  puVar1 = (undefined1 *)((long)local_48 + 3);
  *(undefined1 *)((long)local_48 + 2) = 0;
  local_48 = (undefined8 *)((long)local_48 + 4);
  *puVar1 = 0;
  uVar8 = FUN_0023e97c(&local_48,iVar3);
  uVar7 = FUN_0023e97c(uVar8,uVar7);
  FUN_0023e97c(uVar7,uVar4);
  if (iVar3 == 0x2200) {
    uVar7 = EVP_PKEY_get0_DSA();
    local_28 = (BIGNUM *)0x0;
    local_20 = (BIGNUM *)0x0;
    local_18 = (BIGNUM *)0x0;
    local_10 = (BIGNUM *)0x0;
    local_8 = (BIGNUM *)0x0;
    DSA_get0_pqg(uVar7,&local_28,&local_20,&local_18);
    DSA_get0_key(uVar7,&local_10,&local_8);
    iVar3 = BN_num_bits(local_28);
    iVar3 = (iVar3 + 7) / 8;
    FUN_0023f0f0(&local_48,local_28,iVar3);
    FUN_0023f0f0(&local_48,local_20,0x14);
    FUN_0023f0f0(&local_48,local_18,iVar3);
    if (param_3 == 0) {
      iVar3 = 0x14;
      pBVar11 = local_8;
    }
    else {
      pBVar11 = local_10;
    }
    FUN_0023f0f0(&local_48,pBVar11,iVar3);
    *local_48 = 0xffffffffffffffff;
    local_48[1] = 0xffffffffffffffff;
    local_48[2] = 0xffffffffffffffff;
  }
  else {
    pRVar9 = (RSA *)EVP_PKEY_get0_RSA(param_2);
    iVar3 = RSA_size(pRVar9);
    iVar6 = RSA_bits(pRVar9);
    RSA_get0_key(pRVar9,&local_40,&local_30,&local_38);
    FUN_0023f0f0(&local_48,local_30,4);
    FUN_0023f0f0(&local_48,local_40,iVar3);
    if (param_3 == 0) {
      RSA_get0_factors(pRVar9,&local_28,&local_20);
      RSA_get0_crt_params(pRVar9,&local_10,&local_8,&local_18);
      iVar6 = iVar6 + 0xf >> 4;
      FUN_0023f0f0(&local_48,local_28,iVar6);
      FUN_0023f0f0(&local_48,local_20,iVar6);
      FUN_0023f0f0(&local_48,local_10,iVar6);
      FUN_0023f0f0(&local_48,local_8,iVar6);
      FUN_0023f0f0(&local_48,local_18,iVar6);
      FUN_0023f0f0(&local_48,local_38,iVar3);
    }
  }
  if (bVar2) {
    return iVar5;
  }
  *param_1 = *param_1 + (long)iVar5;
  return iVar5;
}

