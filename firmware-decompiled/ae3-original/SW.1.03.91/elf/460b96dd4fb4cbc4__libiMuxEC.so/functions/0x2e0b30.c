// 功能：功能未能确认；可见对 BN_nnmod、BN_ucmp 的调用。
// rea decompile_all
// name: BN_nist_mod_521
// address: 0x2e0b30
// body: available
// range: 0x2e0b30-0x2e12db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_nist_mod_521(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  long lVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  int iVar9;
  uint uVar10;
  size_t __n;
  uint uVar11;
  uint uVar12;
  ulong *rp;
  ulong *puVar13;
  ulong *puVar14;
  undefined8 uVar15;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  if (a->neg != 0) {
LAB_002e0b84:
    iVar3 = BN_nnmod(r,a,(BIGNUM *)&PTR_DAT_00346368,ctx);
    return iVar3;
  }
  puVar14 = a->d;
  iVar3 = a->top;
  iVar2 = BN_ucmp(a,(BIGNUM *)&PTR_LAB_003463e0);
  if (-1 < iVar2) goto LAB_002e0b84;
  iVar2 = BN_ucmp((BIGNUM *)&PTR_DAT_00346368,a);
  if (iVar2 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar2) {
    if (a == r) {
      return 1;
    }
    pBVar4 = BN_copy(r,a);
    return (uint)(pBVar4 != (BIGNUM *)0x0);
  }
  if (a == r) {
    puVar13 = puVar14 + 2;
    rp = puVar14;
  }
  else {
    if ((r->dmax < 0x11) && (pBVar4 = bn_expand2(r,0x11), pBVar4 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    puVar7 = puVar14 + 2;
    puVar13 = rp + 2;
    if (puVar14 < puVar13 && rp < puVar7) {
      *(int *)rp = (int)*puVar14;
      *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar14 + 4);
      *(int *)(rp + 1) = (int)puVar14[1];
      *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar14 + 0xc);
      *(int *)(rp + 2) = (int)puVar14[2];
      *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar14 + 0x14);
      *(int *)(rp + 3) = (int)puVar14[3];
      *(undefined4 *)((long)rp + 0x1c) = *(undefined4 *)((long)puVar14 + 0x1c);
      *(int *)(rp + 4) = (int)puVar14[4];
      *(undefined4 *)((long)rp + 0x24) = *(undefined4 *)((long)puVar14 + 0x24);
      *(int *)(rp + 5) = (int)puVar14[5];
      *(undefined4 *)((long)rp + 0x2c) = *(undefined4 *)((long)puVar14 + 0x2c);
      *(int *)(rp + 6) = (int)puVar14[6];
      *(undefined4 *)((long)rp + 0x34) = *(undefined4 *)((long)puVar14 + 0x34);
      *(int *)(rp + 7) = (int)puVar14[7];
      *(undefined4 *)((long)rp + 0x3c) = *(undefined4 *)((long)puVar14 + 0x3c);
      *(int *)(rp + 8) = (int)puVar14[8];
    }
    else {
      uVar11 = (uint)-((ulong)puVar14 >> 2) & 3;
      if ((-((ulong)puVar14 >> 2) & 3) == 0) {
        uVar6 = *puVar14;
        uVar11 = 0x11;
        uVar12 = 4;
        iVar2 = 0x11;
        uVar10 = 0;
        rp[1] = puVar14[1];
        *rp = uVar6;
        puVar8 = puVar13;
      }
      else {
        *(int *)rp = (int)*puVar14;
        uVar10 = uVar11;
        if (uVar11 == 1) {
          iVar2 = 0x10;
        }
        else {
          *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar14 + 4);
          if (uVar11 == 3) {
            iVar2 = 0xe;
            *(int *)(rp + 1) = (int)puVar14[1];
          }
          else {
            iVar2 = 0xf;
            uVar10 = 2;
          }
        }
        lVar5 = (ulong)uVar11 * 4;
        uVar11 = 0x11 - uVar11;
        puVar7 = (ulong *)((long)puVar14 + lVar5 + 0x10);
        uVar15 = *(undefined8 *)((long)puVar14 + lVar5);
        uVar12 = uVar11 >> 2;
        ((undefined8 *)((long)rp + lVar5))[1] = ((undefined8 *)((long)puVar14 + lVar5))[1];
        *(undefined8 *)((long)rp + lVar5) = uVar15;
        puVar8 = (ulong *)((long)rp + lVar5 + 0x10);
      }
      uVar6 = *puVar7;
      puVar8[1] = puVar7[1];
      *puVar8 = uVar6;
      uVar6 = puVar7[2];
      puVar8[3] = puVar7[3];
      puVar8[2] = uVar6;
      if (uVar12 == 4) {
        uVar6 = puVar7[4];
        iVar9 = uVar10 + 0x10;
        iVar2 = iVar2 + -0x10;
        puVar8[5] = puVar7[5];
        puVar8[4] = uVar6;
        if (uVar11 == 0x10) goto LAB_002e0d30;
      }
      else {
        iVar9 = uVar10 + 0xc;
        iVar2 = iVar2 + -0xc;
      }
      lVar5 = (long)iVar9;
      *(undefined4 *)((long)rp + lVar5 * 4) = *(undefined4 *)((long)puVar14 + lVar5 * 4);
      if ((iVar2 != 1) &&
         (lVar1 = lVar5 * 4 + 4,
         *(undefined4 *)((long)rp + lVar1) = *(undefined4 *)((long)puVar14 + lVar1), iVar2 != 2)) {
        lVar5 = lVar5 * 4 + 8;
        *(undefined4 *)((long)rp + lVar5) = *(undefined4 *)((long)puVar14 + lVar5);
      }
    }
  }
