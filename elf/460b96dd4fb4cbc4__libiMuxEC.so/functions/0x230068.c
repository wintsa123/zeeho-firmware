// 功能：功能未能确认；可见对 EC_EX_DATA_free_data、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ec_wNAF_precompute_mult
// address: 0x230068
// body: available
// range: 0x230068-0x23063b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ec_wNAF_precompute_mult(EC_GROUP *param_1,BN_CTX *param_2)

{
  EC_POINT **ppEVar1;
  EC_POINT **ppEVar2;
  bool bVar3;
  int iVar4;
  undefined8 *ptr;
  EC_POINT *pEVar5;
  BIGNUM *order;
  ulong uVar6;
  size_t num;
  size_t sVar7;
  long lVar8;
  EC_POINT **ppEVar9;
  undefined8 uVar10;
  long *ptr_00;
  EC_POINT **points;
  EC_POINT *pEVar11;
  BN_CTX *local_50;
  EC_POINT *local_48;
  undefined8 local_28;
  long local_20;
  ulong local_18;
  
  EC_EX_DATA_free_data(param_1 + 0x60,FUN_0022eb18,FUN_0022f2e8,FUN_0022f368);
  if (param_1 == (EC_GROUP *)0x0) {
    return 0;
  }
  ptr = CRYPTO_malloc(0x38,"ec_mult.c",0x6b);
  if (ptr == (undefined8 *)0x0) {
    ERR_put_error(0x10,0xc4,0x41,"ec_mult.c",0x6d);
    return 0;
  }
  *ptr = param_1;
  ptr[3] = 4;
  ptr[4] = 0;
  ptr[5] = 0;
  *(undefined4 *)(ptr + 6) = 1;
  ptr[2] = 0;
  ptr[1] = 8;
  pEVar5 = EC_GROUP_get0_generator(param_1);
  if (pEVar5 == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xbc,0x71,"ec_mult.c",0x3f3);
    if (param_2 != (BN_CTX *)0x0) {
      BN_CTX_end(param_2);
    }
LAB_0023026c:
    iVar4 = CRYPTO_add_lock((int *)(ptr + 6),-1,0x24,"ec_mult.c",0x8d);
    if (0 < iVar4) {
      return 0;
    }
    points = (EC_POINT **)0x0;
    pEVar11 = (EC_POINT *)0x0;
    local_48 = (EC_POINT *)0x0;
LAB_0023029c:
    ptr_00 = (long *)ptr[4];
    if (ptr_00 != (long *)0x0) {
      pEVar5 = (EC_POINT *)*ptr_00;
      if (pEVar5 != (EC_POINT *)0x0) {
        do {
          EC_POINT_free(pEVar5);
          ptr_00 = ptr_00 + 1;
          pEVar5 = (EC_POINT *)*ptr_00;
        } while (pEVar5 != (EC_POINT *)0x0);
        ptr_00 = (long *)ptr[4];
      }
      CRYPTO_free(ptr_00);
    }
    CRYPTO_free(ptr);
LAB_00230180:
    if (points == (EC_POINT **)0x0) {
      uVar10 = 0;
    }
    else {
      pEVar5 = *points;
      if (pEVar5 != (EC_POINT *)0x0) {
        ppEVar9 = points;
        do {
          EC_POINT_free(pEVar5);
          ppEVar9 = ppEVar9 + 1;
          pEVar5 = *ppEVar9;
        } while (pEVar5 != (EC_POINT *)0x0);
      }
      uVar10 = 0;
      CRYPTO_free(points);
    }
LAB_002301a8:
    if (pEVar11 == (EC_POINT *)0x0) goto LAB_002301b4;
  }
  else {
    if (param_2 == (BN_CTX *)0x0) {
      local_50 = BN_CTX_new();
      if (local_50 == (BN_CTX *)0x0) goto LAB_0023026c;
      BN_CTX_start(local_50);
      order = BN_CTX_get(local_50);
      if (order != (BIGNUM *)0x0) {
        param_2 = local_50;
        goto LAB_0023012c;
      }
      points = (EC_POINT **)0x0;
      pEVar11 = (EC_POINT *)0x0;
      BN_CTX_end(local_50);
      local_48 = (EC_POINT *)0x0;
LAB_0023015c:
      BN_CTX_free(local_50);
LAB_00230160:
      iVar4 = CRYPTO_add_lock((int *)(ptr + 6),-1,0x24,"ec_mult.c",0x8d);
      if (iVar4 < 1) goto LAB_0023029c;
      goto LAB_00230180;
    }
    BN_CTX_start(param_2);
    order = BN_CTX_get(param_2);
    if (order == (BIGNUM *)0x0) {
      pEVar11 = (EC_POINT *)0x0;
      BN_CTX_end(param_2);
      points = (EC_POINT **)0x0;
      local_48 = (EC_POINT *)0x0;
      goto LAB_00230160;
    }
    local_50 = (BN_CTX *)0x0;
LAB_0023012c:
    iVar4 = EC_GROUP_get_order(param_1,order,param_2);
    if (iVar4 == 0) {
      points = (EC_POINT **)0x0;
      pEVar11 = (EC_POINT *)0x0;
      local_48 = (EC_POINT *)0x0;
LAB_0023014c:
      BN_CTX_end(param_2);
      if (local_50 != (BN_CTX *)0x0) goto LAB_0023015c;
      goto LAB_00230160;
    }
    if (order->top == 0) {
      points = (EC_POINT **)0x0;
      ERR_put_error(0x10,0xbc,0x72,"ec_mult.c",0x405);
      pEVar11 = (EC_POINT *)0x0;
      local_48 = (EC_POINT *)0x0;
      goto LAB_0023014c;
    }
    iVar4 = BN_num_bits(order);
    uVar6 = (ulong)iVar4;
    if (uVar6 < 2000) {
      bVar3 = 799 < uVar6;
      local_20 = 8;
      if (bVar3) {
        local_20 = 0x10;
      }
      iVar4 = 3;
      if (bVar3) {
        iVar4 = 4;
      }
      local_28 = 4;
      if (bVar3) {
        local_28 = 5;
      }
    }
    else {
      iVar4 = 5;
      local_20 = 0x20;
      local_28 = 6;
    }
    uVar6 = uVar6 + 7 >> 3;
    num = uVar6 << iVar4;
    points = CRYPTO_malloc(((int)num + 1) * 8,"ec_mult.c",0x41f);
    if (points == (EC_POINT **)0x0) {
      pEVar11 = (EC_POINT *)0x0;
      local_48 = (EC_POINT *)0x0;
      ERR_put_error(0x10,0xbc,0x41,"ec_mult.c",0x421);
      goto LAB_0023014c;
    }
    points[num] = (EC_POINT *)0x0;
    if (num != 0) {
      sVar7 = 0;
      do {
        pEVar11 = EC_POINT_new(param_1);
        points[sVar7] = pEVar11;
        sVar7 = sVar7 + 1;
        if (pEVar11 == (EC_POINT *)0x0) {
          iVar4 = 0x429;
          pEVar11 = (EC_POINT *)0x0;
          goto LAB_002303c0;
        }
      } while (num != sVar7);
    }
    pEVar11 = EC_POINT_new(param_1);
    if ((pEVar11 == (EC_POINT *)0x0) ||
       (local_48 = EC_POINT_new(param_1), local_48 == (EC_POINT *)0x0)) {
      iVar4 = 0x42f;
LAB_002303c0:
      local_48 = (EC_POINT *)0x0;
      ERR_put_error(0x10,0xbc,0x41,"ec_mult.c",iVar4);
      goto LAB_0023014c;
    }
    iVar4 = EC_POINT_copy(local_48,pEVar5);
    if (iVar4 == 0) goto LAB_0023014c;
    if (uVar6 != 0) {
      local_18 = 0;
      ppEVar9 = points;
      do {
        iVar4 = EC_POINT_dbl(param_1,pEVar11,local_48,param_2);
        if (iVar4 == 0) goto LAB_0023014c;
        iVar4 = EC_POINT_copy(*ppEVar9,local_48);
        if (iVar4 == 0) goto LAB_0023014c;
        ppEVar2 = ppEVar9 + local_20;
        ppEVar9 = ppEVar9 + 1;
        do {
          ppEVar1 = ppEVar9 + -1;
          pEVar5 = *ppEVar9;
          ppEVar9 = ppEVar9 + 1;
          iVar4 = EC_POINT_add(param_1,pEVar5,pEVar11,*ppEVar1,param_2);
          if (iVar4 == 0) goto LAB_0023014c;
        } while (ppEVar9 != ppEVar2);
        if (local_18 < uVar6 - 1) {
          iVar4 = EC_POINT_dbl(param_1,local_48,pEVar11,param_2);
          if (iVar4 == 0) goto LAB_0023014c;
          lVar8 = 6;
          do {
            iVar4 = EC_POINT_dbl(param_1,local_48,local_48,param_2);
            if (iVar4 == 0) goto LAB_0023014c;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
        local_18 = local_18 + 1;
      } while (uVar6 != local_18);
    }
    iVar4 = EC_POINTs_make_affine(param_1,num,points,param_2);
    if (iVar4 == 0) goto LAB_0023014c;
    *ptr = param_1;
    ptr[1] = 8;
    ptr[2] = uVar6;
    ptr[3] = local_28;
    ptr[4] = points;
    ptr[5] = num;
    iVar4 = EC_EX_DATA_set_data(param_1 + 0x60,ptr,FUN_0022eb18,FUN_0022f2e8,FUN_0022f368);
    if (iVar4 == 0) {
      points = (EC_POINT **)0x0;
      goto LAB_0023014c;
    }
    BN_CTX_end(param_2);
    uVar10 = 1;
    if (local_50 != (BN_CTX *)0x0) {
      BN_CTX_free(local_50);
      goto LAB_002301a8;
    }
  }
  EC_POINT_free(pEVar11);
LAB_002301b4:
  if (local_48 == (EC_POINT *)0x0) {
    return uVar10;
  }
  EC_POINT_free(local_48);
  return uVar10;
}

