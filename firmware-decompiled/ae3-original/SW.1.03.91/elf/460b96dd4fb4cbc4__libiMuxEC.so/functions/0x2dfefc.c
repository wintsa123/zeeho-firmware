// 功能：功能未能确认；可见对 BN_nnmod、BN_ucmp 的调用。
// rea decompile_all
// name: FUN_002dfefc
// address: 0x2dfefc
// body: available
// range: 0x2dfefc-0x2dfeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002dfefc(BIGNUM *param_1,BIGNUM *param_2,undefined8 param_3,BN_CTX *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  BIGNUM *pBVar10;
  uint *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  size_t __n;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong *rp;
  code *pcVar17;
  ulong uVar18;
  ulong *puVar19;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [32];
  
  if (param_2->neg != 0) {
LAB_002dff54:
    uVar8 = BN_nnmod(param_1,param_2,(BIGNUM *)&PTR_DAT_00346338,param_4);
    return uVar8;
  }
  puVar19 = param_2->d;
  iVar9 = param_2->top;
  iVar7 = BN_ucmp(param_2,(BIGNUM *)&PTR_LAB_003463b0);
  if (-1 < iVar7) goto LAB_002dff54;
  iVar7 = BN_ucmp((BIGNUM *)&PTR_DAT_00346338,param_2);
  if (iVar7 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  if (0 < iVar7) {
    if (param_2 == param_1) {
      return 1;
    }
    pBVar10 = BN_copy(param_1,param_2);
    return (uint)(pBVar10 != (BIGNUM *)0x0);
  }
  if (param_2 == param_1) {
    rp = puVar19;
  }
  else {
    if ((param_1->dmax < 8) && (pBVar10 = bn_expand2(param_1,8), pBVar10 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = param_1->d;
    *(int *)rp = (int)*puVar19;
    *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar19 + 4);
    *(int *)(rp + 1) = (int)puVar19[1];
    *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar19 + 0xc);
    *(int *)(rp + 2) = (int)puVar19[2];
    *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar19 + 0x14);
    *(int *)(rp + 3) = (int)puVar19[3];
    *(undefined4 *)((long)rp + 0x1c) = *(undefined4 *)((long)puVar19 + 0x1c);
  }
  if (iVar9 < 9) {
    puVar11 = &uStack_40;
    iVar9 = 0;
  }
  else {
    puVar11 = memcpy(&uStack_40,puVar19 + 4,((ulong)(iVar9 - 9) + 1) * 4);
    iVar9 = iVar9 + -8;
    if (7 < iVar9) goto LAB_002e00bc;
  }
  __n = ((ulong)(7 - iVar9) + 1) * 4;
  if (7 < iVar9) {
    __n = 4;
  }
  memset(puVar11 + iVar9,0,__n);
