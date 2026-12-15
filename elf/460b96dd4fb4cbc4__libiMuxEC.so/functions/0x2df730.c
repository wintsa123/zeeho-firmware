// 功能：功能未能确认；可见对 BN_nnmod、BN_ucmp 的调用。
// rea decompile_all
// name: BN_nist_mod_192
// address: 0x2df730
// body: available
// range: 0x2df730-0x2dfaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_nist_mod_192(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  BIGNUM *pBVar8;
  uint *puVar9;
  ulong uVar10;
  size_t __n;
  ulong *rp;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  ulong auStack_18 [3];
  
  if (a->neg != 0) {
LAB_002df784:
    iVar7 = BN_nnmod(r,a,(BIGNUM *)&PTR_DAT_00346308,ctx);
    return iVar7;
  }
  puVar13 = a->d;
  iVar7 = a->top;
  iVar6 = BN_ucmp(a,(BIGNUM *)&PTR_LAB_00346380);
  if (-1 < iVar6) goto LAB_002df784;
  iVar6 = BN_ucmp((BIGNUM *)&PTR_DAT_00346308,a);
  if (iVar6 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar6) {
    if (a == r) {
      return 1;
    }
    pBVar8 = BN_copy(r,a);
    return (uint)(pBVar8 != (BIGNUM *)0x0);
  }
  if (a == r) {
    puVar11 = puVar13 + 2;
    rp = puVar13;
  }
  else {
    if ((r->dmax < 6) && (pBVar8 = bn_expand2(r,6), pBVar8 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    puVar11 = rp + 2;
    if (rp < puVar13 + 2 && puVar13 < puVar11) {
      *(int *)rp = (int)*puVar13;
      *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar13 + 4);
      *(int *)(rp + 1) = (int)puVar13[1];
      *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar13 + 0xc);
      *(int *)(rp + 2) = (int)puVar13[2];
      *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar13 + 0x14);
    }
    else {
      uVar12 = *puVar13;
      rp[1] = puVar13[1];
      *rp = uVar12;
      *(int *)(rp + 2) = (int)puVar13[2];
      *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar13 + 0x14);
    }
  }
  if (iVar7 < 7) {
    puVar9 = &local_30;
    iVar7 = 0;
  }
  else {
    puVar9 = memcpy(&local_30,puVar13 + 3,((ulong)(iVar7 - 7) + 1) * 4);
    iVar7 = iVar7 + -6;
    if (5 < iVar7) goto LAB_002df8d0;
  }
  __n = ((ulong)(5 - iVar7) + 1) * 4;
  if (5 < iVar7) {
    __n = 4;
  }
  memset(puVar9 + iVar7,0,__n);
LAB_002df8d0:
  uVar4 = (ulong)local_20;
  uVar5 = (ulong)uStack_1c;
  uVar12 = uVar4 + (ulong)local_30 + (ulong)(uint)*rp;
  uVar10 = uVar5 + (ulong)uStack_2c + (ulong)*(uint *)((long)rp + 4) + (uVar12 >> 0x20);
  uVar1 = uVar4 + (ulong)local_28 + (ulong)local_30 + (ulong)(uint)rp[1] + (uVar10 >> 0x20);
  uVar2 = uVar5 + (ulong)uStack_24 +
                  (ulong)uStack_2c + (ulong)*(uint *)((long)rp + 0xc) + (uVar1 >> 0x20);
  uVar4 = uVar4 + (ulong)local_28 + (ulong)(uint)rp[2] + (uVar2 >> 0x20);
  *rp = CONCAT44((int)uVar10,(int)uVar12);
  rp[1] = CONCAT44((int)uVar2,(int)uVar1);
  lVar3 = uVar5 + (ulong)uStack_24 + (ulong)*(uint *)((long)rp + 0x14) + (uVar4 >> 0x20);
  rp[2] = CONCAT44((int)lVar3,(int)uVar4);
  if (lVar3 >> 0x20 == 0) {
    uVar12 = 0xffffffffffffffff;
  }
  else {
    uVar12 = bn_sub_words(rp,rp,(ulong *)(&DAT_00312190 +
                                         (long)((int)((ulong)lVar3 >> 0x20) + -1) * 0x18),6);
    uVar12 = -(long)(int)uVar12;
  }
  uVar10 = bn_sub_words(auStack_18,rp,(ulong *)&DAT_00312190,6);
  puVar13 = (ulong *)(((ulong)rp ^ (ulong)auStack_18) & uVar12 & -(uVar10 & 0xffffffff) ^
                     (ulong)auStack_18);
  if (puVar13 < puVar11 && rp < puVar13 + 2) {
    *(int *)rp = (int)*puVar13;
    *(undefined4 *)((long)rp + 4) = *(undefined4 *)((long)puVar13 + 4);
    *(int *)(rp + 1) = (int)puVar13[1];
    *(undefined4 *)((long)rp + 0xc) = *(undefined4 *)((long)puVar13 + 0xc);
    *(int *)(rp + 2) = (int)puVar13[2];
    *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar13 + 0x14);
  }
  else {
    uVar12 = *puVar13;
    rp[1] = puVar13[1];
    *rp = uVar12;
    *(int *)(rp + 2) = (int)puVar13[2];
    *(undefined4 *)((long)rp + 0x14) = *(undefined4 *)((long)puVar13 + 0x14);
  }
  puVar13 = r->d;
  iVar7 = 6;
  r->top = 6;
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
            iVar7 = 1;
          }
          else {
            iVar7 = 2;
          }
        }
        else {
          iVar7 = 3;
        }
      }
      else {
        iVar7 = 4;
      }
    }
    else {
      iVar7 = 5;
    }
  }
  r->top = iVar7;
  return 1;
}

