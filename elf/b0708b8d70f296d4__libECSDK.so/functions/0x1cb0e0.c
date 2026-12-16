// 功能：实现 RSA_padding_check_PKCS1_OAEP_mgf1：检查条件或比较数据并返回判断结果；调用 EVP_sha1、EVP_MD_size、ERR_put_error、CRYPTO_malloc、PKCS1_MGF1，使用字符串 "rsa_oaep.c"，并访问全局量 LAB_001cb1ba，根据条件分支处理。
// 名称：RSA_padding_check_PKCS1_OAEP_mgf1
// 地址：0x1cb0e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint RSA_padding_check_PKCS1_OAEP_mgf1
               (int param_1,uint param_2,int param_3,uint param_4,size_t param_5,void *param_6,
               size_t param_7,EVP_MD *param_8,EVP_MD *param_9)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  byte *mask;
  byte *ptr;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  size_t len;
  uint *puVar23;
  uint *puVar24;
  bool bVar25;
  uchar *local_108;
  uint local_104;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  byte bStack_a9;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uchar auStack_68 [68];

  if (param_8 == (EVP_MD *)0x0) {
    param_8 = EVP_sha1();
  }
  if (param_9 == (EVP_MD *)0x0) {
    param_9 = param_8;
  }
  uVar5 = EVP_MD_size(param_8);
  uVar17 = param_4;
  if (0 < (int)param_4) {
    uVar17 = param_2;
  }
  if ((int)uVar17 < 1) {
    return 0xffffffff;
  }
  if (((int)param_5 < (int)param_4) || (iVar15 = uVar5 + 1, (int)param_5 < iVar15 * 2)) {
    ERR_put_error(4,0xa1,0x79,"rsa_oaep.c",0x99);
    return 0xffffffff;
  }
  iVar16 = param_5 - uVar5;
  len = iVar16 - 1;
  mask = CRYPTO_malloc(len,"rsa_oaep.c",0x9e);
  if (mask == (byte *)0x0) {
    ERR_put_error(4,0xa1,0x41,"rsa_oaep.c",0xa0);
    uVar17 = 0xffffffff;
    local_e8 = 0xffffffff;
    ptr = (byte *)0x0;
    local_104 = 0;
  }
  else {
    ptr = CRYPTO_malloc(param_5,"rsa_oaep.c",0xa4);
    if (ptr == (byte *)0x0) {
      ERR_put_error(4,0xa1,0x41,"rsa_oaep.c",0xa7);
      uVar17 = 0xffffffff;
      local_e8 = 0xffffffff;
      local_104 = 0;
    }
    else {
      pbVar21 = (byte *)(param_3 + param_4);
      pbVar10 = ptr + param_5;
      if ((int)param_5 < 1) {
        uVar17 = (uint)ptr[param_5];
        ptr = pbVar10;
      }
      else {
        do {
          uVar17 = ~((int)(param_4 - 1 & ~param_4) >> 0x1f);
          uVar8 = uVar17 & 1;
          pbVar21 = pbVar21 + -uVar8;
          param_4 = param_4 - uVar8;
          uVar17 = uVar17 & *pbVar21;
          pbVar10 = pbVar10 + -1;
          *pbVar10 = (byte)uVar17;
        } while (ptr != pbVar10);
      }
      uVar17 = uVar17 - 1 & ~uVar17;
      local_104 = (int)uVar17 >> 0x1f;
      pbVar10 = ptr + iVar15;
      iVar6 = PKCS1_MGF1((uchar *)&local_a8,uVar5,pbVar10,len,param_9);
      if (iVar6 == 0) {
        if (0 < (int)uVar5) {
          if (uVar5 < 6 || ptr + 1 < &local_a4 && &local_a8 < ptr + 5) {
            pbVar7 = &bStack_a9;
            pbVar21 = ptr;
            do {
              pbVar21 = pbVar21 + 1;
              pbVar7 = pbVar7 + 1;
              *pbVar7 = *pbVar21 ^ *pbVar7;
            } while (pbVar21 != ptr + uVar5);
          }
          else {
            uVar8 = uVar5 >> 2;
            local_a8 = *(uint *)(ptr + 1) ^ local_a8;
            if (((((((uVar8 != 1) && (local_a4 = *(uint *)(ptr + 5) ^ local_a4, uVar8 != 2)) &&
                   (local_a0 = *(uint *)(ptr + 9) ^ local_a0, uVar8 != 3)) &&
                  ((local_9c = *(uint *)(ptr + 0xd) ^ local_9c, uVar8 != 4 &&
                   (local_98 = *(uint *)(ptr + 0x11) ^ local_98, uVar8 != 5)))) &&
                 ((local_94 = *(uint *)(ptr + 0x15) ^ local_94, uVar8 != 6 &&
                  ((local_90 = *(uint *)(ptr + 0x19) ^ local_90, uVar8 != 7 &&
                   (local_8c = *(uint *)(ptr + 0x1d) ^ local_8c, uVar8 != 8)))))) &&
                (local_88 = *(uint *)(ptr + 0x21) ^ local_88, uVar8 != 9)) &&
               ((((local_84 = *(uint *)(ptr + 0x25) ^ local_84, uVar8 != 10 &&
                  (local_80 = *(uint *)(ptr + 0x29) ^ local_80, uVar8 != 0xb)) &&
                 (local_7c = *(uint *)(ptr + 0x2d) ^ local_7c, uVar8 != 0xc)) &&
                ((local_78 = *(uint *)(ptr + 0x31) ^ local_78, uVar8 != 0xd &&
                 (local_74 = *(uint *)(ptr + 0x35) ^ local_74, uVar8 != 0xe)))))) {
              bVar25 = uVar8 != 0xf;
              if (bVar25) {
                uVar8 = *(uint *)(ptr + 0x3d);
              }
              local_70 = *(uint *)(ptr + 0x39) ^ local_70;
              if (bVar25) {
                local_6c = uVar8 ^ local_6c;
              }
            }
            uVar8 = uVar5 & 0xfffffffc;
            if (((uVar5 != uVar8) &&
                (auStack_68[uVar8 - 0x40] = ptr[uVar8 + 1] ^ auStack_68[uVar8 - 0x40],
                (int)(uVar8 + 1) < (int)uVar5)) &&
               (auStack_68[uVar8 - 0x3f] = ptr[uVar8 + 2] ^ auStack_68[uVar8 - 0x3f],
               (int)(uVar8 + 2) < (int)uVar5)) {
              auStack_68[uVar8 - 0x3e] = ptr[uVar8 + 3] ^ auStack_68[uVar8 - 0x3e];
            }
          }
        }
        local_108 = (uchar *)&local_a8;
        iVar6 = PKCS1_MGF1(mask,len,local_108,uVar5,param_9);
        if (iVar6 == 0) {
          if (0 < (int)len) {
            if (len < 8 || pbVar10 < mask + 4 && mask < ptr + uVar5 + 5) {
              pbVar10 = mask + -1;
              pbVar21 = ptr + uVar5;
              do {
                pbVar10 = pbVar10 + 1;
                pbVar21 = pbVar21 + 1;
                *pbVar10 = *pbVar21 ^ *pbVar10;
              } while (pbVar10 != mask + iVar16 + -2);
            }
            else {
              uVar8 = -(int)mask & 3;
              if ((uVar8 == 0) || (*mask = *pbVar10 ^ *mask, uVar8 == 1)) {
                local_e4 = uVar8;
              }
              else {
                bVar1 = mask[1];
                bVar25 = uVar8 == 3;
                if (bVar25) {
                  local_e4 = uVar8;
                }
                bVar2 = pbVar10[1] ^ bVar1;
                if (bVar25) {
                  bVar1 = mask[2];
                }
                mask[1] = bVar2;
                if (bVar25) {
                  mask[2] = pbVar10[2] ^ bVar1;
                }
                else {
                  local_e4 = 2;
                }
              }
              uVar11 = len - uVar8;
              uVar12 = uVar11 >> 2;
              puVar18 = (uint *)(ptr + iVar15 + uVar8);
              puVar23 = (uint *)(mask + uVar8);
              if (uVar12 < 9) {
                uVar8 = 0;
                puVar24 = puVar23;
              }
              else {
                uVar8 = (uVar12 - 9 & 0xfffffff8) + 8;
                uVar22 = 0;
                puVar3 = puVar23 + 8;
                puVar4 = puVar23 + 8;
                puVar19 = puVar18;
                do {
                  puVar24 = puVar4;
                  puVar23 = puVar3;
                  uVar22 = uVar22 + 8;
                  HintPreloadData(puVar24 + 0xc);
                  puVar18 = puVar19 + 8;
                  puVar23[-8] = *puVar19 ^ puVar24[-8];
                  puVar23[-7] = puVar19[1] ^ puVar24[-7];
                  puVar23[-6] = puVar19[2] ^ puVar24[-6];
                  puVar23[-5] = puVar19[3] ^ puVar24[-5];
                  puVar23[-4] = puVar19[4] ^ puVar24[-4];
                  puVar23[-3] = puVar19[5] ^ puVar24[-3];
                  puVar23[-2] = puVar19[6] ^ puVar24[-2];
                  puVar23[-1] = puVar19[7] ^ puVar24[-1];
                  puVar3 = puVar23 + 8;
                  puVar4 = puVar24 + 8;
                  puVar19 = puVar18;
                } while (uVar22 != uVar8);
              }
              puVar24 = puVar24 + -1;
              do {
                uVar8 = uVar8 + 1;
                puVar24 = puVar24 + 1;
                *puVar23 = *puVar18 ^ *puVar24;
                puVar18 = puVar18 + 1;
                puVar23 = puVar23 + 1;
              } while (uVar8 < uVar12);
              iVar6 = local_e4 + (uVar11 & 0xfffffffc);
              if ((uVar11 & 0xfffffffc) != uVar11) {
                iVar20 = iVar6 + 1;
                mask[iVar6] = pbVar10[iVar6] ^ mask[iVar6];
                if (iVar20 < (int)len) {
                  iVar13 = iVar6 + 2;
                  mask[iVar20] = pbVar10[iVar20] ^ mask[iVar20];
                  if (iVar13 < (int)len) {
                    iVar20 = iVar6 + 3;
                    mask[iVar13] = pbVar10[iVar13] ^ mask[iVar13];
                    if (iVar20 < (int)len) {
                      iVar13 = iVar6 + 4;
                      mask[iVar20] = pbVar10[iVar20] ^ mask[iVar20];
                      if (iVar13 < (int)len) {
                        iVar6 = iVar6 + 5;
                        mask[iVar13] = pbVar10[iVar13] ^ mask[iVar13];
                        if (iVar6 < (int)len) {
                          mask[iVar6] = pbVar10[iVar6] ^ mask[iVar6];
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar6 = EVP_Digest(param_6,param_7,auStack_68,(uint *)0x0,param_8,(ENGINE *)0x0);
          if (iVar6 != 0) {
            uVar8 = CRYPTO_memcmp(mask,auStack_68,uVar5);
            uVar17 = (int)(uVar17 & uVar8 - 1 & ~uVar8) >> 0x1f;
            if ((int)uVar5 < (int)len) {
              uVar11 = 0;
              uVar12 = 0;
              pbVar10 = mask + (uVar5 - 1);
              uVar8 = uVar5;
              do {
                pbVar10 = pbVar10 + 1;
                uVar9 = (uint)*pbVar10;
                uVar14 = (int)((uVar9 ^ 1) - 1 & ~(uVar9 ^ 1)) >> 0x1f;
                uVar22 = uVar14 & ~uVar12;
                uVar12 = uVar12 | uVar14;
                uVar17 = uVar17 & (uVar12 | (int)(uVar9 - 1 & ~uVar9) >> 0x1f);
                uVar9 = uVar8 & uVar22;
                uVar8 = uVar8 + 1;
                uVar11 = uVar11 & ~uVar22 | uVar9;
              } while (uVar8 != len);
              local_e8 = len - (uVar11 + 1);
              local_104 = uVar12 & uVar17 &
                          ~((int)((param_2 - local_e8 ^ local_e8 | local_e8 ^ param_2) ^ param_2) >>
                           0x1f);
              uVar17 = ~local_104;
              local_e0 = local_104 & 1;
            }
            else {
              local_e0 = 0;
              local_104 = 0;
              uVar17 = 0xffffffff;
              local_e8 = iVar16 - 2;
            }
            uVar11 = (len - uVar5) - 1;
            uVar8 = (int)((uVar11 - param_2 ^ param_2 | uVar11 ^ param_2) ^ uVar11) >> 0x1f;
            uVar8 = uVar8 & uVar11 | ~uVar8 & param_2;
            if (1 < (int)uVar11) {
              uVar12 = 1;
              do {
                uVar22 = uVar12 & uVar11 - local_e8;
                bVar1 = (char)((byte)(uVar22 - 1 >> 0x18) & ~(byte)(uVar22 >> 0x18)) >> 7;
                if (iVar15 < (int)(len - uVar12)) {
                  pbVar21 = mask + iVar15 + uVar12 + -1;
                  pbVar10 = mask + uVar5;
                  do {
                    pbVar10 = pbVar10 + 1;
                    pbVar21 = pbVar21 + 1;
                    *pbVar10 = *pbVar21 & ~bVar1 | *pbVar10 & bVar1;
                  } while (mask + (len - uVar12) + -1 != pbVar10);
                }
                uVar12 = uVar12 * 2;
              } while ((int)uVar12 < (int)uVar11);
            }
            if (0 < (int)uVar8) {
              pbVar10 = mask + uVar5;
              pbVar21 = (byte *)(param_1 + -1);
              uVar5 = 0;
              do {
                iVar15 = uVar5 - local_e8;
                bVar1 = (byte)(uVar5 >> 0x18);
                bVar2 = (byte)(local_e8 >> 0x18);
                pbVar10 = pbVar10 + 1;
                pbVar21 = pbVar21 + 1;
                uVar5 = uVar5 + 1;
                bVar1 = (byte)local_104 &
                        (char)(((byte)((uint)iVar15 >> 0x18) ^ bVar2 | bVar1 ^ bVar2) ^ bVar1) >> 7;
                *pbVar21 = *pbVar10 & bVar1 | *pbVar21 & ~bVar1;
              } while (uVar5 != uVar8);
            }
            ERR_put_error(4,0xa1,0x79,"rsa_oaep.c",0x108);
            err_clear_last_constant_time(local_e0);
            goto LAB_001cb1ba;
          }
        }
        local_e8 = 0xffffffff;
        uVar17 = ~local_104;
      }
      else {
        uVar17 = ~local_104;
        local_e8 = 0xffffffff;
      }
    }
  }
LAB_001cb1ba:
  OPENSSL_cleanse(&local_a8,0x40);
  OPENSSL_cleanse(mask,len);
  CRYPTO_free(mask);
  OPENSSL_cleanse(ptr,param_5);
  CRYPTO_free(ptr);
  return local_e8 & local_104 | uVar17;
}
