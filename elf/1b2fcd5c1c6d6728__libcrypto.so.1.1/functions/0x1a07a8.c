// 功能：功能未能确认；可见对 BN_is_odd、ERR_put_error 的调用。
// rea decompile_all
// name: BN_mod_exp_mont_consttime
// address: 0x1a07a8
// body: available
// range: 0x1a07a8-0x1a0ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp_mont_consttime
              (BIGNUM *rr,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *in_mont)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BN_MONT_CTX *mont;
  ulong uVar8;
  long lVar9;
  undefined1 *ptr;
  BIGNUM *pBVar10;
  ulong *puVar11;
  uint uVar12;
  uint uVar13;
  void *__s;
  undefined1 auStack_140 [128];
  BIGNUM local_30;
  BIGNUM local_18;
  
  iVar2 = BN_is_odd(m);
  if (iVar2 == 0) {
    ERR_put_error(3,0x7c,0x66,"crypto/bn/bn_exp.c",0x266);
    return 0;
  }
  iVar2 = p->top * 0x40;
  if (iVar2 == 0) {
    iVar2 = BN_abs_is_word(m,1);
    if (iVar2 == 0) {
      iVar2 = BN_set_word(rr,1);
      return iVar2;
    }
    BN_set_word(rr,0);
    return 1;
  }
  uVar13 = m->top;
  BN_CTX_start(ctx);
  if (in_mont == (BN_MONT_CTX *)0x0) {
    mont = BN_MONT_CTX_new();
    if (mont == (BN_MONT_CTX *)0x0) {
      iVar3 = 0;
      ptr = (undefined1 *)0x0;
LAB_001a0c54:
      __s = (void *)0x0;
      uVar13 = 0;
    }
    else {
      iVar3 = BN_MONT_CTX_set(mont,m,ctx);
      if (iVar3 != 0) goto LAB_001a08a0;
      iVar3 = 0;
      __s = (void *)0x0;
      ptr = (undefined1 *)0x0;
      uVar13 = 0;
    }
LAB_001a0c68:
    BN_MONT_CTX_free(mont);
    if (__s == (void *)0x0) goto LAB_001a0c94;
  }
  else {
    mont = in_mont;
LAB_001a08a0:
    if (iVar2 < 0x3aa) {
      if (iVar2 < 0x133) {
        if (iVar2 < 0x5a) {
          uVar12 = 3;
          if (iVar2 < 0x17) {
            uVar12 = 1;
          }
        }
        else {
          uVar12 = 4;
        }
      }
      else {
        uVar12 = 5;
      }
    }
    else {
      uVar12 = 6;
    }
    iVar1 = 1 << (ulong)uVar12;
    iVar3 = uVar13 * 2;
    if ((int)(uVar13 * 2) < iVar1) {
      iVar3 = iVar1;
    }
    iVar3 = (iVar3 + (uVar13 << (ulong)uVar12)) * 8;
    if (iVar3 < 0xc00) {
      ptr = auStack_140 + (0x80 - ((long)(iVar3 + 0x40) + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      ptr = CRYPTO_malloc(iVar3 + 0x40,"crypto/bn/bn_exp.c",0x2cc);
      if (ptr == (undefined1 *)0x0) {
        if (in_mont != (BN_MONT_CTX *)0x0) {
          uVar13 = 0;
          goto LAB_001a0c94;
        }
        goto LAB_001a0c54;
      }
    }
    __s = (void *)(((ulong)ptr & 0xffffffffffffffc0) + 0x40);
    memset(__s,0,(long)iVar3);
    uVar8 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar13 << 3;
    local_30.top = 0;
    local_18.top = 0;
    if (iVar3 < 0xc00) {
      ptr = (undefined1 *)0x0;
    }
    local_30.d = (ulong *)((long)__s + (long)iVar1 * uVar8);
    local_18.d = (ulong *)((long)local_30.d + uVar8);
    local_30.neg = 0;
    local_30.flags = 2;
    local_18.neg = 0;
    local_18.flags = 2;
    puVar11 = m->d;
    local_30.dmax = uVar13;
    local_18.dmax = uVar13;
    if (*(long *)((long)puVar11 + (uVar8 - 8)) < 0) {
      *(ulong *)((long)__s + (long)iVar1 * uVar8) = -*puVar11;
      lVar9 = 0;
      while (lVar9 = lVar9 + 1, (int)lVar9 < (int)uVar13) {
        local_30.d[lVar9] = ~puVar11[lVar9];
      }
      local_30.top = uVar13;
LAB_001a0988:
      if ((a->neg != 0) || (iVar4 = BN_ucmp(a,m), -1 < iVar4)) {
        iVar4 = BN_nnmod(&local_18,a,m,ctx);
        if (iVar4 == 0) goto LAB_001a0b04;
        a = &local_18;
      }
      iVar4 = FUN_001a68e4(&local_18,a,mont,ctx);
      if (iVar4 != 0) {
        iVar4 = FUN_001a005c(&local_30,uVar13,__s,0,uVar12);
        if ((iVar4 != 0) && (iVar4 = FUN_001a005c(&local_18,uVar13,__s,1,uVar12), iVar4 != 0)) {
          if (uVar12 != 1) {
            iVar4 = FUN_001a66cc(&local_30,&local_18,&local_18,mont,ctx);
            if ((iVar4 == 0) || (iVar4 = FUN_001a005c(&local_30,uVar13,__s,2,uVar12), iVar4 == 0))
            goto LAB_001a0b04;
            for (iVar4 = 3; iVar4 < iVar1; iVar4 = iVar4 + 1) {
              iVar6 = FUN_001a66cc(&local_30,&local_18,&local_30,mont,ctx);
              if ((iVar6 == 0) ||
                 (iVar6 = FUN_001a005c(&local_30,uVar13,__s,iVar4,uVar12), iVar6 == 0))
              goto LAB_001a0b04;
            }
          }
          iVar4 = 0;
          if (uVar12 != 0) {
            iVar4 = (iVar2 + -1) / (int)uVar12;
          }
          uVar7 = ((iVar2 + -1) - iVar4 * uVar12) + 1;
          iVar2 = iVar2 - uVar7;
          uVar5 = FUN_0019fff4(p,iVar2);
          iVar4 = FUN_001a03b8(&local_30,uVar13,__s,(1 << (ulong)(uVar7 & 0x1f)) - 1U & uVar5,uVar12
                              );
          if (iVar4 != 0) {
            do {
              if (iVar2 < 1) {
                iVar2 = BN_from_montgomery(rr,&local_30,mont,ctx);
                uVar13 = (uint)(iVar2 != 0);
                goto LAB_001a0a84;
              }
              uVar7 = 0;
              do {
                iVar4 = FUN_001a66cc(&local_30,&local_30,&local_30,mont,ctx);
                if (iVar4 == 0) goto LAB_001a0b04;
                uVar7 = uVar7 + 1;
              } while (uVar12 != uVar7);
              iVar2 = iVar2 - uVar12;
              uVar7 = FUN_0019fff4(p,iVar2);
              iVar4 = FUN_001a03b8(&local_18,uVar13,__s,iVar1 - 1U & uVar7,uVar12);
            } while ((iVar4 != 0) &&
                    (iVar4 = FUN_001a66cc(&local_30,&local_30,&local_18,mont,ctx), iVar4 != 0));
          }
        }
      }
    }
    else {
      pBVar10 = BN_value_one();
      iVar4 = FUN_001a68e4(&local_30,pBVar10,mont,ctx);
      if (iVar4 != 0) goto LAB_001a0988;
    }
LAB_001a0b04:
    uVar13 = 0;
LAB_001a0a84:
    if (in_mont == (BN_MONT_CTX *)0x0) goto LAB_001a0c68;
  }
  OPENSSL_cleanse(__s,(long)iVar3);
  CRYPTO_free(ptr);
LAB_001a0c94:
  BN_CTX_end(ctx);
  return uVar13;
}

