// 功能：实现 RSA_padding_add_PKCS1_PSS_mgf1：设置、写入或发送数据；调用 EVP_MD_size、BN_num_bits、RSA_size、CRYPTO_malloc、ERR_put_error，使用字符串 "crypto/rsa/rsa_pss.c"，并访问全局量 LAB_0013d172，根据条件分支处理。
// 名称：RSA_padding_add_PKCS1_PSS_mgf1
// 地址：0x13d0b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_add_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *EM,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,int sLen)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ENGINE *pEVar4;
  uint uVar5;
  void *pvVar6;
  EVP_MD **ppEVar7;
  size_t cnt;
  int iVar8;
  int iVar9;
  EVP_MD_CTX *ctx;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  byte *mask;
  EVP_MD_CTX *pEVar19;
  EVP_MD_CTX *buf;

  if (mgf1Hash == (EVP_MD *)0x0) {
    mgf1Hash = Hash;
  }
  cnt = EVP_MD_size(Hash);
  if ((int)cnt < 0) {
    pEVar19 = (EVP_MD_CTX *)0x0;
    ctx = pEVar19;
    buf = pEVar19;
    goto LAB_0013d172;
  }
  if (sLen == -1) {
    sLen = cnt;
LAB_0013d0f0:
    iVar8 = BN_num_bits(rsa->n);
    uVar13 = iVar8 - 1U & 7;
    iVar8 = RSA_size(rsa);
    mask = EM;
    if (uVar13 == 0) {
      iVar8 = iVar8 + -1;
      mask = EM + 1;
      *EM = '\0';
    }
    if (iVar8 <= (int)(cnt + 1)) {
      iVar8 = 0xb9;
LAB_0013d194:
      iVar14 = 0x6e;
      goto LAB_0013d198;
    }
    iVar14 = iVar8 - cnt;
    if (sLen == 0xfffffffd) {
      sLen = iVar14 - 2;
    }
    else if (iVar14 + -1 <= sLen) {
      iVar8 = 0xc0;
      goto LAB_0013d194;
    }
    if (sLen < 1) {
      buf = (EVP_MD_CTX *)0x0;
    }
    else {
      buf = CRYPTO_malloc(sLen,"crypto/rsa/rsa_pss.c",0xc5);
      if (buf == (EVP_MD_CTX *)0x0) {
        ERR_put_error(4,0x98,0x41,"crypto/rsa/rsa_pss.c",199);
        pEVar19 = (EVP_MD_CTX *)0x0;
        ctx = (EVP_MD_CTX *)0x0;
        goto LAB_0013d172;
      }
      iVar9 = RAND_bytes((uchar *)buf,sLen);
      if (iVar9 < 1) {
        ctx = (EVP_MD_CTX *)0x0;
        pEVar19 = (EVP_MD_CTX *)0x0;
        goto LAB_0013d172;
      }
    }
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    pEVar19 = ctx;
    if (ctx != (EVP_MD_CTX *)0x0) {
      iVar9 = EVP_DigestInit_ex(ctx,Hash,(ENGINE *)0x0);
      pEVar19 = (EVP_MD_CTX *)0x0;
      if (iVar9 != 0) {
        iVar9 = EVP_DigestUpdate(ctx,&DAT_001a9fb8,8);
        pEVar19 = (EVP_MD_CTX *)0x0;
        if (iVar9 != 0) {
          iVar9 = EVP_DigestUpdate(ctx,mHash,cnt);
          pEVar19 = (EVP_MD_CTX *)0x0;
          if (iVar9 != 0) {
            if (sLen != 0) {
              iVar9 = EVP_DigestUpdate(ctx,buf,sLen);
              pEVar19 = (EVP_MD_CTX *)0x0;
              if (iVar9 == 0) goto LAB_0013d172;
            }
            iVar9 = EVP_DigestFinal_ex(ctx,mask + iVar14 + -1,(uint *)0x0);
            pEVar19 = (EVP_MD_CTX *)0x0;
            if (iVar9 != 0) {
              pEVar19 = (EVP_MD_CTX *)0x0;
              iVar14 = PKCS1_MGF1(mask,iVar14 + -1,mask + iVar14 + -1,cnt,mgf1Hash);
              if (iVar14 == 0) {
                iVar9 = (iVar8 - sLen) - cnt;
                iVar14 = iVar9 + -2;
                mask[iVar14] = mask[iVar14] ^ 1;
                if (0 < sLen) {
                  puVar15 = (uint *)(mask + iVar9 + -1);
                  pbVar10 = mask + iVar9 + -1;
                  if (sLen - 1U < 0xf ||
                      puVar15 < &buf->pctx && buf < (EVP_MD_CTX *)(mask + iVar9 + 0xf)) {
                    pbVar12 = (byte *)((int)&buf[-1].update + 3);
                    do {
                      pbVar11 = pbVar10 + 1;
                      pbVar12 = pbVar12 + 1;
                      *pbVar10 = *pbVar12 ^ *pbVar10;
                      pbVar10 = pbVar11;
                    } while (pbVar11 != mask + sLen + 1U + iVar14);
                  }
                  else {
                    puVar18 = (uint *)((sLen & 0xfffffff0U) + (int)puVar15);
                    pEVar19 = buf;
                    puVar16 = puVar15;
                    do {
                      uVar17 = *puVar16;
                      uVar1 = puVar16[1];
                      uVar2 = puVar16[2];
                      uVar3 = puVar16[3];
                      puVar16 = puVar16 + 4;
                      ppEVar7 = &pEVar19->digest;
                      pEVar4 = pEVar19->engine;
                      uVar5 = pEVar19->flags;
                      pvVar6 = pEVar19->md_data;
                      pEVar19 = (EVP_MD_CTX *)&pEVar19->pctx;
                      *puVar15 = uVar17 ^ (uint)*ppEVar7;
                      puVar15[1] = uVar1 ^ (uint)pEVar4;
                      puVar15[2] = uVar2 ^ uVar5;
                      puVar15[3] = uVar3 ^ (uint)pvVar6;
                      puVar15 = puVar15 + 4;
                    } while (puVar16 != puVar18);
                    uVar17 = sLen & 0xfffffff0;
                    if (sLen != uVar17) {
                      pbVar10[uVar17] = *(byte *)((int)&buf->digest + uVar17) ^ pbVar10[uVar17];
                      if ((int)(uVar17 + 1) < sLen) {
                        pbVar10[uVar17 + 1] =
                             *(byte *)((int)&buf->digest + uVar17 + 1) ^ pbVar10[uVar17 + 1];
                        if ((int)(uVar17 + 2) < sLen) {
                          pbVar10[uVar17 + 2] =
                               *(byte *)((int)&buf->digest + uVar17 + 2) ^ pbVar10[uVar17 + 2];
                          if ((((((int)(uVar17 + 3) < sLen) &&
                                (pbVar10[uVar17 + 3] =
                                      *(byte *)((int)&buf->digest + uVar17 + 3) ^
                                      pbVar10[uVar17 + 3], (int)(uVar17 + 4) < sLen)) &&
                               (pbVar10[uVar17 + 4] =
                                     *(byte *)((int)&buf->engine + uVar17) ^ pbVar10[uVar17 + 4],
                               (int)(uVar17 + 5) < sLen)) &&
                              ((((pbVar10[uVar17 + 5] =
                                       *(byte *)((int)&buf->engine + uVar17 + 1) ^
                                       pbVar10[uVar17 + 5], (int)(uVar17 + 6) < sLen &&
                                 (pbVar10[uVar17 + 6] =
                                       *(byte *)((int)&buf->engine + uVar17 + 2) ^
                                       pbVar10[uVar17 + 6], (int)(uVar17 + 7) < sLen)) &&
                                ((pbVar10[uVar17 + 7] =
                                       *(byte *)((int)&buf->engine + uVar17 + 3) ^
                                       pbVar10[uVar17 + 7], (int)(uVar17 + 8) < sLen &&
                                 ((pbVar10[uVar17 + 8] =
                                        *(byte *)((int)&buf->flags + uVar17) ^ pbVar10[uVar17 + 8],
                                  (int)(uVar17 + 9) < sLen &&
                                  (pbVar10[uVar17 + 9] =
                                        *(byte *)((int)&buf->flags + uVar17 + 1) ^
                                        pbVar10[uVar17 + 9], (int)(uVar17 + 10) < sLen)))))) &&
                               (pbVar10[uVar17 + 10] =
                                     *(byte *)((int)&buf->flags + uVar17 + 2) ^ pbVar10[uVar17 + 10]
                               , (int)(uVar17 + 0xb) < sLen)))) &&
                             (((pbVar10[uVar17 + 0xb] =
                                     *(byte *)((int)&buf->flags + uVar17 + 3) ^
                                     pbVar10[uVar17 + 0xb], (int)(uVar17 + 0xc) < sLen &&
                               (pbVar10[uVar17 + 0xc] =
                                     *(byte *)((int)&buf->md_data + uVar17) ^ pbVar10[uVar17 + 0xc],
                               (int)(uVar17 + 0xd) < sLen)) &&
                              (pbVar10[uVar17 + 0xd] =
                                    *(byte *)((int)&buf->md_data + uVar17 + 1) ^
                                    pbVar10[uVar17 + 0xd], (int)(uVar17 + 0xe) < sLen)))) {
                            pbVar10[uVar17 + 0xe] =
                                 *(byte *)((int)&buf->md_data + uVar17 + 2) ^ pbVar10[uVar17 + 0xe];
                          }
                        }
                      }
                    }
                  }
                }
                if (uVar13 != 0) {
                  *mask = (byte)(0xff >> (8 - uVar13 & 0xff)) & *mask;
                }
                pEVar19 = (EVP_MD_CTX *)0x1;
                mask[iVar8 + -1] = 0xbc;
              }
            }
          }
        }
      }
      goto LAB_0013d172;
    }
  }
  else {
    if (sLen == -2) {
      sLen = 0xfffffffd;
      goto LAB_0013d0f0;
    }
    if (-4 < sLen) goto LAB_0013d0f0;
    iVar8 = 0xae;
    iVar14 = 0x88;
LAB_0013d198:
    ERR_put_error(4,0x98,iVar14,"crypto/rsa/rsa_pss.c",iVar8);
    pEVar19 = (EVP_MD_CTX *)0x0;
    buf = (EVP_MD_CTX *)0x0;
  }
  ctx = pEVar19;
LAB_0013d172:
  EVP_MD_CTX_free(ctx);
  CRYPTO_clear_free(buf,sLen,"crypto/rsa/rsa_pss.c",0xf7);
  return (int)pEVar19;
}
