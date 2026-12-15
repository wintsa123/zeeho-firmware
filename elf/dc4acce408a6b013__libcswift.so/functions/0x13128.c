// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、BN_num_bits、RSA_PKCS1_SSLeay、BN_new，使用字符串 "e_cswift.c"，并访问全局量 DAT_0001c3e8，根据条件分支处理。
// 名称：FUN_00013128
// 地址：0x13128
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

int FUN_00013128(BIGNUM *param_1,BIGNUM *param_2,RSA *param_3,BN_CTX *param_4)

{
  bool bVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  BIGNUM *pBVar4;
  int iVar5;
  size_t sVar6;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  BIGNUM *a_04;
  size_t local_84;
  undefined4 local_78;
  int local_74;
  ulong *local_70;
  size_t local_6c;
  ulong *local_68;
  char acStack_64 [16];
  undefined4 local_54;
  uint local_50;
  void *local_4c;
  uint local_48;
  void *local_44;
  uint local_40;
  void *local_3c;
  uint local_38;
  void *local_34;
  uint local_30;
  void *local_2c;

  if ((((param_3->p == (BIGNUM *)0x0) || (param_3->q == (BIGNUM *)0x0)) ||
      (param_3->dmp1 == (BIGNUM *)0x0)) ||
     ((param_3->dmq1 == (BIGNUM *)0x0 || (param_3->iqmp == (BIGNUM *)0x0)))) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c3e8,0x6b,0x69,"e_cswift.c",0x2e3);
    return 0;
  }
  iVar2 = BN_num_bits(param_3->p);
  if ((((0x400 < iVar2) || (iVar2 = BN_num_bits(param_3->q), 0x400 < iVar2)) ||
      ((iVar2 = BN_num_bits(param_3->dmp1), 0x400 < iVar2 ||
       ((iVar2 = BN_num_bits(param_3->dmq1), 0x400 < iVar2 ||
        (iVar2 = BN_num_bits(param_3->iqmp), 0x400 < iVar2)))))) &&
     (pRVar3 = RSA_PKCS1_SSLeay(), pRVar3 != (RSA_METHOD *)0x0)) {
    iVar2 = (*pRVar3->rsa_mod_exp)(param_1,param_2,param_3,param_4);
    return iVar2;
  }
  local_4c = (void *)0x0;
  local_44 = (void *)0x0;
  local_3c = (void *)0x0;
  local_34 = (void *)0x0;
  local_2c = (void *)0x0;
  a_02 = param_3->p;
  pBVar4 = param_3->dmq1;
  a_03 = param_3->q;
  a_04 = param_3->dmp1;
  a = param_3->iqmp;
  iVar2 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar2 == 0) {
    a_00 = BN_new();
    a_01 = BN_new();
    if (a_01 == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      bVar1 = true;
      iVar2 = 0;
      ERR_put_error(DAT_0001c3e8,0x6a,0x66,"e_cswift.c",0x279);
    }
    else {
      local_84 = 0;
      local_54 = 1;
      iVar2 = BN_num_bits(a_02);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      local_50 = iVar5 >> 3;
      if ((local_50 & 0x1f) == 0) {
        local_84 = 0;
      }
      else {
        do {
          local_50 = local_50 + 1;
          local_84 = local_84 + 1;
        } while ((local_50 & 0x1f) != 0);
      }
      local_4c = CRYPTO_malloc(local_50,"e_cswift.c",0x24d);
      if (local_4c == (void *)0x0) {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        bVar1 = true;
        iVar2 = 0;
        ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x28a);
      }
      else {
        BN_bn2bin(a_02,(uchar *)((int)local_4c + local_84));
        if (local_84 != 0) {
          memset(local_4c,0,local_84);
        }
        iVar2 = BN_num_bits(a_03);
        iVar5 = iVar2 + 7;
        if (iVar5 < 0) {
          iVar5 = iVar2 + 0xe;
        }
        local_48 = iVar5 >> 3;
        if ((local_48 & 0x1f) == 0) {
          sVar6 = 0;
        }
        else {
          sVar6 = 0;
          do {
            local_48 = local_48 + 1;
            sVar6 = sVar6 + 1;
          } while ((local_48 & 0x1f) != 0);
        }
        local_44 = CRYPTO_malloc(local_48,"e_cswift.c",0x24d);
        if (local_44 == (void *)0x0) {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          bVar1 = true;
          iVar2 = 0;
          ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x28e);
        }
        else {
          BN_bn2bin(a_03,(uchar *)((int)local_44 + sVar6));
          if (sVar6 != 0) {
            memset(local_44,0,sVar6);
          }
          iVar2 = BN_num_bits(a_04);
          iVar5 = iVar2 + 7;
          if (iVar5 < 0) {
            iVar5 = iVar2 + 0xe;
          }
          local_40 = iVar5 >> 3;
          if ((local_40 & 0x1f) == 0) {
            sVar6 = 0;
          }
          else {
            sVar6 = 0;
            do {
              local_40 = local_40 + 1;
              sVar6 = sVar6 + 1;
            } while ((local_40 & 0x1f) != 0);
          }
          local_3c = CRYPTO_malloc(local_40,"e_cswift.c",0x24d);
          if (local_3c == (void *)0x0) {
            if (DAT_0001c3e8 == 0) {
              DAT_0001c3e8 = ERR_get_next_error_library();
            }
            bVar1 = true;
            iVar2 = 0;
            ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x292);
          }
          else {
            BN_bn2bin(a_04,(uchar *)((int)local_3c + sVar6));
            if (sVar6 != 0) {
              memset(local_3c,0,sVar6);
            }
            iVar2 = BN_num_bits(pBVar4);
            iVar5 = iVar2 + 7;
            if (iVar5 < 0) {
              iVar5 = iVar2 + 0xe;
            }
            local_38 = iVar5 >> 3;
            if ((local_38 & 0x1f) == 0) {
              sVar6 = 0;
            }
            else {
              sVar6 = 0;
              do {
                local_38 = local_38 + 1;
                sVar6 = sVar6 + 1;
              } while ((local_38 & 0x1f) != 0);
            }
            local_34 = CRYPTO_malloc(local_38,"e_cswift.c",0x24d);
            if (local_34 == (void *)0x0) {
              if (DAT_0001c3e8 == 0) {
                DAT_0001c3e8 = ERR_get_next_error_library();
              }
              bVar1 = true;
              iVar2 = 0;
              ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x296);
            }
            else {
              BN_bn2bin(pBVar4,(uchar *)((int)local_34 + sVar6));
              if (sVar6 != 0) {
                memset(local_34,0,sVar6);
              }
              iVar2 = BN_num_bits(a);
              iVar5 = iVar2 + 7;
              if (iVar5 < 0) {
                iVar5 = iVar2 + 0xe;
              }
              local_30 = iVar5 >> 3;
              if ((local_30 & 0x1f) == 0) {
                sVar6 = 0;
              }
              else {
                sVar6 = 0;
                do {
                  local_30 = local_30 + 1;
                  sVar6 = sVar6 + 1;
                } while ((local_30 & 0x1f) != 0);
              }
              local_2c = CRYPTO_malloc(local_30,"e_cswift.c",0x24d);
              if (local_2c == (void *)0x0) {
                bVar1 = true;
                FUN_000114fc(0x6a,0x67,0x29a);
                iVar2 = 0;
              }
              else {
                BN_bn2bin(a,(uchar *)((int)local_2c + sVar6));
                if (sVar6 != 0) {
                  memset(local_2c,0,sVar6);
                }
                if (((a_00->dmax < param_2->top) &&
                    (pBVar4 = bn_expand2(a_00,param_2->top), pBVar4 == (BIGNUM *)0x0)) ||
                   ((iVar2 = a_02->top + a_03->top, a_01->dmax < iVar2 &&
                    (pBVar4 = bn_expand2(a_01,iVar2), pBVar4 == (BIGNUM *)0x0)))) {
                  bVar1 = true;
                  FUN_000114fc(0x6a,0x67,0x29e);
                  iVar2 = 0;
                }
                else {
                  iVar5 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
                  if (iVar5 == -0x2716) {
                    bVar1 = true;
                    FUN_000114fc(0x6a,0x65,0x2a8);
                    iVar2 = 0;
                  }
                  else if (iVar5 == 0) {
                    local_74 = BN_bn2bin(param_2,(uchar *)a_00->d);
                    local_70 = a_00->d;
                    bVar1 = true;
                    iVar2 = BN_num_bits(a_02);
                    iVar5 = iVar2 + 7;
                    if (iVar5 < 0) {
                      iVar5 = iVar2 + 0xe;
                    }
                    local_6c = (iVar5 >> 3) << 1;
                    memset(a_01->d,0,local_6c);
                    local_68 = a_01->d;
                    iVar2 = (*p_CSwift_SimpleRequest)(local_78,1,&local_74,1,&local_6c,1);
                    if (iVar2 == 0) {
                      iVar2 = 1;
                      BN_bin2bn((uchar *)a_01->d,local_6c,param_1);
                    }
                    else {
                      FUN_000114fc(0x6a,0x6b,0x2bd);
                      sprintf(acStack_64,"%ld",iVar2);
                      ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
                      iVar2 = 0;
                    }
                  }
                  else {
                    FUN_000114fc(0x6a,0x6b,0x2ad);
                    iVar2 = 0;
                    sprintf(acStack_64,"%ld",iVar5);
                    bVar1 = true;
                    ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    bVar1 = false;
    iVar2 = 0;
    ERR_put_error(DAT_0001c3e8,0x6a,0x6c,"e_cswift.c",0x270);
    a_00 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
  }
  if (local_4c != (void *)0x0) {
    CRYPTO_free(local_4c);
  }
  if (local_44 != (void *)0x0) {
    CRYPTO_free(local_44);
  }
  if (local_3c != (void *)0x0) {
    CRYPTO_free(local_3c);
  }
  if (local_34 != (void *)0x0) {
    CRYPTO_free(local_34);
  }
  if (local_2c != (void *)0x0) {
    CRYPTO_free(local_2c);
  }
  if (a_01 != (BIGNUM *)0x0) {
    BN_free(a_01);
  }
  if (a_00 != (BIGNUM *)0x0) {
    BN_free(a_00);
  }
  if (bVar1) {
    (*p_CSwift_ReleaseAccContext)(local_78);
  }
  return iVar2;
}
