// 功能：功能未能确认；可见对 ERR_put_error、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_002091fc
// address: 0x2091fc
// body: available
// range: 0x2091fc-0x209db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002091fc(EC_GROUP *param_1,long param_2,BIGNUM *param_3,ulong param_4,void *param_5,
            void *param_6,BN_CTX *param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *__src;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  EC_POINT *a;
  EC_POINT *point;
  BIGNUM *pBVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong *__dest;
  long lVar15;
  size_t __n;
  long lVar16;
  undefined *puVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  uint uVar20;
  void *__dest_00;
  ulong uVar21;
  void *local_178;
  void *local_168;
  undefined1 *local_150;
  void *local_148;
  void *local_130;
  undefined1 *local_128;
  void *local_118;
  byte local_108 [40];
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  ulong auStack_80 [4];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  local_108[0] = 0;
  local_108[1] = 0;
  local_108[2] = 0;
  local_108[3] = 0;
  local_108[4] = 0;
  local_108[5] = 0;
  local_108[6] = 0;
  local_108[7] = 0;
  local_108[8] = 0;
  local_108[9] = 0;
  local_108[10] = 0;
  local_108[0xb] = 0;
  local_108[0xc] = 0;
  local_108[0xd] = 0;
  local_108[0xe] = 0;
  local_108[0xf] = 0;
  local_108[0x10] = 0;
  local_108[0x11] = 0;
  local_108[0x12] = 0;
  local_108[0x13] = 0;
  local_108[0x14] = 0;
  local_108[0x15] = 0;
  local_108[0x16] = 0;
  local_108[0x17] = 0;
  local_108[0x18] = 0;
  local_108[0x19] = 0;
  local_108[0x1a] = 0;
  local_108[0x1b] = 0;
  local_108[0x1c] = 0;
  local_108[0x1d] = 0;
  local_108[0x1e] = 0;
  local_108[0x1f] = 0;
  local_108[0x20] = 0;
  if (0xffffffe < param_4) {
    ERR_put_error(0x10,0xf1,0x41,"crypto/ec/ecp_nistz256.c",0x477);
    return 0;
  }
  BN_CTX_start(param_7);
  local_168 = param_5;
  local_148 = param_6;
  if (param_3 != (BIGNUM *)0x0) {
    a = EC_GROUP_get0_generator(param_1);
    if (a == (EC_POINT *)0x0) {
      ERR_put_error(0x10,0xf1,0x71,"crypto/ec/ecp_nistz256.c",0x480);
    }
    else {
      lVar15 = *(long *)(param_1 + 0xa0);
      if (lVar15 == 0) {
LAB_002092e0:
        iVar7 = FUN_00209060(a);
        if (iVar7 == 0) {
          param_4 = param_4 + 1;
          iVar7 = (int)(param_4 * 8);
          local_148 = CRYPTO_malloc(iVar7,"crypto/ec/ecp_nistz256.c",0x511);
          uVar18 = 0;
          local_118 = local_148;
          if (local_148 == (void *)0x0) {
            __dest_00 = (void *)0x0;
            ERR_put_error(0x10,0xf1,0x41,"crypto/ec/ecp_nistz256.c",0x513);
            goto LAB_00209434;
          }
          __dest_00 = CRYPTO_malloc(iVar7,"crypto/ec/ecp_nistz256.c",0x517);
          if (__dest_00 == (void *)0x0) {
            ERR_put_error(0x10,0xf1,0x41,"crypto/ec/ecp_nistz256.c",0x519);
            goto LAB_00209434;
          }
          __n = param_4 * 8 - 8;
          memcpy(local_148,param_6,__n);
          *(BIGNUM **)((long)local_148 + __n) = param_3;
          memcpy(__dest_00,param_5,__n);
          *(EC_POINT **)((long)__dest_00 + __n) = a;
          local_168 = __dest_00;
          goto LAB_002096a8;
        }
        puVar17 = &DAT_001e2000;
LAB_002093cc:
        iVar7 = BN_num_bits(param_3);
        if (iVar7 < 0x101) {
          iVar7 = BN_is_negative(param_3);
          pBVar10 = param_3;
          if (iVar7 != 0) goto LAB_002093e8;
        }
        else {
LAB_002093e8:
          pBVar10 = BN_CTX_get(param_7);
          if (pBVar10 == (BIGNUM *)0x0) goto LAB_002092c4;
          iVar7 = BN_nnmod(pBVar10,param_3,*(BIGNUM **)(param_1 + 0x10),param_7);
          if (iVar7 == 0) {
            __dest_00 = (void *)0x0;
            ERR_put_error(0x10,0xf1,3,"crypto/ec/ecp_nistz256.c",0x4ae);
            local_118 = (void *)0x0;
            uVar18 = 0;
            goto LAB_00209434;
          }
        }
        pbVar14 = local_108;
        while( true ) {
          iVar7 = (int)pbVar14 - (int)local_108;
          iVar9 = FUN_001a46c4(pBVar10);
          if (iVar9 * 8 <= iVar7) break;
          lVar15 = FUN_001a4758(pBVar10);
          uVar12 = *(undefined8 *)(lVar15 + (long)(iVar7 >> 3) * 8);
          *pbVar14 = (byte)uVar12;
          pbVar14[1] = (byte)((ulong)uVar12 >> 8);
          pbVar14[2] = (byte)((ulong)uVar12 >> 0x10);
          pbVar14[3] = (byte)((ulong)uVar12 >> 0x18);
          pbVar14[4] = (byte)((ulong)uVar12 >> 0x20);
          pbVar14[5] = (byte)((ulong)uVar12 >> 0x28);
          pbVar14[6] = (byte)((ulong)uVar12 >> 0x30);
          pbVar14[7] = (byte)((ulong)uVar12 >> 0x38);
          pbVar14 = pbVar14 + 8;
        }
        lVar15 = (long)iVar7;
        do {
          local_108[lVar15] = 0;
          lVar15 = lVar15 + 1;
        } while ((int)lVar15 < 0x21);
        uVar13 = 6;
        uVar21 = FUN_0020881c((local_108[0] & 0x7f) << 1);
        FUN_00208750(&local_e0,puVar17,uVar21 >> 1 & 0x7fffffff);
        FUN_00207310(&local_a0,&local_c0);
        FUN_00208850(&local_c0,&local_a0,uVar21 & 1);
        __dest = auStack_80;
        uVar21 = local_e0 | uStack_d8 | local_d0 | local_c8 | local_c0 | uStack_b8 |
                 local_b0 | uStack_a8;
        local_90 = -(ulong)(-1 < (long)(uVar21 - 1 & (uVar21 ^ 0xffffffffffffffff)));
        local_a0 = local_90 & 1;
        local_98 = local_90 & 0xffffffff00000000;
        local_88 = local_90 & 0xfffffffe;
        do {
          puVar17 = puVar17 + 0x1000;
          uVar21 = uVar13 >> 3;
          uVar20 = (uint)uVar13;
          uVar8 = uVar20 + 7;
          uVar13 = (ulong)uVar8;
          uVar21 = FUN_0020881c(CONCAT11(local_108[(int)uVar21 + 1],local_108[uVar21]) >>
                                (ulong)(uVar20 & 7) & 0xff);
          FUN_00208750(__dest,puVar17,uVar21 >> 1 & 0x7fffffff);
          FUN_00207310(auStack_40,auStack_60);
          FUN_00208850(auStack_60,auStack_40,uVar21 & 1);
          FUN_00207d40(&local_e0,&local_e0,__dest);
        } while (uVar8 != 0x102);
        if (param_4 == 0) goto LAB_00209dac;
        __dest_00 = (void *)0x0;
        bVar5 = false;
        local_118 = (void *)0x0;
        goto LAB_002096b4;
      }
      point = EC_POINT_new(param_1);
      if (point != (EC_POINT *)0x0) {
        FUN_00208750(&local_e0,*(undefined8 *)(lVar15 + 0x10),1);
        iVar7 = FUN_001a477c(*(undefined8 *)(point + 0x10),&local_e0,4);
        if (((iVar7 != 0) &&
            (iVar7 = FUN_001a477c(*(undefined8 *)(point + 0x18),&local_c0,4), iVar7 != 0)) &&
           (iVar7 = FUN_001a477c(*(undefined8 *)(point + 0x20),&DAT_002b74a8,4), iVar7 != 0)) {
          *(undefined4 *)(point + 0x28) = 1;
          iVar7 = EC_POINT_cmp(param_1,a,point,param_7);
          if (iVar7 == 0) {
            puVar17 = *(undefined **)(lVar15 + 0x10);
          }
          else {
            puVar17 = (undefined *)0x0;
          }
          EC_POINT_free(point);
          if (puVar17 == (undefined *)0x0) goto LAB_002092e0;
          goto LAB_002093cc;
        }
        EC_POINT_free(point);
      }
    }
LAB_002092c4:
    __dest_00 = (void *)0x0;
    uVar18 = 0;
    local_118 = (void *)0x0;
    goto LAB_00209434;
  }
  if (param_4 == 0) {
LAB_00209dac:
    __dest_00 = (void *)0x0;
    local_118 = (void *)0x0;
  }
  else {
    __dest_00 = (void *)0x0;
    local_118 = (void *)0x0;
LAB_002096a8:
    bVar5 = true;
    __dest = &local_e0;
LAB_002096b4:
    if (param_4 * 0x10 + 6 < 0x1555556) {
      local_178 = CRYPTO_malloc((int)(param_4 * 0x600) + 0x220,"crypto/ec/ecp_nistz256.c",599);
      if (local_178 == (void *)0x0) goto LAB_002096cc;
      local_128 = CRYPTO_malloc((int)param_4 * 0x21,"crypto/ec/ecp_nistz256.c",0x259);
      if ((local_128 == (undefined1 *)0x0) ||
         (local_130 = CRYPTO_malloc((int)(param_4 << 3),"crypto/ec/ecp_nistz256.c",0x25a),
         local_130 == (void *)0x0)) goto LAB_002096d4;
      uVar21 = 0;
      lVar15 = ((ulong)local_178 & 0xffffffffffffffc0) + 0x40;
      __src = (void *)(lVar15 + param_4 * 0x600);
      lVar1 = (long)__src + 0x60;
      lVar2 = (long)__src + 0x20;
      local_150 = local_128;
      do {
        lVar16 = lVar15 + uVar21 * 0x600;
        iVar7 = BN_num_bits(*(BIGNUM **)((long)local_148 + uVar21 * 8));
        if ((iVar7 < 0x101) &&
           (iVar7 = BN_is_negative(*(undefined8 *)((long)local_148 + uVar21 * 8)), iVar7 == 0)) {
          *(undefined8 *)((long)local_130 + uVar21 * 8) =
               *(undefined8 *)((long)local_148 + uVar21 * 8);
        }
        else {
          pBVar10 = BN_CTX_get(param_7);
          if (pBVar10 == (BIGNUM *)0x0) goto LAB_002096f4;
          iVar7 = BN_nnmod(pBVar10,*(BIGNUM **)((long)local_148 + uVar21 * 8),
                           *(BIGNUM **)(param_1 + 0x10),param_7);
          if (iVar7 == 0) {
            ERR_put_error(0x10,0xf2,3,"crypto/ec/ecp_nistz256.c",0x26c);
            bVar6 = false;
            goto LAB_00209800;
          }
          *(BIGNUM **)((long)local_130 + uVar21 * 8) = pBVar10;
        }
        puVar19 = local_150;
        while( true ) {
          iVar7 = (int)puVar19 - (int)local_150;
          iVar9 = FUN_001a46c4(*(undefined8 *)((long)local_130 + uVar21 * 8));
          if (iVar9 * 8 <= iVar7) break;
          lVar11 = FUN_001a4758(*(undefined8 *)((long)local_130 + uVar21 * 8));
          uVar12 = *(undefined8 *)(lVar11 + (long)(iVar7 >> 3) * 8);
          *puVar19 = (char)uVar12;
          puVar19[1] = (char)((ulong)uVar12 >> 8);
          puVar19[2] = (char)((ulong)uVar12 >> 0x10);
          puVar19[3] = (char)((ulong)uVar12 >> 0x18);
          puVar19[4] = (char)((ulong)uVar12 >> 0x20);
          puVar19[5] = (char)((ulong)uVar12 >> 0x28);
          puVar19[6] = (char)((ulong)uVar12 >> 0x30);
          puVar19[7] = (char)((ulong)uVar12 >> 0x38);
          puVar19 = puVar19 + 8;
        }
        for (lVar11 = (long)iVar7; (int)lVar11 < 0x21; lVar11 = lVar11 + 1) {
          local_150[lVar11] = 0;
        }
        iVar7 = FUN_002088bc(__src,*(undefined8 *)(*(long *)((long)local_168 + uVar21 * 8) + 0x10));
        if (((iVar7 == 0) ||
            (iVar7 = FUN_002088bc(lVar2,*(undefined8 *)
                                         (*(long *)((long)local_168 + uVar21 * 8) + 0x18)),
            iVar7 == 0)) ||
           (iVar7 = FUN_002088bc((long)__src + 0x40,
                                 *(undefined8 *)(*(long *)((long)local_168 + uVar21 * 8) + 0x20)),
           iVar7 == 0)) {
          ERR_put_error(0x10,0xf2,0x92,"crypto/ec/ecp_nistz256.c",0x289);
          goto LAB_002096f4;
        }
        FUN_002084f0(lVar16,__src,1);
        FUN_002077e0(lVar1,__src);
        lVar11 = (long)__src + 0xc0;
        FUN_002084f0(lVar16,lVar1,2);
        FUN_002079c0(lVar11,lVar1,__src);
        FUN_002084f0(lVar16,lVar11,3);
        FUN_002077e0(lVar1,lVar1);
        lVar3 = (long)__src + 0x180;
        FUN_002084f0(lVar16,lVar1,4);
        FUN_002077e0(lVar11,lVar11);
        uVar21 = uVar21 + 1;
        FUN_002084f0(lVar16,lVar11,6);
        lVar4 = (long)__src + 0x120;
        FUN_002079c0(lVar4,lVar1,__src);
        FUN_002084f0(lVar16,lVar4,5);
        FUN_002079c0(lVar3,lVar11,__src);
        FUN_002084f0(lVar16,lVar3,7);
        FUN_002077e0(lVar1,lVar1);
        FUN_002084f0(lVar16,lVar1,8);
        FUN_002077e0(lVar11,lVar11);
        FUN_002084f0(lVar16,lVar11,0xc);
        FUN_002077e0(lVar4);
        FUN_002084f0(lVar16,lVar4,10);
        FUN_002077e0(lVar3,lVar3);
        FUN_002084f0(lVar16,lVar3,0xe);
        FUN_002079c0(lVar11,lVar11,__src);
        FUN_002084f0(lVar16,lVar11,0xd);
        FUN_002079c0(lVar4,lVar4,__src);
        FUN_002084f0(lVar16,lVar4,0xb);
        FUN_002079c0(lVar3,lVar3,__src);
        FUN_002084f0(lVar16,lVar3,0xf);
        FUN_002079c0(lVar11,lVar1,__src);
        FUN_002084f0(lVar16,lVar11,9);
        FUN_002077e0(lVar1,lVar1);
        FUN_002084f0(lVar16,lVar1,0x10);
        local_150 = local_150 + 0x21;
      } while (uVar21 < param_4);
      iVar7 = 0xff;
      lVar1 = (long)__src + 0x80;
      uVar21 = FUN_002087e8((byte)local_128[0x1f] >> 6);
      FUN_002085c0(__src,lVar15,uVar21 >> 1 & 0x7fffffff);
      memcpy(__dest,__src,0x60);
      do {
        uVar21 = (ulong)(iVar7 == 0xff);
        uVar8 = iVar7 - 1U >> 3;
        lVar16 = lVar15 + uVar21 * 0x600;
        puVar19 = local_128 + uVar21 * 0x21 + (ulong)uVar8;
        for (; uVar21 < param_4; uVar21 = uVar21 + 1) {
          uVar13 = FUN_002087e8(CONCAT11(puVar19[(ulong)(uVar8 + 1) - (ulong)uVar8],*puVar19) >>
                                (ulong)(iVar7 - 1U & 7) & 0x3f);
          FUN_002085c0(__src,lVar16,uVar13 >> 1 & 0x7fffffff);
          lVar16 = lVar16 + 0x600;
          FUN_00207310(lVar1,lVar2);
          FUN_00208850(lVar2,lVar1,uVar13 & 1);
          FUN_002079c0(__dest,__dest,__src);
          puVar19 = puVar19 + 0x21;
        }
        FUN_002077e0(__dest,__dest);
        iVar7 = iVar7 + -5;
        FUN_002077e0(__dest,__dest);
        FUN_002077e0(__dest,__dest);
        FUN_002077e0(__dest,__dest);
        FUN_002077e0(__dest,__dest);
      } while (iVar7 != 0);
      uVar21 = 0;
      do {
        uVar13 = FUN_002087e8(((byte)local_128[uVar21 * 0x21] & 0x1f) << 1);
        lVar16 = uVar21 * 0x600;
        uVar21 = uVar21 + 1;
        FUN_002085c0(__src,lVar15 + lVar16,uVar13 >> 1 & 0x7fffffff);
        FUN_00207310(lVar1,lVar2);
        FUN_00208850(lVar2,lVar1,uVar13 & 1);
        FUN_002079c0(__dest,__dest,__src);
      } while (uVar21 < param_4);
      bVar6 = true;
    }
    else {
LAB_002096cc:
      local_178 = (void *)0x0;
      local_128 = (undefined1 *)0x0;
LAB_002096d4:
      ERR_put_error(0x10,0xf2,0x41,"crypto/ec/ecp_nistz256.c",0x25b);
      local_130 = (void *)0x0;
LAB_002096f4:
      bVar6 = false;
    }
LAB_00209800:
    CRYPTO_free(local_178);
    CRYPTO_free(local_128);
    CRYPTO_free(local_130);
    uVar18 = 0;
    if (!bVar6) goto LAB_00209434;
    if (!bVar5) {
      FUN_002079c0(&local_e0,&local_e0,__dest);
    }
  }
  iVar7 = FUN_001a477c(*(undefined8 *)(param_2 + 0x10),&local_e0,4);
  uVar18 = 0;
  if (iVar7 != 0) {
    iVar7 = FUN_001a477c(*(undefined8 *)(param_2 + 0x18),&local_c0,4);
    uVar18 = 0;
    if (iVar7 != 0) {
      iVar7 = FUN_001a477c(*(undefined8 *)(param_2 + 0x20),&local_a0,4);
      uVar18 = 0;
      if (iVar7 != 0) {
        uVar18 = 1;
        uVar8 = FUN_00208ff4(*(undefined8 *)(param_2 + 0x20));
        *(uint *)(param_2 + 0x28) = uVar8 & 1;
      }
    }
  }
LAB_00209434:
  BN_CTX_end(param_7);
  CRYPTO_free(__dest_00);
  CRYPTO_free(local_118);
  return uVar18;
}

