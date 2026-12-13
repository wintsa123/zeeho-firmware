// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_sha1 的调用。
// rea decompile_all
// name: FUN_001cac4c
// address: 0x1cac4c
// body: available
// range: 0x1cac4c-0x1cb4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001cac4c(long param_1,ulong param_2,ulong param_3,EVP_MD *param_4,void *param_5,size_t param_6,
            int param_7,void *param_8,int *param_9,ulong *param_10,BN_GENCB *param_11)

{
  uint uVar1;
  uchar uVar2;
  int len;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  EVP_MD_CTX *ctx;
  BIGNUM *pBVar8;
  BIGNUM *r;
  BIGNUM *pBVar9;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *r_00;
  BIGNUM *pBVar10;
  byte *s;
  long lVar11;
  BN_CTX *ctx_00;
  uchar *buf;
  BIGNUM *r_01;
  ulong uVar12;
  undefined4 uVar13;
  int local_a4;
  int local_a0;
  int local_78;
  byte local_74;
  int local_70;
  EVP_MD *local_60;
  BN_MONT_CTX *local_58;
  void *local_50;
  BIGNUM *local_48;
  byte local_40 [64];
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    if (param_3 < param_2) {
      local_60 = param_4;
      if (param_4 == (EVP_MD *)0x0) {
        if (param_3 == 0xa0) {
          local_60 = EVP_sha1();
        }
        else if (param_3 == 0xe0) {
          local_60 = EVP_sha224();
        }
        else {
          local_60 = EVP_sha256();
        }
      }
      iVar3 = EVP_MD_size(local_60);
      if (((*(long *)(param_1 + 8) == 0) || (*(long *)(param_1 + 0x10) == 0)) || (-1 < param_7)) {
        if (param_6 == 0) {
          param_6 = (size_t)iVar3;
        }
        buf = CRYPTO_malloc((int)param_6,"crypto/dsa/dsa_gen.c",0x15f);
        if (param_8 == (void *)0x0) {
          local_50 = CRYPTO_malloc((int)param_6,"crypto/dsa/dsa_gen.c",0x164);
        }
        else {
          local_50 = param_8;
        }
        if (buf != (uchar *)0x0 && local_50 != (void *)0x0) {
          if (param_5 != (void *)0x0) {
            memcpy(buf,param_5,param_6);
          }
          goto LAB_001cad6c;
        }
        ctx_00 = (BN_CTX *)0x0;
      }
      else {
        buf = (uchar *)0x0;
        local_50 = (void *)0x0;
LAB_001cad6c:
        ctx_00 = BN_CTX_new();
        if (ctx_00 != (BN_CTX *)0x0) {
          local_58 = BN_MONT_CTX_new();
          if (local_58 != (BN_MONT_CTX *)0x0) {
            BN_CTX_start(ctx_00);
            pBVar8 = BN_CTX_get(ctx_00);
            r = BN_CTX_get(ctx_00);
            pBVar9 = BN_CTX_get(ctx_00);
            a = BN_CTX_get(ctx_00);
            rem = BN_CTX_get(ctx_00);
            r_00 = BN_CTX_get(ctx_00);
            if (r_00 != (BIGNUM *)0x0) {
              r_01 = *(BIGNUM **)(param_1 + 8);
              if ((r_01 == (BIGNUM *)0x0) ||
                 (local_48 = *(BIGNUM **)(param_1 + 0x10), local_48 == (BIGNUM *)0x0)) {
                r_01 = BN_CTX_get(ctx_00);
                local_48 = BN_CTX_get(ctx_00);
                if (local_48 != (BIGNUM *)0x0) {
                  pBVar10 = BN_value_one();
                  local_a0 = (int)param_2;
                  iVar7 = BN_lshift(r_00,pBVar10,local_a0 + -1);
                  if (iVar7 != 0) {
                    len = (int)(param_3 >> 3);
                    local_a4 = 0;
                    iVar7 = iVar3 * 8;
LAB_001caec0:
                    iVar4 = BN_GENCB_call(param_11,0,local_a4);
                    if (((iVar4 != 0) &&
                        ((param_5 != (void *)0x0 ||
                         (iVar4 = RAND_bytes(buf,(int)param_6), 0 < iVar4)))) &&
                       (iVar4 = EVP_Digest(buf,param_6,local_40,(uint *)0x0,local_60,(ENGINE *)0x0),
                       iVar4 != 0)) {
                      if (len < iVar3) {
                        s = local_40 + ((long)iVar3 - (long)len);
                      }
                      else {
                        if (iVar3 < len) {
                          memset(local_40 + iVar3,0,(long)(len - iVar3));
                        }
                        s = local_40;
                      }
                      *s = *s | 0x80;
                      s[(long)len + -1] = s[(long)len + -1] | 1;
                      pBVar10 = BN_bin2bn(s,len,local_48);
                      if (pBVar10 != (BIGNUM *)0x0) {
                        iVar4 = BN_is_prime_fasttest_ex
                                          (local_48,0x40,ctx_00,(uint)(param_5 != (void *)0x0),
                                           param_11);
                        if (iVar4 < 1) {
                          if (iVar4 == 0) {
                            if (param_5 == (void *)0x0) goto LAB_001caf04;
                            ERR_put_error(10,0x7e,0x71,"crypto/dsa/dsa_gen.c",0x1b5);
                            uVar13 = 0;
                            goto LAB_001cafc0;
                          }
                        }
                        else {
                          if (param_8 != (void *)0x0) {
                            memcpy(param_8,buf,param_6);
                          }
                          iVar4 = BN_GENCB_call(param_11,2,0);
                          if ((iVar4 != 0) && (iVar4 = BN_GENCB_call(param_11,3,0), iVar4 != 0)) {
                            local_70 = 0;
                            iVar4 = 0;
                            if ((long)iVar7 != 0) {
                              iVar4 = (int)((param_2 - 1) / (ulong)(long)iVar7);
                            }
                            do {
                              iVar5 = 0;
                              BN_set_word(pBVar9,0);
                              for (local_78 = 0; local_78 <= iVar4; local_78 = local_78 + 1) {
                                lVar11 = (long)((int)param_6 + -1);
                                do {
                                  if ((int)lVar11 < 0) break;
                                  uVar2 = buf[lVar11];
                                  buf[lVar11] = uVar2 + '\x01';
                                  lVar11 = lVar11 + -1;
                                } while ((uchar)(uVar2 + '\x01') == '\0');
                                iVar6 = EVP_Digest(buf,param_6,local_40,(uint *)0x0,local_60,
                                                   (ENGINE *)0x0);
                                if (((iVar6 == 0) ||
                                    (pBVar10 = BN_bin2bn(local_40,iVar3,pBVar8),
                                    pBVar10 == (BIGNUM *)0x0)) ||
                                   (iVar6 = BN_lshift(pBVar8,pBVar8,iVar5), iVar6 == 0))
                                goto LAB_001caefc;
                                iVar6 = BN_add(pBVar9,pBVar9,pBVar8);
                                iVar5 = iVar5 + iVar7;
                                if (iVar6 == 0) goto LAB_001caefc;
                              }
                              iVar5 = BN_mask_bits(pBVar9,local_a0 + -1);
                              if (((iVar5 == 0) ||
                                  (pBVar10 = BN_copy(a,pBVar9), pBVar10 == (BIGNUM *)0x0)) ||
                                 ((iVar5 = BN_add(a,a,r_00), iVar5 == 0 ||
                                  ((iVar5 = BN_lshift1(pBVar8,local_48), iVar5 == 0 ||
                                   (iVar5 = BN_div((BIGNUM *)0x0,rem,a,pBVar8,ctx_00), iVar5 == 0)))
                                  ))) break;
                              pBVar10 = BN_value_one();
                              iVar5 = BN_sub(pBVar8,rem,pBVar10);
                              if ((iVar5 == 0) || (iVar5 = BN_sub(r_01,a,pBVar8), iVar5 == 0))
                              break;
                              iVar5 = BN_cmp(r_01,r_00);
                              if (-1 < iVar5) {
                                iVar5 = BN_is_prime_fasttest_ex(r_01,0x40,ctx_00,1,param_11);
                                if (0 < iVar5) {
                                  iVar7 = BN_GENCB_call(param_11,2,1);
                                  if (iVar7 == 0) break;
                                  goto LAB_001cb2ac;
                                }
                                if (iVar5 != 0) break;
                              }
                              local_70 = local_70 + 1;
                              if (local_a0 << 2 <= local_70) goto code_r0x001cb198;
                              iVar5 = BN_GENCB_call(param_11,0,local_70);
                              if (iVar5 == 0) break;
                            } while( true );
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                if (-1 < param_7) {
                  memcpy(local_50,buf,param_6);
                }
                local_70 = 0;
LAB_001cb2ac:
                pBVar9 = BN_value_one();
                iVar7 = BN_sub(r_00,r_01,pBVar9);
                if ((iVar7 != 0) &&
                   (iVar7 = BN_div(pBVar8,(BIGNUM *)0x0,r_00,local_48,ctx_00), iVar7 != 0)) {
                  if (param_7 < 0) {
                    iVar7 = BN_set_word(r_00,2);
                    if (iVar7 == 0) goto LAB_001caefc;
                    uVar12 = 2;
                  }
                  else {
                    uVar12 = 1;
                  }
                  iVar7 = BN_MONT_CTX_set(local_58,r_01,ctx_00);
                  if (iVar7 != 0) {
                    do {
                      if (-1 < param_7) {
                        local_74 = (byte)param_7;
                        local_40[0] = local_74;
                        local_40[1] = (byte)(uVar12 >> 8);
                        local_40[2] = (byte)uVar12;
                        iVar7 = EVP_DigestInit_ex(ctx,local_60,(ENGINE *)0x0);
                        if (((((iVar7 == 0) ||
                              (iVar7 = EVP_DigestUpdate(ctx,local_50,param_6), iVar7 == 0)) ||
                             (iVar7 = EVP_DigestUpdate(ctx,"ggencrypto/dsa/dsa_gen.c",4), iVar7 == 0
                             )) || ((iVar7 = EVP_DigestUpdate(ctx,local_40,3), iVar7 == 0 ||
                                    (iVar7 = EVP_DigestFinal_ex(ctx,local_40,(uint *)0x0),
                                    iVar7 == 0)))) ||
                           (pBVar9 = BN_bin2bn(local_40,iVar3,r_00), pBVar9 == (BIGNUM *)0x0))
                        break;
                      }
                      iVar7 = BN_mod_exp_mont(r,r_00,pBVar8,r_01,ctx_00,local_58);
                      if (iVar7 == 0) break;
                      iVar7 = BN_is_one(r);
                      if (iVar7 == 0) {
                        iVar3 = BN_GENCB_call(param_11,3,1);
                        if (iVar3 != 0) {
                          if (*(BIGNUM **)(param_1 + 8) != r_01) {
                            BN_free(*(BIGNUM **)(param_1 + 8));
                            pBVar8 = BN_dup(r_01);
                            *(BIGNUM **)(param_1 + 8) = pBVar8;
                          }
                          if (*(BIGNUM **)(param_1 + 0x10) != local_48) {
                            BN_free(*(BIGNUM **)(param_1 + 0x10));
                            pBVar8 = BN_dup(local_48);
                            *(BIGNUM **)(param_1 + 0x10) = pBVar8;
                          }
                          BN_free(*(BIGNUM **)(param_1 + 0x18));
                          pBVar8 = BN_dup(r);
                          *(BIGNUM **)(param_1 + 0x18) = pBVar8;
                          if (*(long *)(param_1 + 8) != 0) {
                            uVar13 = 0xffffffff;
                            if ((*(long *)(param_1 + 0x10) != 0) && (pBVar8 != (BIGNUM *)0x0)) {
                              if (param_9 != (int *)0x0) {
                                *param_9 = local_70;
                              }
                              if (param_10 != (ulong *)0x0) {
                                *param_10 = uVar12;
                              }
                              uVar13 = 1;
                            }
                            goto LAB_001cafc0;
                          }
                        }
                        break;
                      }
                      if (param_7 < 0) {
                        pBVar9 = BN_value_one();
                        iVar7 = BN_add(r_00,r_00,pBVar9);
                        if (iVar7 == 0) break;
                      }
                      uVar1 = (int)uVar12 + 1;
                      uVar12 = (ulong)uVar1;
                    } while (param_7 < 0 || uVar1 < 0x10000);
                  }
                }
              }
            }
          }
          goto LAB_001caefc;
        }
      }
      local_58 = (BN_MONT_CTX *)0x0;
      goto LAB_001caefc;
    }
    ERR_put_error(10,0x7e,0x70,"crypto/dsa/dsa_gen.c",0x14c);
  }
  ctx_00 = (BN_CTX *)0x0;
  buf = (uchar *)0x0;
  local_58 = (BN_MONT_CTX *)0x0;
  local_50 = (void *)0x0;
LAB_001caefc:
  uVar13 = 0xffffffff;
LAB_001cafc0:
  CRYPTO_free(buf);
  if (param_8 != local_50) {
    CRYPTO_free(local_50);
  }
  if (ctx_00 != (BN_CTX *)0x0) {
    BN_CTX_end(ctx_00);
  }
  BN_CTX_free(ctx_00);
  BN_MONT_CTX_free(local_58);
  EVP_MD_CTX_free(ctx);
  return uVar13;
code_r0x001cb198:
  if (param_5 != (void *)0x0) {
    uVar13 = 0;
    ERR_put_error(10,0x7e,0x70,"crypto/dsa/dsa_gen.c",0x20e);
    goto LAB_001cafc0;
  }
LAB_001caf04:
  local_a4 = local_a4 + 1;
  goto LAB_001caec0;
}

