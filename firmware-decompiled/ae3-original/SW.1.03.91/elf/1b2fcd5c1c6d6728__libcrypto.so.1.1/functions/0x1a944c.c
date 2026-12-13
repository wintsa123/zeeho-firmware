// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_zalloc 的调用。
// rea decompile_all
// name: BN_generate_prime_ex
// address: 0x1a944c
// body: available
// range: 0x1a944c-0x1a99af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_generate_prime_ex(BIGNUM *ret,int bits,int safe,BIGNUM *add,BIGNUM *rem,BN_GENCB *cb)

{
  ushort uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *ptr;
  BN_CTX *ctx;
  BIGNUM *r;
  ulong uVar7;
  ulong uVar8;
  BIGNUM *rem_00;
  BIGNUM *rnd;
  BIGNUM *r_00;
  ulong w;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int local_4;
  
  if (bits < 0xea3) {
    if (bits < 0x541) {
      if (bits < 0x1dc) {
        if (bits < 400) {
          if (bits < 0x15b) {
            if (bits < 0x134) {
              iVar3 = 0x1b;
              if (bits < 0x37) {
                iVar3 = 0x22;
              }
            }
            else {
              iVar3 = 8;
            }
          }
          else {
            iVar3 = 7;
          }
        }
        else {
          iVar3 = 6;
        }
      }
      else {
        iVar3 = 5;
      }
    }
    else {
      iVar3 = 4;
    }
    if (bits < 2) {
      iVar3 = 0x40;
      goto LAB_001a94d0;
    }
  }
  else {
    iVar3 = 3;
  }
  if (safe != 0 && bits == 2) {
    iVar3 = 0x44;
LAB_001a94d0:
    ERR_put_error(3,0x8d,0x76,"crypto/bn/bn_prime.c",iVar3);
    return 0;
  }
  ptr = (void *)CRYPTO_zalloc(0x1000,"crypto/bn/bn_prime.c",0x48);
  if ((ptr == (void *)0x0) || (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    ctx = (BN_CTX *)0x0;
  }
  else {
    BN_CTX_start(ctx);
    r = BN_CTX_get(ctx);
    if (r != (BIGNUM *)0x0) {
      local_4 = 0;
      do {
        if (add == (BIGNUM *)0x0) {
          uVar11 = 0xffffffffffffba38;
LAB_001a95ac:
          while( true ) {
            iVar4 = BN_priv_rand(ret,bits,1);
            iVar5 = 0;
            if (iVar4 == 0) break;
            lVar12 = 2;
            do {
              uVar7 = BN_mod_word(ret,(ulong)*(ushort *)(&DAT_0029adb8 + lVar12));
              if (uVar7 == 0xffffffffffffffff) goto LAB_001a99a8;
              *(short *)((long)ptr + lVar12) = (short)uVar7;
              lVar12 = lVar12 + 2;
            } while (lVar12 != 0x1000);
            if (bits < 0x41) {
              if (bits == 0x40) {
                uVar7 = BN_get_word(ret);
                uVar7 = ~uVar7;
              }
              else {
                uVar7 = BN_get_word(ret);
                uVar7 = ((1L << ((ulong)(uint)bits & 0x3f)) + -1) - uVar7;
              }
              if (uVar7 < uVar11) {
                uVar11 = uVar7;
              }
            }
            uVar7 = 2;
            while( true ) {
              w = uVar7 - 2;
              if (bits < 0x41) {
                uVar8 = BN_get_word(ret);
                lVar12 = 2;
                while( true ) {
                  uVar9 = (ulong)*(ushort *)(&DAT_0029adb8 + lVar12);
                  if (uVar8 <= uVar9) goto LAB_001a96a4;
                  uVar10 = *(ushort *)((long)ptr + lVar12) + w;
                  uVar2 = 0;
                  if (uVar9 != 0) {
                    uVar2 = uVar10 / uVar9;
                  }
                  if (uVar10 == uVar2 * uVar9) break;
                  lVar12 = lVar12 + 2;
                  if (lVar12 == 0x1000) goto LAB_001a96a4;
                }
              }
              else {
                lVar12 = 2;
                while( true ) {
                  uVar10 = (ulong)*(ushort *)(&DAT_0029adb8 + lVar12);
                  uVar8 = *(ushort *)((long)ptr + lVar12) + w;
                  uVar9 = 0;
                  if (uVar10 != 0) {
                    uVar9 = uVar8 / uVar10;
                  }
                  if (uVar8 - uVar9 * uVar10 < 2) break;
                  lVar12 = lVar12 + 2;
                  if (lVar12 == 0x1000) goto LAB_001a96a4;
                }
              }
              if (uVar11 < uVar7) break;
              uVar7 = uVar7 + 2;
            }
          }
          goto LAB_001a96dc;
        }
        if (safe == 0) {
          iVar5 = FUN_001a9328(ret,bits,add,rem,ctx);
        }
        else {
          BN_CTX_start(ctx);
          rem_00 = BN_CTX_get(ctx);
          rnd = BN_CTX_get(ctx);
          r_00 = BN_CTX_get(ctx);
          if ((((r_00 != (BIGNUM *)0x0) && (iVar5 = BN_rshift1(r_00,add), iVar5 != 0)) &&
              (iVar5 = BN_rand(rnd,bits + -1,0,1), iVar5 != 0)) &&
             ((iVar5 = BN_div((BIGNUM *)0x0,rem_00,rnd,r_00,ctx), iVar5 != 0 &&
              (iVar5 = BN_sub(rnd,rnd,rem_00), iVar5 != 0)))) {
            if (rem == (BIGNUM *)0x0) {
              iVar5 = BN_add_word(rnd,1);
            }
            else {
              iVar5 = BN_rshift1(rem_00,rem);
              if (iVar5 == 0) goto LAB_001a987c;
              iVar5 = BN_add(rnd,rnd,rem_00);
            }
            if ((iVar5 != 0) && (iVar5 = BN_lshift1(ret,rnd), iVar5 != 0)) {
              iVar5 = BN_add_word(ret,1);
              while (iVar5 != 0) {
                lVar12 = 1;
                while( true ) {
                  uVar1 = *(ushort *)(&DAT_0029adb8 + lVar12 * 2);
                  uVar11 = BN_mod_word(ret,(ulong)uVar1);
                  uVar7 = BN_mod_word(rnd,(ulong)uVar1);
                  if (uVar11 == 0xffffffffffffffff || uVar7 == 0xffffffffffffffff)
                  goto LAB_001a987c;
                  if (uVar11 == 0 || uVar7 == 0) break;
                  lVar12 = lVar12 + 1;
                  if (lVar12 == 0x800) {
                    iVar5 = 1;
                    goto LAB_001a98b8;
                  }
                }
                iVar5 = BN_add(ret,ret,add);
                if (iVar5 == 0) break;
                iVar5 = BN_add(rnd,rnd,r_00);
              }
            }
          }
LAB_001a987c:
          iVar5 = 0;
LAB_001a98b8:
          BN_CTX_end(ctx);
        }
        if (iVar5 == 0) {
          iVar5 = 0;
          goto LAB_001a96dc;
        }
LAB_001a96c4:
        iVar4 = BN_GENCB_call(cb,0,local_4);
        iVar5 = 0;
        if (iVar4 == 0) goto LAB_001a96dc;
        if (safe == 0) {
          iVar5 = BN_is_prime_fasttest_ex(ret,iVar3,ctx,0,cb);
          if (iVar5 == -1) break;
          if (iVar5 != 0) goto LAB_001a9914;
        }
        else {
          iVar4 = BN_rshift1(r,ret);
          iVar5 = 0;
          if (iVar4 == 0) goto LAB_001a96dc;
          iVar4 = 0;
          while( true ) {
            iVar5 = BN_is_prime_fasttest_ex(ret,1,ctx,0,cb);
            if (iVar5 == -1) goto LAB_001a99a8;
            if (iVar5 == 0) break;
            iVar5 = BN_is_prime_fasttest_ex(r,1,ctx,0,cb);
            if (iVar5 == -1) goto LAB_001a99a8;
            if (iVar5 == 0) break;
            iVar6 = BN_GENCB_call(cb,2,local_4);
            iVar5 = 0;
            if (iVar6 == 0) goto LAB_001a96dc;
            iVar4 = iVar4 + 1;
            if (iVar4 == iVar3) goto LAB_001a9914;
          }
        }
        local_4 = local_4 + 1;
      } while( true );
    }
  }
LAB_001a99a8:
  iVar5 = 0;
  goto LAB_001a96dc;
LAB_001a96a4:
  iVar4 = BN_add_word(ret,w);
  iVar5 = 0;
  if (iVar4 == 0) goto LAB_001a96dc;
  iVar5 = BN_num_bits(ret);
  if (bits == iVar5) goto LAB_001a96c4;
  goto LAB_001a95ac;
LAB_001a9914:
  iVar5 = 1;
LAB_001a96dc:
  CRYPTO_free(ptr);
  if (ctx != (BN_CTX *)0x0) {
    BN_CTX_end(ctx);
  }
  BN_CTX_free(ctx);
  return iVar5;
}

