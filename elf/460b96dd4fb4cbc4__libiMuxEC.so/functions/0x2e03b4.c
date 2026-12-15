// 功能：功能未能确认；可见对 BN_nnmod、BN_ucmp 的调用。
// rea decompile_all
// name: FUN_002e03b4
// address: 0x2e03b4
// body: available
// range: 0x2e03b4-0x2e03b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002e03b4(BIGNUM *param_1,BIGNUM *param_2,undefined8 param_3,BN_CTX *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  BIGNUM *pBVar12;
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  size_t __n;
  ulong uVar18;
  long lVar19;
  ulong *rp;
  ulong *puVar20;
  code *pcVar21;
  ulong *puVar22;
  undefined8 uVar23;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [48];
  
  if (param_2->neg != 0) {
LAB_002e040c:
    uVar10 = BN_nnmod(param_1,param_2,(BIGNUM *)&PTR_DAT_00346350,param_4);
    return uVar10;
  }
  puVar22 = param_2->d;
  iVar11 = param_2->top;
  iVar9 = BN_ucmp(param_2,(BIGNUM *)&PTR_LAB_003463c8);
  if (-1 < iVar9) goto LAB_002e040c;
  iVar9 = BN_ucmp((BIGNUM *)&PTR_DAT_00346350,param_2);
  if (iVar9 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  if (0 < iVar9) {
    if (param_2 == param_1) {
      return 1;
    }
    pBVar12 = BN_copy(param_1,param_2);
    return (uint)(pBVar12 != (BIGNUM *)0x0);
  }
  if (param_2 == param_1) {
    puVar20 = puVar22 + 2;
    rp = puVar22;
  }
  else {
    if ((param_1->dmax < 0xc) && (pBVar12 = bn_expand2(param_1,0xc), pBVar12 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = param_1->d;
    puVar20 = rp + 2;
    if (rp < puVar22 + 2 && puVar22 < puVar20) {
      *(int *)rp = (int)*puVar22;
      *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar22 + 4);
      *(int *)(rp + 1) = (int)puVar22[1];
      *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar22 + 0xc);
      *(int *)(rp + 2) = (int)puVar22[2];
      *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar22 + 0x14);
      *(int *)(rp + 3) = (int)puVar22[3];
      *(undefined4 *)((long)rp + 0x1c) = *(undefined4 *)((long)puVar22 + 0x1c);
      *(int *)(rp + 4) = (int)puVar22[4];
      *(undefined4 *)((long)rp + 0x24) = *(undefined4 *)((long)puVar22 + 0x24);
      *(int *)(rp + 5) = (int)puVar22[5];
      *(undefined4 *)((long)rp + 0x2c) = *(undefined4 *)((long)puVar22 + 0x2c);
    }
    else {
      uVar10 = (uint)-((ulong)puVar22 >> 2) & 3;
      uVar13 = (ulong)uVar10;
      if ((-((ulong)puVar22 >> 2) & 3) == 0) {
        uVar13 = *puVar22;
        rp[1] = puVar22[1];
        *rp = uVar13;
        uVar13 = puVar22[2];
        rp[3] = puVar22[3];
        rp[2] = uVar13;
        uVar13 = puVar22[4];
        rp[5] = puVar22[5];
        rp[4] = uVar13;
      }
      else {
        *(int *)rp = (int)*puVar22;
        if (uVar10 == 1) {
          iVar9 = 0xb;
        }
        else {
          *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar22 + 4);
          if (uVar10 == 3) {
            iVar9 = 9;
            *(int *)(rp + 1) = (int)puVar22[1];
          }
          else {
            iVar9 = 10;
            uVar10 = 2;
          }
        }
        lVar17 = uVar13 * 4;
        lVar16 = (long)(int)(uVar10 + 8);
        uVar23 = *(undefined8 *)((long)puVar22 + lVar17);
        ((undefined8 *)((long)rp + lVar17))[1] = ((undefined8 *)((long)puVar22 + lVar17))[1];
        *(undefined8 *)((long)rp + lVar17) = uVar23;
        uVar23 = *(undefined8 *)((long)puVar22 + lVar17 + 0x10);
        *(undefined8 *)((long)rp + lVar17 + 0x18) = *(undefined8 *)((long)puVar22 + lVar17 + 0x18);
        *(undefined8 *)((long)rp + lVar17 + 0x10) = uVar23;
        *(undefined4 *)((long)rp + lVar16 * 4) = *(undefined4 *)((long)puVar22 + lVar16 * 4);
        if ((iVar9 != 9) &&
           (lVar17 = lVar16 * 4 + 4,
           *(undefined4 *)((long)rp + lVar17) = *(undefined4 *)((long)puVar22 + lVar17), iVar9 != 10
           )) {
          lVar17 = lVar16 * 4 + 8;
          *(undefined4 *)((long)rp + lVar17) = *(undefined4 *)((long)puVar22 + lVar17);
        }
      }
    }
  }
  if (iVar11 < 0xd) {
    puVar14 = &uStack_60;
    iVar11 = 0;
  }
  else {
    puVar14 = memcpy(&uStack_60,puVar22 + 6,((ulong)(iVar11 - 0xd) + 1) * 4);
    iVar11 = iVar11 + -0xc;
    if (0xb < iVar11) goto LAB_002e05dc;
  }
  __n = ((ulong)(0xb - iVar11) + 1) * 4;
  if (0xb < iVar11) {
    __n = 4;
  }
  memset(puVar14 + iVar11,0,__n);
