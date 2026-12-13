// 功能：功能未能确认；可见对 EVP_sha1、EVP_sha224 的调用。
// rea decompile_all
// name: FUN_001ca528
// address: 0x1ca528
// body: available
// range: 0x1ca528-0x1cab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001ca528(long param_1,ulong param_2,ulong param_3,EVP_MD *param_4,void *param_5,ulong param_6,
            void *param_7,int *param_8,ulong *param_9,BN_GENCB *param_10)

{
  char cVar1;
  uint num;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BN_MONT_CTX *mont;
  BN_CTX *ctx;
  BIGNUM *pBVar6;
  BIGNUM *r;
  BIGNUM *pBVar7;
  BIGNUM *ret;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar8;
  long lVar9;
  size_t __n;
  long lVar10;
  undefined4 uVar11;
  ulong uVar12;
  int local_f0;
  int local_b8;
  int local_b4;
  uchar auStack_80 [32];
  byte local_60 [32];
  char acStack_40 [32];
  byte abStack_20 [32];
  
  num = (uint)(param_3 >> 3);
  if ((num & 0xfffffff7) == 0x14) {
    if (param_4 == (EVP_MD *)0x0) {
      if (num == 0x14) {
        param_4 = EVP_sha1();
      }
      else {
        if (num != 0x1c) goto LAB_001ca57c;
        param_4 = EVP_sha224();
      }
    }
    else {
LAB_001ca5dc:
      num = EVP_MD_size(param_4);
    }
LAB_001ca598:
    if (param_5 != (void *)0x0) {
      if (param_6 < (ulong)(long)(int)num) {
        ERR_put_error(10,0x7d,0x6e,"crypto/dsa/dsa_gen.c",0x55);
        goto LAB_001ca5c4;
      }
      memcpy(auStack_80,param_5,(long)(int)num);
    }
    mont = BN_MONT_CTX_new();
    if ((mont == (BN_MONT_CTX *)0x0) || (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
      ctx = (BN_CTX *)0x0;
      uVar11 = 0;
    }
    else {
      BN_CTX_start(ctx);
      pBVar6 = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      pBVar7 = BN_CTX_get(ctx);
      ret = BN_CTX_get(ctx);
      a = BN_CTX_get(ctx);
      rem = BN_CTX_get(ctx);
      r_00 = BN_CTX_get(ctx);
      r_01 = BN_CTX_get(ctx);
      if (r_01 != (BIGNUM *)0x0) {
        if (param_2 < 0x200) {
          param_2 = 0x200;
        }
        pBVar8 = BN_value_one();
        uVar12 = param_2 + 0x3f & 0xffffffffffffffc0;
        iVar5 = (int)uVar12 + -1;
        iVar2 = BN_lshift(r_01,pBVar8,iVar5);
        if (iVar2 != 0) {
          local_b8 = 0;
          lVar9 = (long)(int)(num - 1);
          while( true ) {
            iVar2 = BN_GENCB_call(param_10,0,local_b8);
            if ((iVar2 == 0) ||
               ((param_5 == (void *)0x0 && (iVar2 = RAND_bytes(auStack_80,num), iVar2 < 1)))) break;
            __n = (size_t)(int)num;
            memcpy(acStack_40,auStack_80,__n);
            memcpy(abStack_20,auStack_80,(long)(int)num);
            lVar10 = lVar9;
            do {
              if ((int)lVar10 < 0) break;
              cVar1 = acStack_40[lVar10] + '\x01';
              acStack_40[lVar10] = cVar1;
              lVar10 = lVar10 + -1;
            } while (cVar1 == '\0');
            iVar2 = EVP_Digest(auStack_80,__n,local_60,(uint *)0x0,param_4,(ENGINE *)0x0);
            if (iVar2 == 0) break;
            iVar2 = EVP_Digest(acStack_40,__n,abStack_20,(uint *)0x0,param_4,(ENGINE *)0x0);
            if (iVar2 == 0) break;
            for (lVar10 = 0; (int)lVar10 < (int)num; lVar10 = lVar10 + 1) {
              local_60[lVar10] = local_60[lVar10] ^ abStack_20[lVar10];
            }
            local_60[0] = local_60[0] | 0x80;
            local_60[lVar9] = local_60[lVar9] | 1;
            pBVar8 = BN_bin2bn(local_60,num,ret);
            if (pBVar8 == (BIGNUM *)0x0) break;
            iVar2 = BN_is_prime_fasttest_ex(ret,0x40,ctx,(uint)(param_5 == (void *)0x0),param_10);
            if (0 < iVar2) {
              iVar2 = BN_GENCB_call(param_10,2,0);
              if ((iVar2 != 0) && (iVar2 = BN_GENCB_call(param_10,3,0), iVar2 != 0)) {
                iVar2 = 0;
                do {
                  BN_set_word(pBVar7,0);
                  local_b4 = 0;
                  for (iVar3 = 0; local_f0 = (int)((uVar12 - 1) / 0xa0), iVar3 <= local_f0;
                      iVar3 = iVar3 + 1) {
                    lVar10 = lVar9;
                    do {
                      if ((int)lVar10 < 0) break;
                      cVar1 = acStack_40[lVar10] + '\x01';
                      acStack_40[lVar10] = cVar1;
                      lVar10 = lVar10 + -1;
                    } while (cVar1 == '\0');
                    iVar4 = EVP_Digest(acStack_40,__n,local_60,(uint *)0x0,param_4,(ENGINE *)0x0);
                    if (((iVar4 == 0) ||
                        (pBVar8 = BN_bin2bn(local_60,num,pBVar6), pBVar8 == (BIGNUM *)0x0)) ||
                       (iVar4 = BN_lshift(pBVar6,pBVar6,local_b4), iVar4 == 0)) goto LAB_001ca81c;
                    iVar4 = BN_add(pBVar7,pBVar7,pBVar6);
                    local_b4 = local_b4 + num * 8;
                    if (iVar4 == 0) goto LAB_001ca81c;
                  }
                  iVar3 = BN_mask_bits(pBVar7,iVar5);
                  if (((iVar3 == 0) || (pBVar8 = BN_copy(a,pBVar7), pBVar8 == (BIGNUM *)0x0)) ||
                     ((iVar3 = BN_add(a,a,r_01), iVar3 == 0 ||
                      ((iVar3 = BN_lshift1(pBVar6,ret), iVar3 == 0 ||
                       (iVar3 = BN_div((BIGNUM *)0x0,rem,a,pBVar6,ctx), iVar3 == 0)))))) break;
                  pBVar8 = BN_value_one();
                  iVar3 = BN_sub(pBVar6,rem,pBVar8);
                  if ((iVar3 == 0) || (iVar3 = BN_sub(r_00,a,pBVar6), iVar3 == 0)) break;
                  iVar3 = BN_cmp(r_00,r_01);
                  if (-1 < iVar3) {
                    iVar3 = BN_is_prime_fasttest_ex(r_00,0x40,ctx,1,param_10);
                    if (0 < iVar3) {
                      iVar5 = BN_GENCB_call(param_10,2,1);
                      if (iVar5 == 0) break;
                      pBVar7 = BN_value_one();
                      iVar5 = BN_sub(r_01,r_00,pBVar7);
                      if ((((iVar5 == 0) ||
                           (iVar5 = BN_div(pBVar6,(BIGNUM *)0x0,r_01,ret,ctx), iVar5 == 0)) ||
                          (iVar5 = BN_set_word(r_01,2), iVar5 == 0)) ||
                         (iVar5 = BN_MONT_CTX_set(mont,r_00,ctx), iVar5 == 0)) break;
                      uVar12 = 2;
                      goto LAB_001caa78;
                    }
                    if (iVar3 != 0) break;
                  }
                  iVar2 = iVar2 + 1;
                  if (iVar2 == 0x1000) goto LAB_001ca7f4;
                  iVar3 = BN_GENCB_call(param_10,0,iVar2);
                  if (iVar3 == 0) break;
                } while( true );
              }
              break;
            }
            if (iVar2 != 0) break;
LAB_001ca7f4:
            param_5 = (void *)0x0;
            local_b8 = local_b8 + 1;
          }
        }
      }
LAB_001ca81c:
      uVar11 = 0;
LAB_001cab5c:
      BN_CTX_end(ctx);
    }
    BN_CTX_free(ctx);
    BN_MONT_CTX_free(mont);
  }
  else {
    if (num == 0x20) {
      if (param_4 != (EVP_MD *)0x0) goto LAB_001ca5dc;
LAB_001ca57c:
      param_4 = EVP_sha256();
      goto LAB_001ca598;
    }
LAB_001ca5c4:
    uVar11 = 0;
  }
  return uVar11;
LAB_001caa78:
  iVar5 = BN_mod_exp_mont(r,r_01,pBVar6,r_00,ctx,mont);
  if (iVar5 == 0) goto LAB_001ca81c;
  iVar5 = BN_is_one(r);
  if (iVar5 == 0) {
    iVar5 = BN_GENCB_call(param_10,3,1);
    uVar11 = 0;
    if (iVar5 != 0) {
      BN_free(*(BIGNUM **)(param_1 + 8));
      BN_free(*(BIGNUM **)(param_1 + 0x10));
      BN_free(*(BIGNUM **)(param_1 + 0x18));
      pBVar6 = BN_dup(r_00);
      *(BIGNUM **)(param_1 + 8) = pBVar6;
      pBVar6 = BN_dup(ret);
      *(BIGNUM **)(param_1 + 0x10) = pBVar6;
      pBVar6 = BN_dup(r);
      *(BIGNUM **)(param_1 + 0x18) = pBVar6;
      if (((*(long *)(param_1 + 8) != 0) && (*(long *)(param_1 + 0x10) != 0)) &&
         (pBVar6 != (BIGNUM *)0x0)) {
        if (param_8 != (int *)0x0) {
          *param_8 = iVar2;
        }
        if (param_9 != (ulong *)0x0) {
          *param_9 = uVar12;
        }
        if (param_7 != (void *)0x0) {
          memcpy(param_7,auStack_80,__n);
        }
        uVar11 = 1;
      }
    }
    goto LAB_001cab5c;
  }
  pBVar7 = BN_value_one();
  iVar5 = BN_add(r_01,r_01,pBVar7);
  if (iVar5 == 0) goto LAB_001ca81c;
  uVar12 = (ulong)((int)uVar12 + 1);
  goto LAB_001caa78;
}

