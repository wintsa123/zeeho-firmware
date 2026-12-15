// 功能：功能未能确认；可见对 EVP_sha1、EVP_sha224 的调用。
// rea decompile_all
// name: dsa_builtin_paramgen
// address: 0x2d95c0
// body: available
// range: 0x2d95c0-0x2d9f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
dsa_builtin_paramgen
          (long param_1,ulong param_2,ulong param_3,EVP_MD *param_4,void *param_5,ulong param_6,
          void *param_7,int *param_8,ulong *param_9,BN_GENCB *param_10)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  BN_MONT_CTX *mont;
  BN_CTX *ctx;
  BIGNUM *pBVar7;
  BIGNUM *r;
  BIGNUM *pBVar8;
  BIGNUM *ret;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar9;
  long lVar10;
  uint uVar11;
  ulong __n;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  uint num;
  ulong uVar15;
  void *local_128;
  size_t local_120;
  int local_f8;
  int local_ec;
  int local_a8;
  ulong local_80 [4];
  byte local_60 [32];
  uchar auStack_40 [32];
  char acStack_20 [32];
  
  uVar11 = (uint)(param_3 >> 3);
  if (uVar11 == 0x20 || (uVar11 & 0xfffffff7) == 0x14) {
    if (param_4 == (EVP_MD *)0x0) {
      uVar15 = param_3 >> 3 & 0xffffffff;
      if (uVar11 == 0x14) {
        param_4 = EVP_sha1();
        __n = 0x14;
      }
      else if (uVar11 == 0x1c) {
        param_4 = EVP_sha224();
        __n = 0x1c;
      }
      else {
        param_4 = EVP_sha256();
        __n = (ulong)(int)uVar11;
      }
    }
    else {
      iVar2 = EVP_MD_size(param_4);
      __n = (ulong)iVar2;
      uVar15 = __n;
    }
    local_120 = param_6;
    if (__n < param_6) {
      local_120 = __n;
    }
    if ((param_6 == 0) || (__n <= param_6)) {
      local_128 = param_5;
      if (param_5 != (void *)0x0) {
        memcpy(auStack_40,param_5,local_120);
      }
    }
    else {
      local_128 = (void *)0x0;
    }
    mont = BN_MONT_CTX_new();
    uVar12 = 0;
    if (mont != (BN_MONT_CTX *)0x0) {
      ctx = BN_CTX_new();
      if (ctx != (BN_CTX *)0x0) {
        BN_CTX_start(ctx);
        pBVar7 = BN_CTX_get(ctx);
        r = BN_CTX_get(ctx);
        pBVar8 = BN_CTX_get(ctx);
        ret = BN_CTX_get(ctx);
        a = BN_CTX_get(ctx);
        rem = BN_CTX_get(ctx);
        r_00 = BN_CTX_get(ctx);
        r_01 = BN_CTX_get(ctx);
        if (r_01 != (BIGNUM *)0x0) {
          if (param_2 < 0x200) {
            param_2 = 0x200;
          }
          pBVar9 = BN_value_one();
          uVar13 = param_2 + 0x3f & 0xffffffffffffffc0;
          iVar2 = (int)uVar13 + -1;
          iVar3 = BN_lshift(r_01,pBVar9,iVar2);
          if (iVar3 != 0) {
            uVar14 = (uint)uVar15;
            uVar11 = uVar14 - 1;
            local_ec = 0;
LAB_002d9774:
            iVar3 = BN_GENCB_call(param_10,0,local_ec);
            if (iVar3 != 0) {
              num = (uint)uVar15;
              if (local_120 == 0 || local_128 == (void *)0x0) {
                iVar3 = RAND_bytes(auStack_40,num);
                if (iVar3 < 1) goto LAB_002d9cc0;
                iVar3 = 1;
              }
              else {
                iVar3 = 0;
                local_120 = 0;
              }
              memcpy(acStack_20,auStack_40,__n);
              memcpy(local_60,auStack_40,__n);
              if ((-1 < (int)uVar11) &&
                 (cVar1 = acStack_20[(int)uVar11] + '\x01', acStack_20[(int)uVar11] = cVar1,
                 cVar1 == '\0')) {
                lVar10 = (long)(int)(uVar14 - 2);
                do {
                  if ((int)lVar10 < 0) break;
                  cVar1 = acStack_20[lVar10] + '\x01';
                  acStack_20[lVar10] = cVar1;
                  lVar10 = lVar10 + -1;
                } while (cVar1 == '\0');
              }
              iVar4 = EVP_Digest(auStack_40,__n,(uchar *)local_80,(uint *)0x0,param_4,(ENGINE *)0x0)
              ;
              if ((iVar4 != 0) &&
                 (iVar4 = EVP_Digest(acStack_20,__n,local_60,(uint *)0x0,param_4,(ENGINE *)0x0),
                 iVar4 != 0)) {
                if (0 < (int)num) {
                  if (uVar11 < 0xf) {
                    uVar5 = 0;
                  }
                  else {
                    local_80[1] = CONCAT17((byte)(local_80[1] >> 0x38) ^ local_60[0xf],
                                           CONCAT16((byte)(local_80[1] >> 0x30) ^ local_60[0xe],
                                                    CONCAT15((byte)(local_80[1] >> 0x28) ^
                                                             local_60[0xd],
                                                             CONCAT14((byte)(local_80[1] >> 0x20) ^
                                                                      local_60[0xc],
                                                                      CONCAT13((byte)(local_80[1] >>
                                                                                     0x18) ^
                                                                               local_60[0xb],
                                                                               CONCAT12((byte)(
                                                  local_80[1] >> 0x10) ^ local_60[10],
                                                  CONCAT11((byte)(local_80[1] >> 8) ^ local_60[9],
                                                           (byte)local_80[1] ^ local_60[8])))))));
                    local_80[0] = CONCAT17((byte)(local_80[0] >> 0x38) ^ local_60[7],
                                           CONCAT16((byte)(local_80[0] >> 0x30) ^ local_60[6],
                                                    CONCAT15((byte)(local_80[0] >> 0x28) ^
                                                             local_60[5],
                                                             CONCAT14((byte)(local_80[0] >> 0x20) ^
                                                                      local_60[4],
                                                                      CONCAT13((byte)(local_80[0] >>
                                                                                     0x18) ^
                                                                               local_60[3],
                                                                               CONCAT12((byte)(
                                                  local_80[0] >> 0x10) ^ local_60[2],
                                                  CONCAT11((byte)(local_80[0] >> 8) ^ local_60[1],
                                                           (byte)local_80[0] ^ local_60[0])))))));
                    if (1 < uVar14 >> 4) {
                      local_80[3] = CONCAT17((byte)(local_80[3] >> 0x38) ^ local_60[0x1f],
                                             CONCAT16((byte)(local_80[3] >> 0x30) ^ local_60[0x1e],
                                                      CONCAT15((byte)(local_80[3] >> 0x28) ^
                                                               local_60[0x1d],
                                                               CONCAT14((byte)(local_80[3] >> 0x20)
                                                                        ^ local_60[0x1c],
                                                                        CONCAT13((byte)(local_80[3]
                                                                                       >> 0x18) ^
                                                                                 local_60[0x1b],
                                                                                 CONCAT12((byte)(
                                                  local_80[3] >> 0x10) ^ local_60[0x1a],
                                                  CONCAT11((byte)(local_80[3] >> 8) ^ local_60[0x19]
                                                           ,(byte)local_80[3] ^ local_60[0x18]))))))
                                            );
                      local_80[2] = CONCAT17((byte)(local_80[2] >> 0x38) ^ local_60[0x17],
                                             CONCAT16((byte)(local_80[2] >> 0x30) ^ local_60[0x16],
                                                      CONCAT15((byte)(local_80[2] >> 0x28) ^
                                                               local_60[0x15],
                                                               CONCAT14((byte)(local_80[2] >> 0x20)
                                                                        ^ local_60[0x14],
                                                                        CONCAT13((byte)(local_80[2]
                                                                                       >> 0x18) ^
                                                                                 local_60[0x13],
                                                                                 CONCAT12((byte)(
                                                  local_80[2] >> 0x10) ^ local_60[0x12],
                                                  CONCAT11((byte)(local_80[2] >> 8) ^ local_60[0x11]
                                                           ,(byte)local_80[2] ^ local_60[0x10]))))))
                                            );
                    }
                    uVar5 = uVar14 & 0xfffffff0;
                    if (num == (uVar14 & 0xfffffff0)) goto LAB_002d9a38;
                  }
                  *(byte *)((long)local_80 + (long)(int)uVar5) =
                       *(byte *)((long)local_80 + (long)(int)uVar5) ^ local_60[(int)uVar5];
                  iVar4 = uVar5 + 1;
                  if (iVar4 < (int)num) {
                    *(byte *)((long)local_80 + (long)iVar4) =
                         *(byte *)((long)local_80 + (long)iVar4) ^ local_60[iVar4];
                    iVar4 = uVar5 + 2;
                    if (iVar4 < (int)num) {
                      *(byte *)((long)local_80 + (long)iVar4) =
                           *(byte *)((long)local_80 + (long)iVar4) ^ local_60[iVar4];
                      iVar4 = uVar5 + 3;
                      if (iVar4 < (int)num) {
                        *(byte *)((long)local_80 + (long)iVar4) =
                             *(byte *)((long)local_80 + (long)iVar4) ^ local_60[iVar4];
                        iVar4 = uVar5 + 4;
                        if (iVar4 < (int)num) {
                          *(byte *)((long)local_80 + (long)iVar4) =
                               local_60[iVar4] ^ *(byte *)((long)local_80 + (long)iVar4);
                          iVar4 = uVar5 + 5;
                          if (iVar4 < (int)num) {
                            *(byte *)((long)local_80 + (long)iVar4) =
                                 local_60[iVar4] ^ *(byte *)((long)local_80 + (long)iVar4);
                            iVar4 = uVar5 + 6;
                            if (iVar4 < (int)num) {
                              *(byte *)((long)local_80 + (long)iVar4) =
                                   local_60[iVar4] ^ *(byte *)((long)local_80 + (long)iVar4);
                              iVar4 = uVar5 + 7;
                              if (iVar4 < (int)num) {
                                *(byte *)((long)local_80 + (long)iVar4) =
                                     local_60[iVar4] ^ *(byte *)((long)local_80 + (long)iVar4);
                                iVar4 = uVar5 + 8;
                                if (iVar4 < (int)num) {
                                  *(byte *)((long)local_80 + (long)iVar4) =
                                       local_60[iVar4] ^ *(byte *)((long)local_80 + (long)iVar4);
                                  iVar4 = uVar5 + 9;
                                  if (iVar4 < (int)num) {
                                    *(byte *)((long)local_80 + (long)iVar4) =
                                         *(byte *)((long)local_80 + (long)iVar4) ^ local_60[iVar4];
                                    iVar4 = uVar5 + 10;
                                    if (iVar4 < (int)num) {
                                      *(byte *)((long)local_80 + (long)iVar4) =
                                           *(byte *)((long)local_80 + (long)iVar4) ^ local_60[iVar4]
                                      ;
                                      iVar4 = uVar5 + 0xb;
                                      if (iVar4 < (int)num) {
                                        *(byte *)((long)local_80 + (long)iVar4) =
                                             *(byte *)((long)local_80 + (long)iVar4) ^
                                             local_60[iVar4];
                                        iVar4 = uVar5 + 0xc;
                                        if (iVar4 < (int)num) {
                                          *(byte *)((long)local_80 + (long)iVar4) =
                                               *(byte *)((long)local_80 + (long)iVar4) ^
                                               local_60[iVar4];
                                          iVar4 = uVar5 + 0xd;
                                          if (iVar4 < (int)num) {
                                            iVar6 = uVar5 + 0xe;
                                            *(byte *)((long)local_80 + (long)iVar4) =
                                                 *(byte *)((long)local_80 + (long)iVar4) ^
                                                 local_60[iVar4];
                                            if (iVar6 < (int)num) {
                                              *(byte *)((long)local_80 + (long)iVar6) =
                                                   *(byte *)((long)local_80 + (long)iVar6) ^
                                                   local_60[iVar6];
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_002d9a38:
                local_80[0] = local_80[0] | 0x80;
                *(byte *)((long)local_80 + (long)(int)uVar11) =
                     *(byte *)((long)local_80 + (long)(int)uVar11) | 1;
                pBVar9 = BN_bin2bn((uchar *)local_80,num,ret);
                if (pBVar9 != (BIGNUM *)0x0) {
                  iVar3 = BN_is_prime_fasttest_ex(ret,0x40,ctx,iVar3,param_10);
                  if (iVar3 < 1) {
                    if (iVar3 == 0) goto LAB_002d9a90;
                  }
                  else {
                    iVar3 = BN_GENCB_call(param_10,2,0);
                    if ((iVar3 != 0) && (iVar3 = BN_GENCB_call(param_10,3,0), iVar3 != 0)) {
                      local_a8 = 0;
                      do {
                        BN_set_word(pBVar8,0);
                        local_f8 = (int)((uVar13 - 1) / 0xa0);
                        if (-1 < local_f8) {
                          iVar4 = 0;
                          iVar3 = 0;
                          do {
                            if ((-1 < (int)uVar11) &&
                               (cVar1 = acStack_20[(int)uVar11] + '\x01',
                               acStack_20[(int)uVar11] = cVar1, cVar1 == '\0')) {
                              lVar10 = (long)(int)(uVar14 - 2);
                              do {
                                if ((int)lVar10 < 0) break;
                                cVar1 = acStack_20[lVar10] + '\x01';
                                acStack_20[lVar10] = cVar1;
                                lVar10 = lVar10 + -1;
                              } while (cVar1 == '\0');
                            }
                            iVar6 = EVP_Digest(acStack_20,__n,(uchar *)local_80,(uint *)0x0,param_4,
                                               (ENGINE *)0x0);
                            if ((((iVar6 == 0) ||
                                 (pBVar9 = BN_bin2bn((uchar *)local_80,num,pBVar7),
                                 pBVar9 == (BIGNUM *)0x0)) ||
                                (iVar6 = BN_lshift(pBVar7,pBVar7,iVar4), iVar6 == 0)) ||
                               (iVar6 = BN_add(pBVar8,pBVar8,pBVar7), iVar6 == 0))
                            goto LAB_002d9cc0;
                            iVar3 = iVar3 + 1;
                            iVar4 = iVar4 + uVar14 * 8;
                          } while (iVar3 <= local_f8);
                        }
                        iVar3 = BN_mask_bits(pBVar8,iVar2);
                        if (((iVar3 == 0) || (pBVar9 = BN_copy(a,pBVar8), pBVar9 == (BIGNUM *)0x0))
                           || ((iVar3 = BN_add(a,a,r_01), iVar3 == 0 ||
                               ((iVar3 = BN_lshift1(pBVar7,ret), iVar3 == 0 ||
                                (iVar3 = BN_div((BIGNUM *)0x0,rem,a,pBVar7,ctx), iVar3 == 0))))))
                        break;
                        pBVar9 = BN_value_one();
                        iVar3 = BN_sub(pBVar7,rem,pBVar9);
                        if ((iVar3 == 0) || (iVar3 = BN_sub(r_00,a,pBVar7), iVar3 == 0)) break;
                        iVar3 = BN_cmp(r_00,r_01);
                        if (-1 < iVar3) {
                          iVar3 = BN_is_prime_fasttest_ex(r_00,0x40,ctx,1,param_10);
                          if (0 < iVar3) {
                            iVar2 = BN_GENCB_call(param_10,2,1);
                            if (iVar2 == 0) break;
                            pBVar8 = BN_value_one();
                            iVar2 = BN_sub(r_01,r_00,pBVar8);
                            if ((((iVar2 == 0) ||
                                 (iVar2 = BN_div(pBVar7,(BIGNUM *)0x0,r_01,ret,ctx), iVar2 == 0)) ||
                                (iVar2 = BN_set_word(r_01,2), iVar2 == 0)) ||
                               (iVar2 = BN_MONT_CTX_set(mont,r_00,ctx), iVar2 == 0)) break;
                            uVar15 = 2;
                            goto LAB_002d9dfc;
                          }
                          if (iVar3 != 0) break;
                        }
                        local_a8 = local_a8 + 1;
                        if (local_a8 == 0x1000) goto LAB_002d9d68;
                        iVar3 = BN_GENCB_call(param_10,0,local_a8);
                        if (iVar3 == 0) break;
                      } while( true );
                    }
                  }
                }
              }
            }
          }
        }
LAB_002d9cc0:
        uVar12 = 0;
LAB_002d9cc4:
        BN_CTX_end(ctx);
        BN_CTX_free(ctx);
      }
      BN_MONT_CTX_free(mont);
      return uVar12;
    }
  }
  return 0;
LAB_002d9dfc:
  iVar2 = BN_mod_exp_mont(r,r_01,pBVar7,r_00,ctx,mont);
  if (iVar2 == 0) goto LAB_002d9cc0;
  if (((r->top != 1) || ((int)*r->d != 1)) || (r->neg != 0)) {
    iVar2 = BN_GENCB_call(param_10,3,1);
    if (iVar2 != 0) {
      if (*(BIGNUM **)(param_1 + 0x18) != (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x18));
      }
      if (*(BIGNUM **)(param_1 + 0x20) != (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x20));
      }
      if (*(BIGNUM **)(param_1 + 0x28) != (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x28));
      }
      pBVar7 = BN_dup(r_00);
      *(BIGNUM **)(param_1 + 0x18) = pBVar7;
      pBVar7 = BN_dup(ret);
      *(BIGNUM **)(param_1 + 0x20) = pBVar7;
      pBVar7 = BN_dup(r);
      *(BIGNUM **)(param_1 + 0x28) = pBVar7;
      if ((*(long *)(param_1 + 0x18) != 0) &&
         (*(long *)(param_1 + 0x20) != 0 && pBVar7 != (BIGNUM *)0x0)) {
        if (param_8 != (int *)0x0) {
          *param_8 = local_a8;
        }
        if (param_9 != (ulong *)0x0) {
          *param_9 = uVar15;
        }
        uVar12 = 1;
        if (param_7 != (void *)0x0) {
          memcpy(param_7,auStack_40,__n);
        }
        goto LAB_002d9cc4;
      }
    }
    goto LAB_002d9cc0;
  }
  pBVar8 = BN_value_one();
  uVar15 = (ulong)((int)uVar15 + 1);
  iVar2 = BN_add(r_01,r_01,pBVar8);
  if (iVar2 == 0) goto LAB_002d9cc0;
  goto LAB_002d9dfc;
LAB_002d9d68:
  uVar15 = uVar15 & 0xffffffff;
LAB_002d9a90:
  local_ec = local_ec + 1;
  goto LAB_002d9774;
}