LAB_002e05dc:
  uVar13 = (ulong)uStack_60;
  uVar4 = (ulong)uStack_5c;
  uVar15 = (ulong)uStack_40;
  uVar5 = (ulong)uStack_3c;
  uVar1 = (ulong)uStack_38;
  uVar6 = (ulong)uStack_34;
  lVar17 = (uVar15 + uVar5 + uVar13 + (uint)*rp) - uVar6;
  pcVar21 = bn_sub_words;
  uVar2 = (ulong)uStack_58;
  uVar7 = (ulong)uStack_54;
  lVar16 = ((uVar6 + uVar1 + uVar4 + (ulong)*(uint *)((long)rp + 4) + (lVar17 >> 0x20)) - uVar13) -
           uVar15;
  uVar18 = (ulong)uStack_48;
  lVar19 = ((uVar6 + uVar2 + (ulong)(uint)rp[1] + (lVar16 >> 0x20)) - uVar4) - uVar5;
  *rp = CONCAT44((int)lVar16,(int)lVar17);
  lVar17 = (((uVar5 + uVar15 + uVar13 + uVar7 + (ulong)*(uint *)((long)rp + 0xc) + (lVar19 >> 0x20))
            - uVar2) - uVar1) - uVar6;
  uVar3 = (ulong)uStack_50;
  uVar8 = (ulong)uStack_4c;
  rp[1] = CONCAT44((int)lVar17,(int)lVar19);
  lVar17 = ((uVar1 + uVar15 + uVar13 + uVar4 + uVar3 + (ulong)(uint)rp[2] + (lVar17 >> 0x20) +
                                                       uVar5 * 2) - uVar7) + uVar6 * -2;
  uVar13 = (ulong)uStack_44;
  lVar16 = (uVar6 + uVar5 + uVar4 + uVar2 + uVar8 + (ulong)*(uint *)((long)rp + 0x14) +
                                                    (lVar17 >> 0x20) + uVar1 * 2) - uVar3;
  rp[2] = CONCAT44((int)lVar16,(int)lVar17);
  lVar17 = (uVar1 + uVar2 + uVar7 + uVar18 + (ulong)(uint)rp[3] + (lVar16 >> 0x20) + uVar6 * 2) -
           uVar8;
  lVar16 = (uVar6 + uVar7 + uVar3 + uVar13 + (ulong)*(uint *)((long)rp + 0x1c) + (lVar17 >> 0x20)) -
           uVar18;
  lVar19 = (uVar3 + uVar8 + uVar15 + (ulong)(uint)rp[4] + (lVar16 >> 0x20)) - uVar13;
  rp[3] = CONCAT44((int)lVar16,(int)lVar17);
  lVar17 = (uVar8 + uVar18 + uVar5 + (ulong)*(uint *)((long)rp + 0x24) + (lVar19 >> 0x20)) - uVar15;
  lVar16 = (uVar18 + uVar13 + uVar1 + (ulong)(uint)rp[5] + (lVar17 >> 0x20)) - uVar5;
  rp[4] = CONCAT44((int)lVar17,(int)lVar19);
  lVar17 = (uVar13 + uVar15 + uVar6 + (ulong)*(uint *)((long)rp + 0x2c) + (lVar16 >> 0x20)) - uVar1;
  rp[5] = CONCAT44((int)lVar17,(int)lVar16);
  uVar10 = (uint)((ulong)lVar17 >> 0x20);
  if (lVar17 >> 0x20 < 1) {
    uVar13 = 0xffffffffffffffff;
    if (lVar17 >> 0x20 != 0) {
      uVar15 = bn_add_words(rp,rp,(ulong *)(&DAT_003122c0 + (long)(int)~uVar10 * 0x30),0xc);
      uVar13 = -(long)(int)uVar15;
      pcVar21 = (code *)((long)(int)uVar15 - 1U & (ulong)bn_add_words | uVar13 & (ulong)bn_sub_words
                        );
    }
  }
  else {
    uVar13 = bn_sub_words(rp,rp,(ulong *)(&DAT_003122c0 + (long)(int)(uVar10 - 1) * 0x30),0xc);
    uVar13 = -(long)(int)uVar13;
  }
  uVar15 = (*pcVar21)(auStack_30,rp,&DAT_003122c0,0xc);
  puVar22 = (ulong *)(((ulong)rp ^ (ulong)auStack_30) & uVar13 & -(uVar15 & 0xffffffff) ^
                     (ulong)auStack_30);
  if (puVar22 < puVar20 && rp < puVar22 + 2) {
    *(int *)rp = (int)*puVar22;
    *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar22 + 4);
    *(int *)(rp + 1) = (int)puVar22[1];
    *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar22 + 0xc);
    *(int *)(rp + 2) = (int)puVar22[2];
    *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar22 + 0x14);
    *(int *)(rp + 3) = (int)puVar22[3];
    *(undefined4 *)((long)rp + 0x1c) = *(undefined4 *)((long)puVar22 + 0x1c);
    *(int *)(rp + 4) = (int)puVar22[4];
    *(undefined4 *)((long)rp + 0x24) = *(undefined4 *)((long)puVar22 + 0x24);
    *(int *)(rp + 5) = (int)puVar22[5];
    *(undefined4 *)((long)rp + 0x2c) = *(undefined4 *)((long)puVar22 + 0x2c);
  }
  else {
    uVar10 = (uint)-((ulong)puVar22 >> 2) & 3;
    uVar13 = (ulong)uVar10;
    if ((-((ulong)puVar22 >> 2) & 3) == 0) {
      uVar13 = *puVar22;
      rp[1] = puVar22[1];
      *rp = uVar13;
      uVar13 = puVar22[2];
      rp[3] = puVar22[3];
      rp[2] = uVar13;
      uVar13 = puVar22[4];
      rp[5] = puVar22[5];
      rp[4] = uVar13;
    }
    else {
      *(int *)rp = (int)*puVar22;
      if (uVar10 == 1) {
        iVar11 = 0xb;
      }
      else {
        *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar22 + 4);
        if (uVar10 == 3) {
          iVar11 = 9;
          *(int *)(rp + 1) = (int)puVar22[1];
        }
        else {
          iVar11 = 10;
          uVar10 = 2;
        }
      }
      lVar17 = uVar13 * 4;
      lVar16 = (long)(int)(uVar10 + 8);
      uVar23 = *(undefined8 *)((long)puVar22 + lVar17);
      ((undefined8 *)((long)rp + lVar17))[1] = ((undefined8 *)((long)puVar22 + lVar17))[1];
      *(undefined8 *)((long)rp + lVar17) = uVar23;
      uVar23 = *(undefined8 *)((long)puVar22 + lVar17 + 0x10);
      *(undefined8 *)((long)rp + lVar17 + 0x18) = *(undefined8 *)((long)puVar22 + lVar17 + 0x18);
      *(undefined8 *)((long)rp + lVar17 + 0x10) = uVar23;
      *(undefined4 *)((long)rp + lVar16 * 4) = *(undefined4 *)((long)puVar22 + lVar16 * 4);
      if ((iVar11 != 9) &&
         (lVar17 = lVar16 * 4 + 4,
         *(undefined4 *)((long)rp + lVar17) = *(undefined4 *)((long)puVar22 + lVar17), iVar11 != 10)
         ) {
        lVar17 = lVar16 * 4 + 8;
        *(undefined4 *)((long)rp + lVar17) = *(undefined4 *)((long)puVar22 + lVar17);
      }
    }
  }
  puVar22 = param_1->d;
  iVar11 = 0xc;
  param_1->top = 0xc;
  if (*(int *)((long)puVar22 + 0x2c) == 0) {
    if ((int)puVar22[5] == 0) {
      if (*(int *)((long)puVar22 + 0x24) == 0) {
        if ((int)puVar22[4] == 0) {
          if (*(int *)((long)puVar22 + 0x1c) == 0) {
            if ((int)puVar22[3] == 0) {
              if (*(int *)((long)puVar22 + 0x14) == 0) {
                if ((int)puVar22[2] == 0) {
                  if (*(int *)((long)puVar22 + 0xc) == 0) {
                    if ((int)puVar22[1] == 0) {
                      if (*(int *)((long)puVar22 + 4) == 0) {
                        if ((int)*puVar22 == 0) {
                          param_1->top = 0;
                          param_1->neg = 0;
                          return 1;
                        }
                        iVar11 = 1;
                      }
                      else {
                        iVar11 = 2;
                      }
                    }
                    else {
                      iVar11 = 3;
                    }
                  }
                  else {
                    iVar11 = 4;
                  }
                }
                else {
                  iVar11 = 5;
                }
              }
              else {
                iVar11 = 6;
              }
            }
            else {
              iVar11 = 7;
            }
          }
          else {
            iVar11 = 8;
          }
        }
        else {
          iVar11 = 9;
        }
      }
      else {
        iVar11 = 10;
      }
    }
    else {
      iVar11 = 0xb;
    }
  }
  param_1->top = iVar11;
  return 1;
}

