// 功能：实现 RSA_padding_add_PKCS1_PSS_mgf1：设置、写入或发送数据；调用 EVP_MD_size、ERR_put_error、BN_num_bits、RSA_size、EVP_MD_CTX_init，使用字符串 "rsa_pss.c"，并访问全局量 LAB_002201d8，根据条件分支处理。
// 名称：RSA_padding_add_PKCS1_PSS_mgf1
// 地址：0x2200f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_add_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *EM,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,int sLen)

{
  uint *puVar1;
  uint *puVar2;
  size_t cnt;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *local_50;
  byte *local_4c;
  EVP_MD_CTX EStack_40;

  if (mgf1Hash == (EVP_MD *)0x0) {
    mgf1Hash = Hash;
  }
  cnt = EVP_MD_size(Hash);
  if ((int)cnt < 0) {
    return 0;
  }
  if (sLen == -1) {
    sLen = cnt;
  }
  else if ((sLen != -2) && (sLen < -2)) {
    ERR_put_error(4,0x94,0x88,"rsa_pss.c",0xdb);
    return 0;
  }
  iVar3 = BN_num_bits(rsa->n);
  uVar16 = iVar3 - 1U & 7;
  iVar3 = RSA_size(rsa);
  if (uVar16 == 0) {
    *EM = '\0';
    iVar3 = iVar3 + -1;
    EM = EM + 1;
  }
  if (iVar3 <= (int)(cnt + 1)) {
    iVar3 = 0xe7;
LAB_002201d8:
    ERR_put_error(4,0x94,0x6e,"rsa_pss.c",iVar3);
    return 0;
  }
  if (sLen == 0xfffffffe) {
    sLen = (iVar3 - cnt) - 2;
  }
  else if ((int)((iVar3 - cnt) + -1) <= sLen) {
    iVar3 = 0xee;
    goto LAB_002201d8;
  }
  if (sLen < 1) {
    EVP_MD_CTX_init(&EStack_40);
    iVar4 = EVP_DigestInit_ex(&EStack_40,Hash,(ENGINE *)0x0);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = EVP_DigestUpdate(&EStack_40,&DAT_002e98b8,8);
    if (iVar4 == 0) {
      return 0;
    }
    local_50 = (uint *)((iVar3 - cnt) + -1);
    iVar4 = EVP_DigestUpdate(&EStack_40,mHash,cnt);
    pbVar10 = EM + (int)local_50;
    if (iVar4 == 0) {
      return 0;
    }
    if (sLen != 0) {
      local_4c = (byte *)0x0;
      goto LAB_002202a6;
    }
    local_4c = (byte *)0x0;
LAB_0022025a:
    iVar4 = EVP_DigestFinal_ex(&EStack_40,pbVar10,(uint *)0x0);
    if (iVar4 == 0) goto LAB_0022026a;
    EVP_MD_CTX_cleanup(&EStack_40);
    iVar4 = PKCS1_MGF1(EM,(long)local_50,pbVar10,cnt,mgf1Hash);
    if (iVar4 != 0) goto LAB_0022026a;
    iVar5 = (iVar3 - sLen) - cnt;
    iVar4 = iVar5 + -2;
    EM[iVar4] = EM[iVar4] ^ 1;
    if (0 < sLen) {
      pbVar10 = EM + iVar5 + -1;
      if ((EM + iVar5 + -1 < local_4c + 4 && local_4c < EM + iVar5 + 3) || ((uint)sLen < 8)) {
        pbVar6 = local_4c + -1;
        do {
          pbVar14 = pbVar10 + 1;
          pbVar6 = pbVar6 + 1;
          *pbVar10 = *pbVar10 ^ *pbVar6;
          pbVar10 = pbVar14;
        } while (pbVar14 != EM + sLen + 1U + iVar4);
      }
      else {
        uVar11 = -(int)(EM + iVar5 + -1) & 3;
        uVar17 = 0;
        if (uVar11 != 0) {
          pbVar10 = EM + iVar5;
          EM[iVar5 + -1] = EM[iVar5 + -1] ^ *local_4c;
          uVar17 = uVar11;
          if (uVar11 != 1) {
            pbVar10 = EM + iVar5 + 1;
            EM[iVar5] = EM[iVar5] ^ local_4c[1];
            if (uVar11 == 3) {
              pbVar10 = EM + iVar5 + 2;
              EM[iVar5 + 1] = local_4c[2] ^ EM[iVar5 + 1];
            }
            else {
              uVar17 = 2;
            }
          }
        }
        uVar8 = sLen - uVar11;
        uVar9 = uVar8 >> 2;
        puVar7 = (uint *)(EM + iVar5 + -1 + uVar11);
        puVar12 = (uint *)(local_4c + uVar11);
        if (uVar9 < 9) {
          uVar11 = 0;
          local_50 = puVar7;
        }
        else {
          uVar11 = (uVar9 - 9 & 0xfffffff8) + 8;
          uVar15 = 0;
          puVar1 = puVar7 + 8;
          puVar2 = puVar7 + 8;
          puVar13 = puVar12;
          do {
            local_50 = puVar2;
            puVar7 = puVar1;
            uVar15 = uVar15 + 8;
            HintPreloadData(local_50 + 0xc);
            puVar12 = puVar13 + 8;
            puVar7[-8] = *puVar13 ^ local_50[-8];
            puVar7[-7] = puVar13[1] ^ local_50[-7];
            puVar7[-6] = puVar13[2] ^ local_50[-6];
            puVar7[-5] = puVar13[3] ^ local_50[-5];
            puVar7[-4] = puVar13[4] ^ local_50[-4];
            puVar7[-3] = puVar13[5] ^ local_50[-3];
            puVar7[-2] = puVar13[6] ^ local_50[-2];
            puVar7[-1] = puVar13[7] ^ local_50[-1];
            puVar1 = puVar7 + 8;
            puVar2 = local_50 + 8;
            puVar13 = puVar12;
          } while (uVar15 != uVar11);
        }
        local_50 = local_50 + -1;
        do {
          uVar11 = uVar11 + 1;
          local_50 = local_50 + 1;
          *puVar7 = *puVar12 ^ *local_50;
          puVar12 = puVar12 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar11 < uVar9);
        uVar11 = uVar8 & 0xfffffffc;
        iVar4 = uVar11 + uVar17;
        if (uVar8 != uVar11) {
          pbVar10[uVar11] = local_4c[iVar4] ^ pbVar10[uVar11];
          if (iVar4 + 1 < sLen) {
            pbVar10[uVar11 + 1] = local_4c[iVar4 + 1] ^ pbVar10[uVar11 + 1];
            if (iVar4 + 2 < sLen) {
              pbVar10[uVar11 + 2] = local_4c[iVar4 + 2] ^ pbVar10[uVar11 + 2];
              if (iVar4 + 3 < sLen) {
                pbVar10[uVar11 + 3] = local_4c[iVar4 + 3] ^ pbVar10[uVar11 + 3];
                if (iVar4 + 4 < sLen) {
                  pbVar10[uVar11 + 4] = local_4c[iVar4 + 4] ^ pbVar10[uVar11 + 4];
                  if (iVar4 + 5 < sLen) {
                    pbVar10[uVar11 + 5] = local_4c[iVar4 + 5] ^ pbVar10[uVar11 + 5];
                  }
                }
              }
            }
          }
        }
      }
    }
    if (uVar16 != 0) {
      *EM = (byte)(0xff >> (8 - uVar16 & 0xff)) & *EM;
    }
    iVar4 = 1;
    EM[iVar3 + -1] = 0xbc;
  }
  else {
    local_4c = CRYPTO_malloc(sLen,"rsa_pss.c",0xf2);
    if (local_4c == (byte *)0x0) {
      ERR_put_error(4,0x94,0x41,"rsa_pss.c",0xf5);
      return 0;
    }
    iVar4 = RAND_bytes(local_4c,sLen);
    if (iVar4 < 1) {
      iVar4 = 0;
      goto LAB_002201a8;
    }
    EVP_MD_CTX_init(&EStack_40);
    iVar5 = EVP_DigestInit_ex(&EStack_40,Hash,(ENGINE *)0x0);
    iVar4 = 0;
    if (iVar5 == 0) goto LAB_002201a8;
    iVar5 = EVP_DigestUpdate(&EStack_40,&DAT_002e98b8,8);
    iVar4 = 0;
    if (iVar5 == 0) goto LAB_002201a8;
    local_50 = (uint *)((iVar3 - cnt) + -1);
    iVar5 = EVP_DigestUpdate(&EStack_40,mHash,cnt);
    pbVar10 = EM + (int)local_50;
    iVar4 = 0;
    if (iVar5 == 0) goto LAB_002201a8;
LAB_002202a6:
    iVar4 = EVP_DigestUpdate(&EStack_40,local_4c,sLen);
    if (iVar4 != 0) goto LAB_0022025a;
LAB_0022026a:
    iVar4 = 0;
  }
  if (local_4c == (byte *)0x0) {
    return iVar4;
  }
LAB_002201a8:
  CRYPTO_free(local_4c);
  return iVar4;
}
