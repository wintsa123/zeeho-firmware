// 功能：功能未能确认；可见对 EVP_MD_CTX_init、ERR_put_error 的调用。
// rea decompile_all
// name: dsa_builtin_paramgen2
// address: 0x2d9fc0
// body: available
// range: 0x2d9fc0-0x2da97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
dsa_builtin_paramgen2
          (long param_1,ulong param_2,ulong param_3,EVP_MD *param_4,void *param_5,size_t param_6,
          int param_7,void *param_8,int *param_9,ulong *param_10,BN_GENCB *param_11)

{
  uint uVar1;
  size_t __n;
  uchar uVar2;
  int iVar3;
  int iVar4;
  int len;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  BIGNUM *pBVar9;
  BIGNUM *r;
  BIGNUM *pBVar10;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *r_00;
  BIGNUM *pBVar11;
  uchar *puVar12;
  byte *s;
  long lVar13;
  BIGNUM *ret;
  BN_CTX *ctx;
  int n;
  ulong uVar14;
  undefined8 uVar15;
  int num;
  BIGNUM *r_01;
  EVP_MD *local_150;
  void *local_148;
  uchar *local_140;
  BN_MONT_CTX *local_138;
  int local_124;
  int local_120;
  int local_b8;
  EVP_MD_CTX EStack_70;
  byte local_40 [64];
  
  EVP_MD_CTX_init(&EStack_70);
  if (param_2 <= param_3) {
    ERR_put_error(10,0x7e,0x70,"dsa_gen.c",0x1b8);
    if (param_8 != (void *)0x0) {
      CRYPTO_free((void *)0x0);
    }
    uVar15 = 0xffffffff;
    goto LAB_002da0c8;
  }
  local_150 = param_4;
  if (param_4 == (EVP_MD *)0x0) {
    if (param_3 == 0xa0) {
      local_150 = EVP_sha1();
      goto LAB_002da018;
    }
    if (param_3 == 0xe0) {
      local_150 = EVP_sha224();
      goto LAB_002da018;
    }
    local_150 = EVP_sha256();
    local_124 = EVP_MD_size(local_150);
    if (*(long *)(param_1 + 0x18) != 0) goto LAB_002da028;
LAB_002da03c:
    __n = (long)local_124;
    if (param_6 != 0) {
      __n = param_6;
    }
    local_140 = CRYPTO_malloc((int)__n,"dsa_gen.c",0x1cb);
    local_148 = param_8;
    if (param_8 == (void *)0x0) {
      local_148 = CRYPTO_malloc((int)__n,"dsa_gen.c",0x1d0);
    }
    if (local_140 == (uchar *)0x0 || local_148 == (void *)0x0) {
      ctx = (BN_CTX *)0x0;
      uVar15 = 0xffffffff;
      local_138 = (BN_MONT_CTX *)0x0;
    }
    else {
      if (param_5 != (void *)0x0) {
        memcpy(local_140,param_5,__n);
      }
      ctx = BN_CTX_new();
      param_6 = __n;
      if (ctx != (BN_CTX *)0x0) goto LAB_002da108;
LAB_002da21c:
      uVar15 = 0xffffffff;
      local_138 = (BN_MONT_CTX *)0x0;
    }
  }
  else {
LAB_002da018:
    local_124 = EVP_MD_size(local_150);
    if (*(long *)(param_1 + 0x18) == 0) goto LAB_002da03c;
LAB_002da028:
    if (*(long *)(param_1 + 0x20) == 0 || -1 < param_7) goto LAB_002da03c;
    local_148 = (void *)0x0;
    local_140 = (uchar *)0x0;
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) goto LAB_002da21c;
LAB_002da108:
    local_138 = BN_MONT_CTX_new();
    uVar15 = 0xffffffff;
    if (local_138 != (BN_MONT_CTX *)0x0) {
      BN_CTX_start(ctx);
      pBVar9 = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      pBVar10 = BN_CTX_get(ctx);
      a = BN_CTX_get(ctx);
      rem = BN_CTX_get(ctx);
      r_00 = BN_CTX_get(ctx);
      r_01 = *(BIGNUM **)(param_1 + 0x18);
      if ((r_01 == (BIGNUM *)0x0) || (ret = *(BIGNUM **)(param_1 + 0x20), ret == (BIGNUM *)0x0)) {
        r_01 = BN_CTX_get(ctx);
        uVar15 = 0xffffffff;
        ret = BN_CTX_get(ctx);
        if (ret != (BIGNUM *)0x0) {
          pBVar11 = BN_value_one();
          local_120 = (int)param_2;
          iVar5 = BN_lshift(r_00,pBVar11,local_120 + -1);
          if (iVar5 != 0) {
            len = (int)(param_3 >> 3);
            local_b8 = 0;
            iVar3 = local_124 * 8;
            num = (int)param_6;
            iVar5 = num + -1;
            iVar6 = BN_GENCB_call(param_11,0,0);
            if (iVar6 != 0) {
LAB_002da4a4:
              if (((param_5 != (void *)0x0) || (iVar6 = RAND_bytes(local_140,num), 0 < iVar6)) &&
                 (iVar6 = EVP_Digest(local_140,param_6,local_40,(uint *)0x0,local_150,(ENGINE *)0x0)
                 , iVar6 != 0)) {
                if (len < local_124) {
                  s = local_40 + ((long)local_124 - (long)len);
                }
                else {
                  s = local_40;
                  if (local_124 < len) {
                    memset(local_40 + local_124,0,(long)(len - local_124));
                  }
                }
                *s = *s | 0x80;
                lVar13 = (long)len + -1;
                s[lVar13] = s[lVar13] | 1;
                pBVar11 = BN_bin2bn(s,len,ret);
                if (pBVar11 != (BIGNUM *)0x0) {
                  iVar6 = BN_is_prime_fasttest_ex
                                    (ret,0x40,ctx,(uint)(param_5 != (void *)0x0),param_11);
                  if (iVar6 < 1) {
                    if (iVar6 == 0) {
                      if (param_5 == (void *)0x0) goto LAB_002da544;
                      uVar15 = 0;
                      ERR_put_error(10,0x7e,0x71,"dsa_gen.c",0x21f);
                      goto LAB_002da088;
                    }
                  }
                  else {
                    if (param_8 != (void *)0x0) {
                      memcpy(param_8,local_140,param_6);
                    }
                    iVar6 = BN_GENCB_call(param_11,2,0);
                    if ((iVar6 != 0) && (iVar6 = BN_GENCB_call(param_11,3,0), iVar6 != 0)) {
                      iVar6 = 0;
                      iVar4 = 0;
                      if ((long)iVar3 != 0) {
                        iVar4 = (int)((param_2 - 1) / (ulong)(long)iVar3);
                      }
                      do {
                        BN_set_word(pBVar10,0);
                        if (-1 < iVar4) {
                          n = 0;
                          iVar8 = 0;
                          do {
                            if ((-1 < iVar5) &&
                               (uVar2 = local_140[iVar5], local_140[iVar5] = uVar2 + '\x01',
                               (uchar)(uVar2 + '\x01') == '\0')) {
                              puVar12 = local_140 + (long)iVar5 + -1;
                              iVar7 = num + -2;
                              do {
                                if (iVar7 < 0) break;
                                uVar2 = *puVar12;
                                iVar7 = iVar7 + -1;
                                *puVar12 = uVar2 + '\x01';
                                puVar12 = puVar12 + -1;
                              } while ((uchar)(uVar2 + '\x01') == '\0');
                            }
                            iVar7 = EVP_Digest(local_140,param_6,local_40,(uint *)0x0,local_150,
                                               (ENGINE *)0x0);
                            if ((((iVar7 == 0) ||
                                 (pBVar11 = BN_bin2bn(local_40,local_124,pBVar9),
                                 pBVar11 == (BIGNUM *)0x0)) ||
                                (iVar7 = BN_lshift(pBVar9,pBVar9,n), iVar7 == 0)) ||
                               (iVar7 = BN_add(pBVar10,pBVar10,pBVar9), iVar7 == 0))
                            goto LAB_002da564;
                            iVar8 = iVar8 + 1;
                            n = n + iVar3;
                          } while (iVar8 <= iVar4);
                        }
                        iVar8 = BN_mask_bits(pBVar10,local_120 + -1);
                        if (((iVar8 == 0) ||
                            (pBVar11 = BN_copy(a,pBVar10), pBVar11 == (BIGNUM *)0x0)) ||
                           ((iVar8 = BN_add(a,a,r_00), iVar8 == 0 ||
                            ((iVar8 = BN_lshift1(pBVar9,ret), iVar8 == 0 ||
                             (iVar8 = BN_div((BIGNUM *)0x0,rem,a,pBVar9,ctx), iVar8 == 0))))))
                        break;
                        pBVar11 = BN_value_one();
                        iVar8 = BN_sub(pBVar9,rem,pBVar11);
                        if ((iVar8 == 0) || (iVar8 = BN_sub(r_01,a,pBVar9), iVar8 == 0)) break;
                        iVar8 = BN_cmp(r_01,r_00);
                        if (-1 < iVar8) {
                          iVar8 = BN_is_prime_fasttest_ex(r_01,0x40,ctx,1,param_11);
                          if (0 < iVar8) {
                            iVar5 = BN_GENCB_call(param_11,2,1);
                            if (iVar5 == 0) goto LAB_002da3bc;
                            goto LAB_002da188;
                          }
                          if (iVar8 != 0) break;
                        }
                        iVar6 = iVar6 + 1;
                        if (local_120 << 2 <= iVar6) goto LAB_002da918;
                        iVar8 = BN_GENCB_call(param_11,0,iVar6);
                        if (iVar8 == 0) break;
                      } while( true );
                    }
                  }
                }
              }
            }
LAB_002da564:
            uVar15 = 0xffffffff;
          }
        }
      }
      else {
        iVar6 = 0;
        if (-1 < param_7) {
          memcpy(local_148,local_140,param_6);
        }
LAB_002da188:
        pBVar10 = BN_value_one();
        uVar15 = 0xffffffff;
        iVar5 = BN_sub(r_00,r_01,pBVar10);
        if ((iVar5 != 0) && (iVar5 = BN_div(pBVar9,(BIGNUM *)0x0,r_00,ret,ctx), iVar5 != 0)) {
          uVar14 = 1;
          if (param_7 < 0) {
            iVar5 = BN_set_word(r_00,2);
            if (iVar5 == 0) goto LAB_002da088;
            uVar14 = 2;
          }
          uVar15 = 0xffffffff;
          iVar5 = BN_MONT_CTX_set(local_138,r_01,ctx);
          if (iVar5 != 0) {
            do {
              while( true ) {
                if (-1 < param_7) {
                  local_40[1] = (byte)(uVar14 >> 8);
                  local_40[0] = (byte)param_7;
                  local_40[2] = (byte)uVar14;
                  iVar5 = EVP_DigestInit_ex(&EStack_70,local_150,(ENGINE *)0x0);
                  if ((((iVar5 == 0) ||
                       (iVar5 = EVP_DigestUpdate(&EStack_70,local_148,param_6), iVar5 == 0)) ||
                      (iVar5 = EVP_DigestUpdate(&EStack_70,&LAB_00311c58,4), iVar5 == 0)) ||
                     (((iVar5 = EVP_DigestUpdate(&EStack_70,local_40,3), iVar5 == 0 ||
                       (iVar5 = EVP_DigestFinal_ex(&EStack_70,local_40,(uint *)0x0), iVar5 == 0)) ||
                      (pBVar10 = BN_bin2bn(local_40,local_124,r_00), pBVar10 == (BIGNUM *)0x0))))
                  goto LAB_002da3bc;
                }
                iVar5 = BN_mod_exp_mont(r,r_00,pBVar9,r_01,ctx,local_138);
                if (iVar5 == 0) goto LAB_002da3bc;
                if (((r->top != 1) || ((int)*r->d != 1)) || (r->neg != 0)) {
                  uVar15 = 0xffffffff;
                  iVar5 = BN_GENCB_call(param_11,3,1);
                  if (iVar5 != 0) {
                    pBVar9 = *(BIGNUM **)(param_1 + 0x18);
                    if (pBVar9 != r_01) {
                      if (pBVar9 != (BIGNUM *)0x0) {
                        BN_free(pBVar9);
                      }
                      pBVar9 = BN_dup(r_01);
                      *(BIGNUM **)(param_1 + 0x18) = pBVar9;
                    }
                    pBVar9 = *(BIGNUM **)(param_1 + 0x20);
                    if (pBVar9 != ret) {
                      if (pBVar9 != (BIGNUM *)0x0) {
                        BN_free(pBVar9);
                      }
                      pBVar9 = BN_dup(ret);
                      *(BIGNUM **)(param_1 + 0x20) = pBVar9;
                    }
                    if (*(BIGNUM **)(param_1 + 0x28) != (BIGNUM *)0x0) {
                      BN_free(*(BIGNUM **)(param_1 + 0x28));
                    }
                    pBVar9 = BN_dup(r);
                    uVar15 = 0xffffffff;
                    *(BIGNUM **)(param_1 + 0x28) = pBVar9;
                    if ((*(long *)(param_1 + 0x18) != 0) &&
                       (*(long *)(param_1 + 0x20) != 0 && pBVar9 != (BIGNUM *)0x0)) {
                      if (param_9 != (int *)0x0) {
                        *param_9 = iVar6;
                      }
                      uVar15 = 1;
                      if (param_10 != (ulong *)0x0) {
                        *param_10 = uVar14;
                      }
                    }
                  }
                  goto LAB_002da088;
                }
                if (-1 < param_7) break;
                pBVar10 = BN_value_one();
                iVar5 = BN_add(r_00,r_00,pBVar10);
                if (iVar5 == 0) goto LAB_002da3bc;
                uVar14 = (ulong)((int)uVar14 + 1);
              }
              uVar1 = (int)uVar14 + 1;
              uVar14 = (ulong)uVar1;
            } while (uVar1 < 0x10000);
LAB_002da3bc:
            uVar15 = 0xffffffff;
          }
        }
      }
    }
  }
LAB_002da088:
  if (local_140 != (uchar *)0x0) {
    CRYPTO_free(local_140);
  }
  if (param_8 != local_148) {
    CRYPTO_free(local_148);
  }
  if (ctx != (BN_CTX *)0x0) {
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
  }
  if (local_138 != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(local_138);
  }
LAB_002da0c8:
  EVP_MD_CTX_cleanup(&EStack_70);
  return uVar15;
LAB_002da918:
  if (param_5 != (void *)0x0) {
    uVar15 = 0;
    ERR_put_error(10,0x7e,0x70,"dsa_gen.c",0x278);
    goto LAB_002da088;
  }
LAB_002da544:
  local_b8 = local_b8 + 1;
  iVar6 = BN_GENCB_call(param_11,0,local_b8);
  if (iVar6 == 0) goto LAB_002da564;
  goto LAB_002da4a4;
}

