// 功能：功能未能确认；可见对 BN_get_flags、BN_is_zero 的调用。
// rea decompile_all
// name: BN_div
// address: 0x19fa68
// body: available
// range: 0x19fa68-0x19ffaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_div(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  uint uVar6;
  int iVar7;
  BIGNUM *pBVar8;
  BIGNUM *r;
  BIGNUM *r_00;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  uint uVar19;
  ulong *puVar20;
  long local_40;
  ulong local_28;
  BIGNUM local_18;
  
  if (((m->top < 1) || (m->d[(long)m->top + -1] != 0)) &&
     ((d->top < 1 || (d->d[(long)d->top + -1] != 0)))) {
    iVar5 = BN_get_flags(m,4);
    if (iVar5 == 0) {
      iVar5 = BN_get_flags(d,4);
      uVar19 = (uint)(iVar5 != 0);
    }
    else {
      uVar19 = 1;
    }
    iVar5 = BN_is_zero(d);
    if (iVar5 == 0) {
      if ((uVar19 == 0) && (iVar5 = BN_ucmp(m,d), iVar5 < 0)) {
        if ((rem != (BIGNUM *)0x0) && (pBVar8 = BN_copy(rem,m), pBVar8 == (BIGNUM *)0x0)) {
          return 0;
        }
        if (dv == (BIGNUM *)0x0) {
          return 1;
        }
        BN_set_word(dv,0);
        return 1;
      }
      BN_CTX_start(ctx);
      if (dv == (BIGNUM *)0x0) {
        dv = BN_CTX_get(ctx);
      }
      pBVar8 = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      r_00 = BN_CTX_get(ctx);
      if (r_00 != (BIGNUM *)0x0) {
        uVar6 = BN_num_bits(d);
        uVar1 = uVar6 & 0x3f;
        if (-1 < (int)-uVar6) {
          uVar1 = -(-uVar6 & 0x3f);
        }
        iVar5 = BN_lshift(r_00,d,0x40 - uVar1);
        if (iVar5 != 0) {
          r_00->neg = 0;
          iVar5 = BN_lshift(r,m,0x80 - uVar1);
          if (iVar5 != 0) {
            r->neg = 0;
            if (uVar19 != 0) {
              if (r_00->top + 1 < r->top) {
                lVar9 = FUN_001a57d8(r,r->top + 1);
                if (lVar9 == 0) goto LAB_0019ffa4;
                iVar5 = r->top;
                r->d[iVar5] = 0;
                iVar5 = iVar5 + 1;
              }
              else {
                lVar9 = FUN_001a57d8(r,r_00->top + 2);
                if (lVar9 == 0) goto LAB_0019ffa4;
                uVar13 = (ulong)(uint)r->top;
                iVar5 = r_00->top;
                puVar18 = r->d;
                uVar15 = -(ulong)((uint)r->top >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
                for (; (int)uVar13 <= iVar5 + 1; uVar13 = (ulong)((int)uVar13 + 1)) {
                  *(undefined8 *)((long)puVar18 + uVar15) = 0;
                  uVar15 = uVar15 + 8;
                }
                iVar5 = iVar5 + 2;
              }
              r->top = iVar5;
            }
            iVar5 = r->top;
            uVar6 = r_00->top;
            local_18.neg = 0;
            uVar2 = iVar5 - uVar6;
            uVar15 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
            local_18.d = (ulong *)((long)r->d + uVar15);
            local_18.flags = 2;
            local_18.dmax = r->dmax - uVar2;
            uVar13 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
            uVar14 = *(ulong *)((long)r_00->d + (uVar13 - 8));
            if (uVar6 == 1) {
              local_28 = 0;
            }
            else {
              local_28 = *(ulong *)((long)r_00->d + (uVar13 - 0x10));
            }
            puVar18 = r->d;
            local_18.top = uVar6;
            lVar9 = FUN_001a57d8(dv,uVar2 + 1);
            if (lVar9 != 0) {
              puVar20 = dv->d;
              dv->neg = m->neg ^ d->neg;
              dv->top = uVar2 - uVar19;
              lVar9 = FUN_001a57d8(pBVar8,uVar6 + 1);
              if (lVar9 != 0) {
                if (uVar19 == 0) {
                  iVar7 = BN_ucmp(&local_18,r_00);
                  if (iVar7 < 0) {
                    dv->top = dv->top + -1;
                  }
                  else {
                    FUN_0019d5e4(local_18.d,local_18.d,r_00->d,uVar6);
                    *(undefined8 *)((long)puVar20 + (uVar15 - 8)) = 1;
                  }
                }
                uVar10 = uVar15 - 8;
                if (dv->top == 0) {
                  dv->neg = 0;
                  uVar10 = uVar15;
                }
                local_40 = 0;
                puVar18 = puVar18 + (long)iVar5 + -1;
                do {
                  if ((int)(uVar2 - 1) <= (int)local_40) {
                    FUN_001a5950(r);
                    if (rem != (BIGNUM *)0x0) {
                      iVar5 = m->neg;
                      BN_rshift(rem,r,0x80 - uVar1);
                      iVar7 = BN_is_zero(rem);
                      if (iVar7 == 0) {
                        rem->neg = iVar5;
                      }
                    }
                    if (uVar19 != 0) {
                      FUN_001a5950(dv);
                    }
                    BN_CTX_end(ctx);
                    return 1;
                  }
                  if (uVar14 == *puVar18) {
                    uVar15 = 0xffffffffffffffff;
                  }
                  else {
                    uVar17 = puVar18[-1];
                    uVar15 = FUN_0019d3c8(*puVar18,uVar17,uVar14);
                    uVar17 = uVar17 - uVar14 * uVar15;
                    auVar3._8_8_ = 0;
                    auVar3._0_8_ = local_28;
                    auVar4._8_8_ = 0;
                    auVar4._0_8_ = uVar15;
                    uVar16 = SUB168(auVar3 * auVar4,8);
                    for (uVar11 = local_28 * uVar15;
                        (uVar17 <= uVar16 && ((uVar17 != uVar16 || (puVar18[-2] < uVar11))));
                        uVar11 = uVar11 - local_28) {
                      uVar15 = uVar15 - 1;
                      uVar17 = uVar17 + uVar14;
                      if (uVar17 < uVar14) break;
                      uVar16 = uVar16 - (uVar11 < local_28);
                    }
                  }
                  uVar12 = FUN_0019d270(pBVar8->d,r_00->d,uVar6,uVar15);
                  *(undefined8 *)((long)pBVar8->d + uVar13) = uVar12;
                  local_18.d = local_18.d + -1;
                  lVar9 = FUN_0019d5e4(local_18.d,local_18.d,pBVar8->d,uVar6 + 1);
                  if (lVar9 != 0) {
                    uVar15 = uVar15 - 1;
                    lVar9 = FUN_0019d4e8(local_18.d,local_18.d,r_00->d,uVar6);
                    if (lVar9 != 0) {
                      *puVar18 = *puVar18 + 1;
                    }
                  }
                  puVar18 = puVar18 + -1;
                  *(ulong *)((long)puVar20 + local_40 * -8 + uVar10 + -8) = uVar15;
                  local_40 = local_40 + 1;
                } while( true );
              }
            }
          }
        }
      }
LAB_0019ffa4:
      BN_CTX_end(ctx);
      return 0;
    }
    iVar7 = 0xb0;
    iVar5 = 0x67;
  }
  else {
    iVar7 = 0x9a;
    iVar5 = 0x6b;
  }
  ERR_put_error(3,0x6b,iVar5,"crypto/bn/bn_div.c",iVar7);
  return 0;
}

