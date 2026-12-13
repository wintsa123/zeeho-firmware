// 功能：功能未能确认；可见对 ERR_put_error、BN_ucmp 的调用。
// rea decompile_all
// name: BN_div
// address: 0x295408
// body: available
// range: 0x295408-0x295b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_div(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  BIGNUM *pBVar7;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar8;
  ulong uVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  uint *puVar21;
  int *local_60;
  BIGNUM local_18;
  
  if ((0 < m->top) && (*(int *)((long)m->d + (long)m->top * 4 + -4) == 0)) {
LAB_00295538:
    ERR_put_error(3,0x6b,0x6b,"bn_div.c",0xcf);
    return 0;
  }
  iVar5 = d->top;
  if (iVar5 < 1) {
    if ((((uint)m->flags >> 2 & 1) != 0) || (((uint)d->flags >> 2 & 1) != 0)) {
      if (iVar5 == 0) goto LAB_0029557c;
      goto LAB_00295478;
    }
    if (iVar5 == 0) {
LAB_0029557c:
      ERR_put_error(3,0x6b,0x67,"bn_div.c",0xe5);
      return 0;
    }
LAB_002955d0:
    iVar19 = 0;
    iVar5 = BN_ucmp(m,d);
    if (iVar5 < 0) {
      if ((rem != (BIGNUM *)0x0) && (pBVar7 = BN_copy(rem,m), pBVar7 == (BIGNUM *)0x0)) {
        return 0;
      }
      if (dv != (BIGNUM *)0x0) {
        BN_set_word(dv,0);
      }
      return 1;
    }
  }
  else {
    if (*(int *)((long)d->d + (long)iVar5 * 4 + -4) == 0) goto LAB_00295538;
    if ((((uint)m->flags >> 2 & 1) == 0) && (((uint)d->flags >> 2 & 1) == 0)) goto LAB_002955d0;
LAB_00295478:
    iVar19 = 1;
  }
  BN_CTX_start(ctx);
  pBVar7 = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  if (dv == (BIGNUM *)0x0) {
    dv = BN_CTX_get(ctx);
  }
  if ((r_00 == (BIGNUM *)0x0 || dv == (BIGNUM *)0x0) ||
     (pBVar7 == (BIGNUM *)0x0 || r == (BIGNUM *)0x0)) goto LAB_00295508;
  uVar4 = BN_num_bits(d);
  uVar2 = uVar4 & 0x1f;
  if (-1 < (int)-uVar4) {
    uVar2 = -(-uVar4 & 0x1f);
  }
  iVar5 = BN_lshift(r_00,d,0x20 - uVar2);
  if (iVar5 == 0) goto LAB_00295508;
  r_00->neg = 0;
  iVar5 = BN_lshift(r,m,0x40 - uVar2);
  if (iVar5 == 0) goto LAB_00295508;
  uVar4 = r_00->top;
  uVar16 = (ulong)uVar4;
  r->neg = 0;
  iVar5 = r->top;
  iVar6 = r->dmax;
  if (iVar19 == 0) {
    local_18.d = r->d;
  }
  else if ((int)(uVar4 + 1) < iVar5) {
    if (iVar6 <= iVar5) {
      pBVar8 = bn_expand2(r,iVar5 + 1);
      if (pBVar8 == (BIGNUM *)0x0) goto LAB_00295508;
      iVar5 = r->top;
    }
    local_18.d = r->d;
    *(undefined4 *)((long)local_18.d + (long)iVar5 * 4) = 0;
    iVar6 = r->dmax;
    iVar5 = r->top + 1;
    r->top = iVar5;
    uVar16 = (ulong)(uint)r_00->top;
  }
  else {
    if ((int)(uVar4 + 1) < iVar6) {
      local_18.d = r->d;
LAB_002958fc:
      lVar13 = (long)(iVar5 + 1);
      lVar14 = lVar13 * -4;
      do {
        *(undefined4 *)((long)local_18.d + lVar13 * 4 + lVar14 + (long)iVar5 * 4) = 0;
        iVar15 = (int)lVar13;
        lVar13 = lVar13 + 1;
        iVar6 = r_00->top;
      } while (iVar15 <= iVar6 + 1);
    }
    else {
      pBVar8 = bn_expand2(r,uVar4 + 2);
      if (pBVar8 == (BIGNUM *)0x0) goto LAB_00295508;
      iVar6 = r_00->top;
      iVar5 = r->top;
      local_18.d = r->d;
      if (iVar5 <= iVar6 + 1) goto LAB_002958fc;
    }
    iVar5 = iVar6 + 2;
    r->top = iVar5;
    iVar6 = r->dmax;
    uVar16 = (ulong)(uint)r_00->top;
  }
  iVar15 = (int)uVar16;
  uVar3 = iVar5 - iVar15;
  local_18.dmax = iVar6 - uVar3;
  uVar12 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
  uVar16 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
  local_18.d = (ulong *)((long)local_18.d + uVar12);
  uVar17 = 0;
  local_18.neg = 0;
  local_18.flags = 2;
  uVar4 = *(uint *)((long)r_00->d + (uVar16 - 4));
  if (iVar15 != 1) {
    uVar17 = *(uint *)((long)r_00->d + (uVar16 - 8));
  }
  puVar20 = r->d;
  dv->neg = m->neg ^ d->neg;
  local_18.top = iVar15;
  if (((int)uVar3 < dv->dmax) || (pBVar8 = bn_expand2(dv,uVar3 + 1), pBVar8 != (BIGNUM *)0x0)) {
    iVar6 = pBVar7->dmax;
    dv->top = uVar3 - iVar19;
    puVar18 = dv->d;
    if ((iVar15 < iVar6) || (pBVar8 = bn_expand2(pBVar7,iVar15 + 1), pBVar8 != (BIGNUM *)0x0)) {
      lVar13 = uVar12 - 4;
      local_60 = (int *)((long)puVar18 + lVar13);
      if (iVar19 == 0) {
        iVar6 = BN_ucmp(&local_18,r_00);
        if (iVar6 < 0) {
          iVar6 = dv->top + -1;
          dv->top = iVar6;
        }
        else {
          bn_sub_words(local_18.d,local_18.d,r_00->d,iVar15);
          *(undefined4 *)((long)puVar18 + lVar13) = 1;
          iVar6 = dv->top;
        }
      }
      else {
        iVar6 = dv->top;
      }
      if (iVar6 == 0) {
        dv->neg = 0;
      }
      else {
        local_60 = local_60 + -1;
      }
      if (1 < (int)uVar3) {
        puVar21 = (uint *)((long)puVar20 + (long)iVar5 * 4 + -4);
        puVar1 = puVar21 + ~(ulong)(uVar3 - 2);
        do {
          uVar12 = 0xffffffff;
          if (uVar4 != *puVar21) {
            uVar12 = 0;
            if ((ulong)uVar4 != 0) {
              uVar12 = CONCAT44(*puVar21,puVar21[-1]) / (ulong)uVar4;
            }
            uVar11 = (uint)uVar12;
            uVar3 = puVar21[-1] - uVar4 * uVar11;
            uVar9 = (uVar12 & 0xffffffff) * (ulong)uVar17;
            uVar12 = uVar12 & 0xffffffff;
            if (CONCAT44(uVar3,puVar21[-2]) < uVar9) {
              do {
                uVar3 = uVar4 + uVar3;
                uVar11 = uVar11 - 1;
                uVar12 = (ulong)uVar11;
                if (uVar3 < uVar4) break;
                uVar9 = uVar9 - uVar17;
              } while (CONCAT44(uVar3,puVar21[-2]) < uVar9);
            }
          }
          iVar5 = (int)uVar12;
          uVar12 = bn_mul_words(pBVar7->d,r_00->d,iVar15,uVar12);
          *(int *)((long)pBVar7->d + uVar16) = (int)uVar12;
          local_18.d = (ulong *)((long)local_18.d + -4);
          uVar12 = bn_sub_words(local_18.d,local_18.d,pBVar7->d,iVar15 + 1);
          if ((int)uVar12 != 0) {
            iVar5 = iVar5 + -1;
            uVar12 = bn_add_words(local_18.d,local_18.d,r_00->d,iVar15);
            if ((int)uVar12 != 0) {
              *puVar21 = *puVar21 + 1;
            }
          }
          puVar21 = puVar21 + -1;
          *local_60 = iVar5;
          local_60 = local_60 + -1;
        } while (puVar21 != puVar1);
      }
      iVar5 = r->top;
      if (0 < iVar5) {
        piVar10 = (int *)((long)r->d + (long)iVar5 * 4 + -4);
        do {
          if (*piVar10 != 0) break;
          iVar5 = iVar5 + -1;
          piVar10 = piVar10 + -1;
        } while (iVar5 != 0);
        r->top = iVar5;
      }
      if (iVar5 == 0) {
        r->neg = 0;
      }
      if (rem != (BIGNUM *)0x0) {
        iVar5 = m->neg;
        BN_rshift(rem,r,0x40 - uVar2);
        if (rem->top != 0) {
          rem->neg = iVar5;
        }
      }
      if (iVar19 != 0) {
        iVar5 = dv->top;
        if (0 < iVar5) {
          piVar10 = (int *)((long)dv->d + (long)iVar5 * 4 + -4);
          do {
            if (*piVar10 != 0) break;
            iVar5 = iVar5 + -1;
            piVar10 = piVar10 + -1;
          } while (iVar5 != 0);
          dv->top = iVar5;
        }
        if (iVar5 == 0) {
          dv->neg = 0;
        }
      }
      BN_CTX_end(ctx);
      return 1;
    }
  }
LAB_00295508:
  BN_CTX_end(ctx);
  return 0;
}