LAB_002e0d30:
  uVar11 = iVar3 - 0x10;
  if ((int)uVar11 < 1) {
    uVar11 = 0;
LAB_002e0dd8:
    __n = ((ulong)(0x10 - uVar11) + 1) * 4;
    if (0x10 < (int)uVar11) {
      __n = 4;
    }
    memset((void *)((long)&local_50 + (long)(int)uVar11 * 4),0,__n);
  }
  else {
    if (puVar14 + 8 < &local_40 && &local_50 < puVar14 + 10 || uVar11 < 6) {
      lVar5 = 0;
      do {
        *(undefined4 *)((long)&local_50 + lVar5) = *(undefined4 *)((long)puVar14 + lVar5 + 0x40);
        lVar5 = lVar5 + 4;
      } while (lVar5 != ((ulong)(iVar3 - 0x11) + 1) * 4);
    }
    else {
      lVar5 = 0;
      uVar12 = 0;
      do {
        uVar12 = uVar12 + 1;
        uVar15 = *(undefined8 *)((long)puVar14 + lVar5 + 0x40);
        *(undefined8 *)((long)&uStack_48 + lVar5) = *(undefined8 *)((long)puVar14 + lVar5 + 0x48);
        *(undefined8 *)((long)&local_50 + lVar5) = uVar15;
        lVar5 = lVar5 + 0x10;
      } while (uVar12 < uVar11 >> 2);
      uVar12 = uVar11 & 0xfffffffc;
      if (uVar11 != uVar12) {
        lVar5 = (long)(int)uVar12;
        *(undefined4 *)((long)&local_50 + lVar5 * 4) =
             *(undefined4 *)((long)puVar14 + lVar5 * 4 + 0x40);
        if (((int)(uVar12 + 1) < (int)uVar11) &&
           (*(undefined4 *)((long)&local_50 + lVar5 * 4 + 4) =
                 *(undefined4 *)((long)puVar14 + lVar5 * 4 + 0x44), (int)(uVar12 + 2) < (int)uVar11)
           ) {
          *(undefined4 *)((long)&uStack_48 + lVar5 * 4) =
               *(undefined4 *)((long)puVar14 + lVar5 * 4 + 0x48);
        }
      }
    }
    if ((int)uVar11 < 0x11) goto LAB_002e0dd8;
  }
  local_50._0_4_ = (undefined4)(CONCAT44(local_50._4_4_,(undefined4)local_50) >> 9);
  local_50._4_4_ = (undefined4)(CONCAT44((undefined4)uStack_48,local_50._4_4_) >> 9);
  uStack_48._0_4_ = (undefined4)(CONCAT44(uStack_48._4_4_,(undefined4)uStack_48) >> 9);
  uStack_48._4_4_ = (undefined4)(CONCAT44(local_40,uStack_48._4_4_) >> 9);
  local_40 = (undefined4)(CONCAT44(uStack_3c,local_40) >> 9);
  uStack_3c = (undefined4)(CONCAT44(local_38,uStack_3c) >> 9);
  local_38 = (undefined4)(CONCAT44(uStack_34,local_38) >> 9);
  uStack_34 = (undefined4)(CONCAT44(local_30,uStack_34) >> 9);
  local_30 = (undefined4)(CONCAT44(uStack_2c,local_30) >> 9);
  uStack_2c = (undefined4)(CONCAT44(local_28,uStack_2c) >> 9);
  local_28 = (undefined4)(CONCAT44(uStack_24,local_28) >> 9);
  uStack_24 = (undefined4)(CONCAT44(local_20,uStack_24) >> 9);
  local_20 = (undefined4)(CONCAT44(uStack_1c,local_20) >> 9);
  uStack_1c = (undefined4)(CONCAT44(local_18,uStack_1c) >> 9);
  local_18 = (undefined4)(CONCAT44(local_14,local_18) >> 9);
  local_14 = (undefined4)(CONCAT44(local_10,local_14) >> 9);
  local_10 = local_10 >> 9;
  *(uint *)(rp + 8) = (uint)rp[8] & 0x1ff;
  bn_add_words(rp,rp,&local_50,0x11);
  uVar6 = bn_sub_words(&local_50,rp,(ulong *)&DAT_003123b0,0x11);
  puVar7 = (ulong *)((ulong)&local_50 & (uVar6 & 0xffffffff) - 1 | (ulong)rp & -(uVar6 & 0xffffffff)
                    );
  puVar14 = puVar7 + 2;
  if (rp < puVar14 && puVar7 < puVar13) {
    *(int *)rp = (int)*puVar7;
    *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar7 + 4);
    *(int *)(rp + 1) = (int)puVar7[1];
    *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar7 + 0xc);
    *(int *)(rp + 2) = (int)puVar7[2];
    *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar7 + 0x14);
    *(int *)(rp + 3) = (int)puVar7[3];
    *(undefined4 *)((long)rp + 0x1c) = *(undefined4 *)((long)puVar7 + 0x1c);
    *(int *)(rp + 4) = (int)puVar7[4];
    *(undefined4 *)((long)rp + 0x24) = *(undefined4 *)((long)puVar7 + 0x24);
    *(int *)(rp + 5) = (int)puVar7[5];
    *(undefined4 *)((long)rp + 0x2c) = *(undefined4 *)((long)puVar7 + 0x2c);
    *(int *)(rp + 6) = (int)puVar7[6];
    *(undefined4 *)((long)rp + 0x34) = *(undefined4 *)((long)puVar7 + 0x34);
    *(int *)(rp + 7) = (int)puVar7[7];
    *(undefined4 *)((long)rp + 0x3c) = *(undefined4 *)((long)puVar7 + 0x3c);
    *(int *)(rp + 8) = (int)puVar7[8];
  }
  else {
    uVar11 = (uint)-((ulong)puVar7 >> 2) & 3;
    if ((-((ulong)puVar7 >> 2) & 3) == 0) {
      uVar6 = *puVar7;
      iVar3 = 0x11;
      uVar12 = 4;
      uVar10 = 0;
      uVar11 = 0x11;
      rp[1] = puVar7[1];
      *rp = uVar6;
    }
    else {
      *(int *)rp = (int)*puVar7;
      uVar10 = uVar11;
      if (uVar11 == 1) {
        iVar3 = 0x10;
      }
      else {
        *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar7 + 4);
        if (uVar11 == 3) {
          iVar3 = 0xe;
          *(int *)(rp + 1) = (int)puVar7[1];
        }
        else {
          iVar3 = 0xf;
          uVar10 = 2;
        }
      }
      lVar5 = (ulong)uVar11 * 4;
      uVar11 = 0x11 - uVar11;
      puVar14 = (ulong *)((long)puVar7 + lVar5 + 0x10);
      uVar15 = *(undefined8 *)((long)puVar7 + lVar5);
      uVar12 = uVar11 >> 2;
      puVar13 = (ulong *)((long)rp + lVar5 + 0x10);
      ((undefined8 *)((long)rp + lVar5))[1] = ((undefined8 *)((long)puVar7 + lVar5))[1];
      *(undefined8 *)((long)rp + lVar5) = uVar15;
    }
    uVar6 = *puVar14;
    puVar13[1] = puVar14[1];
    *puVar13 = uVar6;
    uVar6 = puVar14[2];
    puVar13[3] = puVar14[3];
    puVar13[2] = uVar6;
    if (uVar12 == 4) {
      uVar6 = puVar14[4];
      iVar2 = uVar10 + 0x10;
      iVar3 = iVar3 + -0x10;
      puVar13[5] = puVar14[5];
      puVar13[4] = uVar6;
      if (uVar11 == 0x10) goto LAB_002e0fbc;
    }
    else {
      iVar2 = uVar10 + 0xc;
      iVar3 = iVar3 + -0xc;
    }
    lVar5 = (long)iVar2;
    *(undefined4 *)((long)rp + lVar5 * 4) = *(undefined4 *)((long)puVar7 + lVar5 * 4);
    if ((iVar3 != 1) &&
       (lVar1 = lVar5 * 4 + 4,
       *(undefined4 *)((long)rp + lVar1) = *(undefined4 *)((long)puVar7 + lVar1), iVar3 != 2)) {
      lVar5 = lVar5 * 4 + 8;
      *(undefined4 *)((long)rp + lVar5) = *(undefined4 *)((long)puVar7 + lVar5);
    }
  }