LAB_002e00bc:
  uVar18 = (ulong)uStack_40;
  uVar3 = (ulong)uStack_3c;
  uVar12 = (ulong)uStack_38;
  uVar4 = (ulong)uStack_34;
  uVar1 = (ulong)uStack_30;
  uVar5 = (ulong)uStack_2c;
  uVar2 = (ulong)uStack_28;
  uVar6 = (ulong)uStack_24;
  pcVar17 = bn_sub_words;
  lVar15 = ((((uVar3 + uVar18 + (uint)*rp) - uVar4) - uVar1) - uVar5) - uVar2;
  lVar16 = ((((uVar12 + uVar3 + (ulong)*(uint *)((long)rp + 4) + (lVar15 >> 0x20)) - uVar1) - uVar5)
           - uVar2) - uVar6;
  lVar14 = (((uVar4 + uVar12 + (ulong)(uint)rp[1] + (lVar16 >> 0x20)) - uVar5) - uVar2) - uVar6;
  *rp = CONCAT44((int)lVar16,(int)lVar15);
  lVar15 = (((uVar5 + (ulong)*(uint *)((long)rp + 0xc) + (lVar14 >> 0x20) + uVar4 * 2 + uVar1 * 2) -
            uVar6) - uVar18) - uVar3;
  rp[1] = CONCAT44((int)lVar15,(int)lVar14);
  lVar14 = ((uVar2 + (ulong)(uint)rp[2] + (lVar15 >> 0x20) + uVar1 * 2 + uVar5 * 2) - uVar3) -
           uVar12;
  lVar15 = ((uVar6 + (ulong)*(uint *)((long)rp + 0x14) + (lVar14 >> 0x20) + uVar5 * 2 + uVar2 * 2) -
           uVar12) - uVar4;
  rp[2] = CONCAT44((int)lVar15,(int)lVar14);
  lVar14 = ((uVar5 + (ulong)(uint)rp[3] + (lVar15 >> 0x20) + uVar2 * 3 + uVar6 * 2) - uVar18) -
           uVar3;
  lVar15 = ((((uVar18 + (ulong)*(uint *)((long)rp + 0x1c) + (lVar14 >> 0x20) + uVar6 * 3) - uVar12)
            - uVar4) - uVar1) - uVar5;
  rp[3] = CONCAT44((int)lVar15,(int)lVar14);
  uVar8 = (uint)((ulong)lVar15 >> 0x20);
  if (lVar15 >> 0x20 < 1) {
    uVar18 = 0xffffffffffffffff;
    if (lVar15 >> 0x20 != 0) {
      uVar8 = ~uVar8;
      uVar12 = bn_add_words(rp,rp,(ulong *)(&DAT_00312220 +
                                           (-(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 |
                                           (ulong)uVar8 << 5)),8);
      uVar18 = -(long)(int)uVar12;
      pcVar17 = (code *)((long)(int)uVar12 - 1U & (ulong)bn_add_words | uVar18 & (ulong)bn_sub_words
                        );
    }
  }
  else {
    uVar8 = uVar8 - 1;
    uVar18 = bn_sub_words(rp,rp,(ulong *)(&DAT_00312220 +
                                         (-(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 |
                                         (ulong)uVar8 << 5)),8);
    uVar18 = -(long)(int)uVar18;
  }
  uVar12 = (*pcVar17)(auStack_20,rp,&DAT_00312220,8);
  puVar19 = param_1->d;
  iVar9 = 8;
  puVar13 = (undefined4 *)
            (((ulong)rp ^ (ulong)auStack_20) & uVar18 & -(uVar12 & 0xffffffff) ^ (ulong)auStack_20);
  *(undefined4 *)rp = *puVar13;
  *(undefined4 *)((long)rp + 4) = puVar13[1];
  *(undefined4 *)(rp + 1) = puVar13[2];
  *(undefined4 *)((long)rp + 0xc) = puVar13[3];
  *(undefined4 *)(rp + 2) = puVar13[4];
  *(undefined4 *)((long)rp + 0x14) = puVar13[5];
  *(undefined4 *)(rp + 3) = puVar13[6];
  *(undefined4 *)((long)rp + 0x1c) = puVar13[7];
  param_1->top = 8;
  if (*(int *)((long)puVar19 + 0x1c) == 0) {
    if ((int)puVar19[3] == 0) {
      if (*(int *)((long)puVar19 + 0x14) == 0) {
        if ((int)puVar19[2] == 0) {
          if (*(int *)((long)puVar19 + 0xc) == 0) {
            if ((int)puVar19[1] == 0) {
              if (*(int *)((long)puVar19 + 4) == 0) {
                if ((int)*puVar19 == 0) {
                  param_1->top = 0;
                  param_1->neg = 0;
                  return 1;
                }
                iVar9 = 1;
              }
              else {
                iVar9 = 2;
              }
            }
            else {
              iVar9 = 3;
            }
          }
          else {
            iVar9 = 4;
          }
        }
        else {
          iVar9 = 5;
        }
      }
      else {
        iVar9 = 6;
      }
    }
    else {
      iVar9 = 7;
    }
  }
  param_1->top = iVar9;
  return 1;
}

