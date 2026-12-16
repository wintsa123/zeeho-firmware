// 功能：实现 RSA_padding_add_PKCS1_OAEP_mgf1：设置、写入或发送数据；调用 EVP_sha1、EVP_MD_size、ERR_put_error、EVP_Digest、memset，使用字符串 "crypto/rsa/rsa_oaep.c"，并访问全局量 LAB_00139b10，根据条件分支处理。
// 名称：RSA_padding_add_PKCS1_OAEP_mgf1
// 地址：0x139aa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
RSA_padding_add_PKCS1_OAEP_mgf1
          (undefined1 *param_1,int param_2,void *param_3,size_t param_4,void *param_5,size_t param_6
          ,EVP_MD *param_7,EVP_MD *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint num;
  int iVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  byte *pbVar15;
  uint *md;
  uint num_00;
  uint *buf;
  uint *mask;
  undefined4 uVar16;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  param_2 = param_2 + -1;
  if (param_7 == (EVP_MD *)0x0) {
    param_7 = EVP_sha1();
  }
  if (param_8 == (EVP_MD *)0x0) {
    param_8 = param_7;
  }
  num = EVP_MD_size(param_7);
  iVar12 = param_2 + num * -2;
  if (iVar12 <= (int)param_4) {
    ERR_put_error(4,0x9a,0x6e,"crypto/rsa/rsa_oaep.c",0x3d);
    return 0;
  }
  if (param_2 <= (int)(num * 2)) {
    ERR_put_error(4,0x9a,0x78,"crypto/rsa/rsa_oaep.c",0x43);
    return 0;
  }
  uVar16 = 0;
  md = (uint *)(param_1 + num + 1);
  *param_1 = 0;
  iVar8 = EVP_Digest(param_5,param_6,(uchar *)md,(uint *)0x0,param_7,(ENGINE *)0x0);
  if (iVar8 != 0) {
    iVar8 = (param_2 - param_4) + num * -2;
    buf = (uint *)(param_1 + 1);
    memset((void *)((int)md + num),0,iVar8 - 1);
    *(undefined1 *)((int)md + num + iVar8 + -1) = 1;
    memcpy((void *)((int)md + ((param_2 - param_4) - num)),param_3,param_4);
    iVar8 = RAND_bytes((uchar *)buf,num);
    if (0 < iVar8) {
      num_00 = iVar12 + num;
      mask = CRYPTO_malloc(num_00,"crypto/rsa/rsa_oaep.c",0x55);
      if (mask == (uint *)0x0) {
        ERR_put_error(4,0x9a,0x41,"crypto/rsa/rsa_oaep.c",0x57);
        uVar16 = 0;
        goto LAB_00139b10;
      }
      iVar12 = PKCS1_MGF1((uchar *)mask,num_00,(uchar *)buf,num,param_8);
      if (iVar12 < 0) goto LAB_00139b10;
      if (0 < (int)num_00) {
        if (num_00 - 1 < 0xf || md < mask + 4 && mask < param_1 + num + 0x11) {
          pbVar15 = param_1 + num;
          pbVar9 = (byte *)((int)mask + -1);
          do {
            pbVar15 = pbVar15 + 1;
            pbVar9 = pbVar9 + 1;
            *pbVar15 = *pbVar15 ^ *pbVar9;
          } while (pbVar15 != (byte *)((num_00 - 1) + (int)md));
        }
        else {
          puVar10 = mask;
          puVar11 = md;
          puVar13 = md;
          do {
            uVar14 = *puVar13;
            uVar1 = puVar13[1];
            uVar2 = puVar13[2];
            uVar3 = puVar13[3];
            puVar13 = puVar13 + 4;
            uVar4 = *puVar10;
            uVar5 = puVar10[1];
            uVar6 = puVar10[2];
            uVar7 = puVar10[3];
            puVar10 = puVar10 + 4;
            *puVar11 = uVar14 ^ uVar4;
            puVar11[1] = uVar1 ^ uVar5;
            puVar11[2] = uVar2 ^ uVar6;
            puVar11[3] = uVar3 ^ uVar7;
            puVar11 = puVar11 + 4;
          } while (puVar13 != (uint *)((num_00 & 0xfffffff0) + (int)md));
          uVar14 = num_00 & 0xfffffff0;
          if ((num_00 & 0xf) != 0) {
            iVar12 = uVar14 + 1;
            *(byte *)((int)md + uVar14) =
                 *(byte *)((int)mask + uVar14) ^ *(byte *)((int)md + uVar14);
            if (iVar12 < (int)num_00) {
              iVar8 = uVar14 + 2;
              *(byte *)((int)md + iVar12) =
                   *(byte *)((int)mask + iVar12) ^ *(byte *)((int)md + iVar12);
              if (iVar8 < (int)num_00) {
                iVar12 = uVar14 + 3;
                *(byte *)((int)md + iVar8) =
                     *(byte *)((int)mask + iVar8) ^ *(byte *)((int)md + iVar8);
                if (iVar12 < (int)num_00) {
                  iVar8 = uVar14 + 4;
                  *(byte *)((int)md + iVar12) =
                       *(byte *)((int)mask + iVar12) ^ *(byte *)((int)md + iVar12);
                  if (iVar8 < (int)num_00) {
                    iVar12 = uVar14 + 5;
                    *(byte *)((int)md + iVar8) =
                         *(byte *)((int)mask + iVar8) ^ *(byte *)((int)md + iVar8);
                    if (iVar12 < (int)num_00) {
                      iVar8 = uVar14 + 6;
                      *(byte *)((int)md + iVar12) =
                           *(byte *)((int)mask + iVar12) ^ *(byte *)((int)md + iVar12);
                      if (iVar8 < (int)num_00) {
                        iVar12 = uVar14 + 7;
                        *(byte *)((int)md + iVar8) =
                             *(byte *)((int)mask + iVar8) ^ *(byte *)((int)md + iVar8);
                        if (iVar12 < (int)num_00) {
                          iVar8 = uVar14 + 8;
                          *(byte *)((int)md + iVar12) =
                               *(byte *)((int)mask + iVar12) ^ *(byte *)((int)md + iVar12);
                          if (iVar8 < (int)num_00) {
                            iVar12 = uVar14 + 9;
                            *(byte *)((int)md + iVar8) =
                                 *(byte *)((int)mask + iVar8) ^ *(byte *)((int)md + iVar8);
                            if (iVar12 < (int)num_00) {
                              iVar8 = uVar14 + 10;
                              *(byte *)((int)md + iVar12) =
                                   *(byte *)((int)mask + iVar12) ^ *(byte *)((int)md + iVar12);
                              if (iVar8 < (int)num_00) {
                                iVar12 = uVar14 + 0xb;
                                *(byte *)((int)md + iVar8) =
                                     *(byte *)((int)mask + iVar8) ^ *(byte *)((int)md + iVar8);
                                if (iVar12 < (int)num_00) {
                                  iVar8 = uVar14 + 0xc;
                                  *(byte *)((int)md + iVar12) =
                                       *(byte *)((int)mask + iVar12) ^ *(byte *)((int)md + iVar12);
                                  if (iVar8 < (int)num_00) {
                                    iVar12 = uVar14 + 0xd;
                                    *(byte *)((int)md + iVar8) =
                                         *(byte *)((int)mask + iVar8) ^ *(byte *)((int)md + iVar8);
                                    if (iVar12 < (int)num_00) {
                                      iVar8 = uVar14 + 0xe;
                                      *(byte *)((int)md + iVar12) =
                                           *(byte *)((int)mask + iVar12) ^
                                           *(byte *)((int)md + iVar12);
                                      if (iVar8 < (int)num_00) {
                                        *(byte *)((int)md + iVar8) =
                                             *(byte *)((int)mask + iVar8) ^
                                             *(byte *)((int)md + iVar8);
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
      iVar12 = PKCS1_MGF1((uchar *)&local_68,num,(uchar *)md,num_00,param_8);
      if (iVar12 < 0) {
        uVar16 = 0;
        goto LAB_00139b10;
      }
      if (0 < (int)num) {
        if (num - 1 < 0xf) {
          uVar14 = 0;
        }
        else {
          uVar14 = num >> 4;
          *buf = *buf ^ local_68;
          *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) ^ uStack_64;
          *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) ^ local_60;
          *(uint *)(param_1 + 0xd) = *(uint *)(param_1 + 0xd) ^ uStack_5c;
          if (uVar14 != 1) {
            *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) ^ local_58;
            *(uint *)(param_1 + 0x15) = *(uint *)(param_1 + 0x15) ^ uStack_54;
            *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) ^ local_50;
            *(uint *)(param_1 + 0x1d) = *(uint *)(param_1 + 0x1d) ^ uStack_4c;
            if (uVar14 != 2) {
              *(uint *)(param_1 + 0x21) = *(uint *)(param_1 + 0x21) ^ local_48;
              *(uint *)(param_1 + 0x25) = *(uint *)(param_1 + 0x25) ^ uStack_44;
              *(uint *)(param_1 + 0x29) = *(uint *)(param_1 + 0x29) ^ local_40;
              *(uint *)(param_1 + 0x2d) = *(uint *)(param_1 + 0x2d) ^ uStack_3c;
              if (uVar14 != 3) {
                *(uint *)(param_1 + 0x31) = *(uint *)(param_1 + 0x31) ^ local_38;
                *(uint *)(param_1 + 0x35) = *(uint *)(param_1 + 0x35) ^ uStack_34;
                *(uint *)(param_1 + 0x39) = *(uint *)(param_1 + 0x39) ^ local_30;
                *(uint *)(param_1 + 0x3d) = *(uint *)(param_1 + 0x3d) ^ uStack_2c;
              }
            }
          }
          uVar14 = num & 0xfffffff0;
          if ((num & 0xf) == 0) goto LAB_00139f16;
        }
        iVar12 = uVar14 + 1;
        *(byte *)((int)buf + uVar14) =
             *(byte *)((int)buf + uVar14) ^ *(byte *)((int)&local_68 + uVar14);
        if (iVar12 < (int)num) {
          iVar8 = uVar14 + 2;
          *(byte *)((int)buf + iVar12) =
               *(byte *)((int)buf + iVar12) ^ *(byte *)((int)&local_68 + uVar14 + 1);
          if (iVar8 < (int)num) {
            iVar12 = uVar14 + 3;
            *(byte *)((int)buf + iVar8) =
                 *(byte *)((int)&local_68 + uVar14 + 2) ^ *(byte *)((int)buf + iVar8);
            if (iVar12 < (int)num) {
              iVar8 = uVar14 + 4;
              *(byte *)((int)buf + iVar12) =
                   *(byte *)((int)buf + iVar12) ^ *(byte *)((int)&local_68 + uVar14 + 3);
              if (iVar8 < (int)num) {
                iVar12 = uVar14 + 5;
                *(byte *)((int)buf + iVar8) =
                     *(byte *)((int)buf + iVar8) ^ *(byte *)((int)&uStack_64 + uVar14);
                if (iVar12 < (int)num) {
                  iVar8 = uVar14 + 6;
                  *(byte *)((int)buf + iVar12) =
                       *(byte *)((int)buf + iVar12) ^ *(byte *)((int)&uStack_64 + uVar14 + 1);
                  if (iVar8 < (int)num) {
                    iVar12 = uVar14 + 7;
                    *(byte *)((int)buf + iVar8) =
                         *(byte *)((int)buf + iVar8) ^ *(byte *)((int)&uStack_64 + uVar14 + 2);
                    if (iVar12 < (int)num) {
                      iVar8 = uVar14 + 8;
                      *(byte *)((int)buf + iVar12) =
                           *(byte *)((int)buf + iVar12) ^ *(byte *)((int)&uStack_64 + uVar14 + 3);
                      if (iVar8 < (int)num) {
                        iVar12 = uVar14 + 9;
                        *(byte *)((int)buf + iVar8) =
                             *(byte *)((int)buf + iVar8) ^ *(byte *)((int)&local_60 + uVar14);
                        if (iVar12 < (int)num) {
                          iVar8 = uVar14 + 10;
                          *(byte *)((int)buf + iVar12) =
                               *(byte *)((int)buf + iVar12) ^ *(byte *)((int)&local_60 + uVar14 + 1)
                          ;
                          if (iVar8 < (int)num) {
                            iVar12 = uVar14 + 0xb;
                            *(byte *)((int)buf + iVar8) =
                                 *(byte *)((int)buf + iVar8) ^
                                 *(byte *)((int)&local_60 + uVar14 + 2);
                            if (iVar12 < (int)num) {
                              iVar8 = uVar14 + 0xc;
                              *(byte *)((int)buf + iVar12) =
                                   *(byte *)((int)buf + iVar12) ^
                                   *(byte *)((int)&local_60 + uVar14 + 3);
                              if (iVar8 < (int)num) {
                                iVar12 = uVar14 + 0xd;
                                *(byte *)((int)buf + iVar8) =
                                     *(byte *)((int)buf + iVar8) ^
                                     *(byte *)((int)&uStack_5c + uVar14);
                                if (iVar12 < (int)num) {
                                  iVar8 = uVar14 + 0xe;
                                  *(byte *)((int)buf + iVar12) =
                                       *(byte *)((int)buf + iVar12) ^
                                       *(byte *)((int)&uStack_5c + uVar14 + 1);
                                  if (iVar8 < (int)num) {
                                    *(byte *)((int)buf + iVar8) =
                                         *(byte *)((int)&uStack_5c + uVar14 + 2) ^
                                         *(byte *)((int)buf + iVar8);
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
LAB_00139f16:
      uVar16 = 1;
      goto LAB_00139b10;
    }
  }
  num_00 = 0;
  mask = (uint *)0x0;
  uVar16 = 0;
LAB_00139b10:
  OPENSSL_cleanse(&local_68,0x40);
  CRYPTO_clear_free(mask,num_00,"crypto/rsa/rsa_oaep.c",0x68);
  return uVar16;
}