LAB_002e0fbc:
  puVar14 = r->d;
  iVar3 = 0x11;
  r->top = 0x11;
  if ((int)puVar14[8] == 0) {
    if (*(int *)((long)puVar14 + 0x3c) == 0) {
      if ((int)puVar14[7] == 0) {
        if (*(int *)((long)puVar14 + 0x34) == 0) {
          if ((int)puVar14[6] == 0) {
            if (*(int *)((long)puVar14 + 0x2c) == 0) {
              if ((int)puVar14[5] == 0) {
                if (*(int *)((long)puVar14 + 0x24) == 0) {
                  if ((int)puVar14[4] == 0) {
                    if (*(int *)((long)puVar14 + 0x1c) == 0) {
                      if ((int)puVar14[3] == 0) {
                        if (*(int *)((long)puVar14 + 0x14) == 0) {
                          if ((int)puVar14[2] == 0) {
                            if (*(int *)((long)puVar14 + 0xc) == 0) {
                              if ((int)puVar14[1] == 0) {
                                if (*(int *)((long)puVar14 + 4) == 0) {
                                  if ((int)*puVar14 == 0) {
                                    r->top = 0;
                                    r->neg = 0;
                                    return 1;
                                  }
                                  iVar3 = 1;
                                }
                                else {
                                  iVar3 = 2;
                                }
                              }
                              else {
                                iVar3 = 3;
                              }
                            }
                            else {
                              iVar3 = 4;
                            }
                          }
                          else {
                            iVar3 = 5;
                          }
                        }
                        else {
                          iVar3 = 6;
                        }
                      }
                      else {
                        iVar3 = 7;
                      }
                    }
                    else {
                      iVar3 = 8;
                    }
                  }
                  else {
                    iVar3 = 9;
                  }
                }
                else {
                  iVar3 = 10;
                }
              }
              else {
                iVar3 = 0xb;
              }
            }
            else {
              iVar3 = 0xc;
            }
          }
          else {
            iVar3 = 0xd;
          }
        }
        else {
          iVar3 = 0xe;
        }
      }
      else {
        iVar3 = 0xf;
      }
    }
    else {
      iVar3 = 0x10;
    }
  }
  r->top = iVar3;
  return 1;
}

