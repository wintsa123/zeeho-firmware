// 功能：功能未能确认；可见对 BN_nnmod、BN_ucmp 的调用。
// rea decompile_all
// name: BN_nist_mod_224
// address: 0x2dfaf8
// body: available
// range: 0x2dfaf8-0x2dfefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_nist_mod_224(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  BIGNUM *pBVar4;
  uint *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  size_t __n;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong *rp;
  code *pcVar11;
  ulong uVar12;
  ulong *puVar13;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  undefined1 auStack_20 [32];
  
  if (a->neg != 0) {
LAB_002dfb4c:
    iVar2 = BN_nnmod(r,a,(BIGNUM *)&PTR_DAT_00346320,ctx);
    return iVar2;
  }
  iVar2 = a->top;
  puVar13 = a->d;
  iVar1 = BN_ucmp(a,(BIGNUM *)&PTR_LAB_00346398);
  if (-1 < iVar1) goto LAB_002dfb4c;
  iVar1 = BN_ucmp((BIGNUM *)&PTR_DAT_00346320,a);
  if (iVar1 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar1) {
    if (a == r) {
      return 1;
    }
    pBVar4 = BN_copy(r,a);
    return (uint)(pBVar4 != (BIGNUM *)0x0);
  }
  if (a == r) {
    rp = puVar13;
  }
  else {
    if ((r->dmax < 7) && (pBVar4 = bn_expand2(r,7), pBVar4 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    *(int *)rp = (int)*puVar13;
    *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar13 + 4);
    *(int *)(rp + 1) = (int)puVar13[1];
    *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar13 + 0xc);
    *(int *)(rp + 2) = (int)puVar13[2];
    *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar13 + 0x14);
    *(int *)(rp + 3) = (int)puVar13[3];
  }
  if (iVar2 < 8) {
    puVar5 = &local_40;
    iVar2 = 0;
  }
  else {
    puVar5 = memcpy(&local_40,(undefined4 *)((long)puVar13 + 0x1c),((ulong)(iVar2 - 8) + 1) * 4);
    iVar2 = iVar2 + -7;
    if (6 < iVar2) goto LAB_002dfcac;
  }
  __n = ((ulong)(6 - iVar2) + 1) * 4;
  if (6 < iVar2) {
    __n = 4;
  }
  memset(puVar5 + iVar2,0,__n);
LAB_002dfcac:
  uVar12 = (ulong)local_30;
  uVar6 = (ulong)uStack_2c;
  lVar9 = ((ulong)(uint)*rp - (ulong)local_40) - uVar12;
  uVar10 = (ulong)local_28;
  lVar8 = (((ulong)*(uint *)((long)rp + 4) + (lVar9 >> 0x20)) - (ulong)uStack_3c) - uVar6;
  *(int *)rp = (int)lVar9;
  *(int *)((long)rp + 4) = (int)lVar8;
  lVar8 = (((ulong)(uint)rp[1] + (lVar8 >> 0x20)) - (ulong)local_38) - uVar10;
  *(int *)(rp + 1) = (int)lVar8;
  pcVar11 = bn_sub_words;
  lVar8 = (uVar12 + (ulong)local_40 + (ulong)*(uint *)((long)rp + 0xc) + (lVar8 >> 0x20)) -
          (ulong)uStack_34;
  *(int *)((long)rp + 0xc) = (int)lVar8;
  lVar8 = (uVar6 + (ulong)uStack_3c + (ulong)(uint)rp[2] + (lVar8 >> 0x20)) - uVar12;
  *(int *)(rp + 2) = (int)lVar8;
  lVar8 = (uVar10 + (ulong)local_38 + (ulong)*(uint *)((long)rp + 0x14) + (lVar8 >> 0x20)) - uVar6;
  *(int *)((long)rp + 0x14) = (int)lVar8;
  lVar8 = ((ulong)uStack_34 + (ulong)(uint)rp[3] + (lVar8 >> 0x20)) - uVar10;
  *(int *)(rp + 3) = (int)lVar8;
  uVar3 = (uint)((ulong)lVar8 >> 0x20);
  if (lVar8 >> 0x20 < 1) {
    uVar12 = 0xffffffffffffffff;
    if (lVar8 >> 0x20 != 0) {
      uVar6 = bn_add_words(rp,rp,(ulong *)(&DAT_003121e0 + (long)(int)~uVar3 * 0x1c),7);
      uVar12 = -(long)(int)uVar6;
      pcVar11 = (code *)((long)(int)uVar6 - 1U & (ulong)bn_add_words | uVar12 & (ulong)bn_sub_words)
      ;
    }
  }
  else {
    uVar12 = bn_sub_words(rp,rp,(ulong *)(&DAT_003121e0 + (long)(int)(uVar3 - 1) * 0x1c),7);
    uVar12 = -(long)(int)uVar12;
  }
  uVar6 = (*pcVar11)(auStack_20,rp,&DAT_003121e0,7);
  puVar13 = r->d;
  iVar2 = 7;
  puVar7 = (undefined4 *)
           (((ulong)rp ^ (ulong)auStack_20) & uVar12 & -(uVar6 & 0xffffffff) ^ (ulong)auStack_20);
  *(undefined4 *)rp = *puVar7;
  *(undefined4 *)((long)rp + 4) = puVar7[1];
  *(undefined4 *)(rp + 1) = puVar7[2];
  *(undefined4 *)((long)rp + 0xc) = puVar7[3];
  *(undefined4 *)(rp + 2) = puVar7[4];
  *(undefined4 *)((long)rp + 0x14) = puVar7[5];
  *(undefined4 *)(rp + 3) = puVar7[6];
  r->top = 7;
  if ((int)puVar13[3] == 0) {
    if (*(int *)((long)puVar13 + 0x14) == 0) {
      if ((int)puVar13[2] == 0) {
        if (*(int *)((long)puVar13 + 0xc) == 0) {
          if ((int)puVar13[1] == 0) {
            if (*(int *)((long)puVar13 + 4) == 0) {
              if ((int)*puVar13 == 0) {
                r->top = 0;
                r->neg = 0;
                return 1;
              }
              iVar2 = 1;
            }
            else {
              iVar2 = 2;
            }
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 4;
        }
      }
      else {
        iVar2 = 5;
      }
    }
    else {
      iVar2 = 6;
    }
  }
  r->top = iVar2;
  return 1;
}

