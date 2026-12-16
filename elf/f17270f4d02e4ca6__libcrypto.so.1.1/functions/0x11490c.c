// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、EVP_MD_type、EVP_md5、FUN_00114644、CRYPTO_malloc，使用字符串 "crypto/kdf/tls1_prf.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0011490c
// 地址：0x11490c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0011490c(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  EVP_MD *pEVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint num;
  bool bVar18;
  bool bVar19;

  puVar12 = *(undefined4 **)(param_1 + 0x14);
  pEVar10 = (EVP_MD *)*puVar12;
  if (pEVar10 == (EVP_MD *)0x0) {
    ERR_put_error(0x34,0x65,0x69,"crypto/kdf/tls1_prf.c",0x81);
    uVar11 = 0;
  }
  else {
    iVar15 = puVar12[1];
    if (iVar15 == 0) {
      ERR_put_error(0x34,0x65,0x6b,"crypto/kdf/tls1_prf.c",0x85);
      uVar11 = 0;
    }
    else {
      iVar14 = puVar12[0x103];
      if (iVar14 == 0) {
        ERR_put_error(0x34,0x65,0x6a,"crypto/kdf/tls1_prf.c",0x89);
        return 0;
      }
      uVar16 = puVar12[2];
      num = *param_3;
      iVar2 = EVP_MD_type(pEVar10);
      puVar12 = puVar12 + 3;
      if (iVar2 == 0x72) {
        pEVar10 = EVP_md5();
        iVar17 = (uVar16 & 1) + (uVar16 >> 1);
        iVar2 = FUN_00114644(pEVar10,iVar15,iVar17,puVar12,iVar14,param_2,num);
        uVar11 = 0;
        if (iVar2 != 0) {
          puVar3 = CRYPTO_malloc(num,"crypto/kdf/tls1_prf.c",0x104);
          if (puVar3 == (uint *)0x0) {
            ERR_put_error(0x34,0x6f,0x41,"crypto/kdf/tls1_prf.c",0x105);
            uVar11 = 0;
          }
          else {
            pEVar10 = EVP_sha1();
            iVar15 = FUN_00114644(pEVar10,(uVar16 >> 1) + iVar15,iVar17,puVar12,iVar14,puVar3,num);
            if (iVar15 == 0) {
              CRYPTO_clear_free(puVar3,num,"crypto/kdf/tls1_prf.c",0x10a);
              uVar11 = 0;
            }
            else {
              if (num != 0) {
                uVar16 = (int)param_2 + (0xf - (int)puVar3);
                bVar19 = 0x1d < uVar16;
                bVar18 = uVar16 == 0x1e;
                if (0x1e < uVar16) {
                  bVar19 = 0xd < num - 1;
                  bVar18 = num - 1 == 0xe;
                }
                if (!bVar19 || bVar18) {
                  pbVar13 = (byte *)((int)param_2 + -1);
                  pbVar8 = (byte *)((int)puVar3 + -1);
                  pbVar4 = pbVar13 + num;
                  do {
                    pbVar13 = pbVar13 + 1;
                    pbVar8 = pbVar8 + 1;
                    *pbVar13 = *pbVar13 ^ *pbVar8;
                  } while (pbVar13 != pbVar4);
                }
                else {
                  puVar6 = puVar3;
                  puVar9 = param_2;
                  do {
                    uVar16 = *puVar6;
                    uVar7 = puVar6[1];
                    uVar5 = puVar6[2];
                    uVar1 = puVar6[3];
                    puVar6 = puVar6 + 4;
                    *puVar9 = *puVar9 ^ uVar16;
                    puVar9[1] = puVar9[1] ^ uVar7;
                    puVar9[2] = puVar9[2] ^ uVar5;
                    puVar9[3] = puVar9[3] ^ uVar1;
                    puVar9 = puVar9 + 4;
                  } while (puVar9 != (uint *)((num & 0xfffffff0) + (int)param_2));
                  uVar16 = num & 0xfffffff0;
                  if ((num & 0xf) != 0) {
                    uVar7 = uVar16 + 1;
                    *(byte *)((int)param_2 + uVar16) =
                         *(byte *)((int)puVar3 + uVar16) ^ *(byte *)((int)param_2 + uVar16);
                    if (uVar7 < num) {
                      uVar5 = uVar16 + 2;
                      *(byte *)((int)param_2 + uVar7) =
                           *(byte *)((int)puVar3 + uVar7) ^ *(byte *)((int)param_2 + uVar7);
                      if (uVar5 < num) {
                        uVar7 = uVar16 + 3;
                        *(byte *)((int)param_2 + uVar5) =
                             *(byte *)((int)puVar3 + uVar5) ^ *(byte *)((int)param_2 + uVar5);
                        if (uVar7 < num) {
                          uVar5 = uVar16 + 4;
                          *(byte *)((int)param_2 + uVar7) =
                               *(byte *)((int)puVar3 + uVar7) ^ *(byte *)((int)param_2 + uVar7);
                          if (uVar5 < num) {
                            uVar7 = uVar16 + 5;
                            *(byte *)((int)param_2 + uVar5) =
                                 *(byte *)((int)puVar3 + uVar5) ^ *(byte *)((int)param_2 + uVar5);
                            if (uVar7 < num) {
                              uVar5 = uVar16 + 6;
                              *(byte *)((int)param_2 + uVar7) =
                                   *(byte *)((int)puVar3 + uVar7) ^ *(byte *)((int)param_2 + uVar7);
                              if (uVar5 < num) {
                                uVar7 = uVar16 + 7;
                                *(byte *)((int)param_2 + uVar5) =
                                     *(byte *)((int)puVar3 + uVar5) ^
                                     *(byte *)((int)param_2 + uVar5);
                                if (uVar7 < num) {
                                  uVar5 = uVar16 + 8;
                                  *(byte *)((int)param_2 + uVar7) =
                                       *(byte *)((int)puVar3 + uVar7) ^
                                       *(byte *)((int)param_2 + uVar7);
                                  if (uVar5 < num) {
                                    uVar7 = uVar16 + 9;
                                    *(byte *)((int)param_2 + uVar5) =
                                         *(byte *)((int)puVar3 + uVar5) ^
                                         *(byte *)((int)param_2 + uVar5);
                                    if (uVar7 < num) {
                                      uVar5 = uVar16 + 10;
                                      *(byte *)((int)param_2 + uVar7) =
                                           *(byte *)((int)puVar3 + uVar7) ^
                                           *(byte *)((int)param_2 + uVar7);
                                      if (uVar5 < num) {
                                        uVar7 = uVar16 + 0xb;
                                        *(byte *)((int)param_2 + uVar5) =
                                             *(byte *)((int)puVar3 + uVar5) ^
                                             *(byte *)((int)param_2 + uVar5);
                                        if (uVar7 < num) {
                                          uVar5 = uVar16 + 0xc;
                                          *(byte *)((int)param_2 + uVar7) =
                                               *(byte *)((int)puVar3 + uVar7) ^
                                               *(byte *)((int)param_2 + uVar7);
                                          if (uVar5 < num) {
                                            uVar7 = uVar16 + 0xd;
                                            *(byte *)((int)param_2 + uVar5) =
                                                 *(byte *)((int)puVar3 + uVar5) ^
                                                 *(byte *)((int)param_2 + uVar5);
                                            if (uVar7 < num) {
                                              uVar16 = uVar16 + 0xe;
                                              *(byte *)((int)param_2 + uVar7) =
                                                   *(byte *)((int)puVar3 + uVar7) ^
                                                   *(byte *)((int)param_2 + uVar7);
                                              if (uVar16 < num) {
                                                *(byte *)((int)param_2 + uVar16) =
                                                     *(byte *)((int)puVar3 + uVar16) ^
                                                     *(byte *)((int)param_2 + uVar16);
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
                }
              }
              uVar11 = 1;
              CRYPTO_clear_free(puVar3,num,"crypto/kdf/tls1_prf.c",0x10f);
            }
          }
        }
      }
      else {
        iVar15 = FUN_00114644(pEVar10,iVar15,uVar16,puVar12,iVar14,param_2,num);
        uVar11 = 0;
        if (iVar15 != 0) {
          uVar11 = 1;
        }
      }
    }
  }
  return uVar11;
}
