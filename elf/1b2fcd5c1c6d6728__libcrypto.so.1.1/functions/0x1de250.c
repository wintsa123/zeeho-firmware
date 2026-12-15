// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001de250
// address: 0x1de250
// body: available
// range: 0x1de250-0x1de6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001de250(EC_GROUP *param_1,BN_CTX *param_2)

{
  int iVar1;
  undefined8 *ptr;
  long lVar2;
  EC_POINT *src;
  BIGNUM *a;
  ulong uVar3;
  EC_POINT **ppEVar4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  EC_POINT *dst;
  EC_POINT *pEVar8;
  EC_POINT **points;
  undefined4 uVar9;
  size_t num;
  ulong uVar10;
  BN_CTX *local_18;
  int local_8;
  
  FUN_001db9d0();
  if (param_1 == (EC_GROUP *)0x0) {
    return 0;
  }
  ptr = (undefined8 *)CRYPTO_zalloc(0x40,"crypto/ec/ec_mult.c",0x34);
  if (ptr == (undefined8 *)0x0) {
    ERR_put_error(0x10,0xc4,0x41,"crypto/ec/ec_mult.c",0x36);
    return 0;
  }
  *ptr = param_1;
  ptr[1] = 8;
  ptr[3] = 4;
  *(undefined4 *)(ptr + 6) = 1;
  lVar2 = CRYPTO_THREAD_lock_new();
  ptr[7] = lVar2;
  if (lVar2 == 0) {
    ERR_put_error(0x10,0xc4,0x41,"crypto/ec/ec_mult.c",0x41);
    CRYPTO_free(ptr);
    return 0;
  }
  src = EC_GROUP_get0_generator(param_1);
  if (src == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xbc,0x71,"crypto/ec/ec_mult.c",0x340);
    if (param_2 == (BN_CTX *)0x0) {
      BN_CTX_free((BN_CTX *)0x0);
      uVar9 = 0;
      FUN_001dd100(ptr);
      dst = (EC_POINT *)0x0;
      pEVar8 = (EC_POINT *)0x0;
      goto LAB_001de4c8;
    }
    points = (EC_POINT **)0x0;
    local_18 = (BN_CTX *)0x0;
LAB_001de438:
    uVar9 = 0;
    dst = (EC_POINT *)0x0;
    pEVar8 = (EC_POINT *)0x0;
LAB_001de4a8:
    BN_CTX_end(param_2);
  }
  else {
    if (param_2 != (BN_CTX *)0x0) {
      local_18 = (BN_CTX *)0x0;
LAB_001de364:
      BN_CTX_start(param_2);
      a = (BIGNUM *)EC_GROUP_get0_order(param_1);
      if (a == (BIGNUM *)0x0) {
LAB_001de3a4:
        points = (EC_POINT **)0x0;
        goto LAB_001de438;
      }
      iVar1 = BN_is_zero();
      if (iVar1 != 0) {
        ERR_put_error(0x10,0xbc,0x72,"crypto/ec/ec_mult.c",0x350);
        goto LAB_001de3a4;
      }
      iVar1 = BN_num_bits(a);
      uVar3 = (ulong)iVar1;
      if (uVar3 < 2000) {
        lVar2 = (ulong)(799 < uVar3) + 4;
      }
      else {
        lVar2 = 6;
      }
      uVar3 = uVar3 + 7 >> 3;
      local_8 = (int)lVar2;
      sVar7 = uVar3 << ((ulong)(local_8 - 1) & 0x3f);
      points = CRYPTO_malloc(((int)sVar7 + 1) * 8,"crypto/ec/ec_mult.c",0x36a);
      uVar9 = 0;
      if (points == (EC_POINT **)0x0) {
        ERR_put_error(0x10,0xbc,0x41,"crypto/ec/ec_mult.c",0x36c);
        goto LAB_001de438;
      }
      points[sVar7] = (EC_POINT *)0x0;
      for (num = 0; num != sVar7; num = num + 1) {
        pEVar8 = EC_POINT_new(param_1);
        points[num] = pEVar8;
        if (pEVar8 == (EC_POINT *)0x0) {
          iVar1 = 0x374;
          pEVar8 = (EC_POINT *)0x0;
          goto LAB_001de48c;
        }
      }
      pEVar8 = EC_POINT_new(param_1);
      if ((pEVar8 == (EC_POINT *)0x0) || (dst = EC_POINT_new(param_1), dst == (EC_POINT *)0x0)) {
        iVar1 = 0x37b;
LAB_001de48c:
        dst = (EC_POINT *)0x0;
        ERR_put_error(0x10,0xbc,0x41,"crypto/ec/ec_mult.c",iVar1);
      }
      else {
        iVar1 = EC_POINT_copy(dst,src);
        uVar9 = 0;
        if (iVar1 != 0) {
          ppEVar4 = points;
          for (uVar10 = 0; uVar10 != uVar3; uVar10 = uVar10 + 1) {
            iVar1 = EC_POINT_dbl(param_1,pEVar8,dst,param_2);
            uVar9 = 0;
            if (iVar1 == 0) goto LAB_001de4a8;
            iVar1 = EC_POINT_copy(*ppEVar4,dst);
            uVar9 = 0;
            if (iVar1 == 0) goto LAB_001de4a8;
            uVar6 = 1;
            ppEVar4 = ppEVar4 + 1;
            do {
              iVar1 = EC_POINT_add(param_1,*ppEVar4,pEVar8,ppEVar4[-1],param_2);
              uVar9 = 0;
              if (iVar1 == 0) goto LAB_001de4a8;
              ppEVar4 = ppEVar4 + 1;
              uVar6 = uVar6 + 1;
            } while (uVar6 < (ulong)(1L << ((ulong)(local_8 - 1) & 0x3f)));
            if (uVar10 < uVar3 - 1) {
              iVar1 = EC_POINT_dbl(param_1,dst,pEVar8,param_2);
              uVar9 = 0;
              if (iVar1 == 0) goto LAB_001de4a8;
              lVar5 = 6;
              do {
                iVar1 = EC_POINT_dbl(param_1,dst,dst,param_2);
                uVar9 = 0;
                if (iVar1 == 0) goto LAB_001de4a8;
                lVar5 = lVar5 + -1;
              } while (lVar5 != 0);
            }
          }
          iVar1 = EC_POINTs_make_affine(param_1,num,points,param_2);
          uVar9 = 0;
          if (iVar1 != 0) {
            *ptr = param_1;
            ptr[1] = 8;
            uVar9 = 1;
            ptr[2] = uVar10;
            ptr[3] = lVar2;
            ptr[4] = points;
            ptr[5] = num;
            points = (EC_POINT **)0x0;
            *(undefined4 *)(param_1 + 0x98) = 5;
            *(undefined8 **)(param_1 + 0xa0) = ptr;
            ptr = (undefined8 *)0x0;
          }
        }
      }
      goto LAB_001de4a8;
    }
    local_18 = BN_CTX_new();
    if (local_18 != (BN_CTX *)0x0) {
      param_2 = local_18;
      goto LAB_001de364;
    }
    uVar9 = 0;
    points = (EC_POINT **)0x0;
    dst = (EC_POINT *)0x0;
    pEVar8 = (EC_POINT *)0x0;
  }
  BN_CTX_free(local_18);
  FUN_001dd100(ptr);
  if (points != (EC_POINT **)0x0) {
    for (ppEVar4 = points; *ppEVar4 != (EC_POINT *)0x0; ppEVar4 = ppEVar4 + 1) {
      EC_POINT_free(*ppEVar4);
    }
    CRYPTO_free(points);
  }
LAB_001de4c8:
  EC_POINT_free(pEVar8);
  EC_POINT_free(dst);
  return uVar9;
}

