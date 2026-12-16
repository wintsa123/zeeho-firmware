// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、OBJ_obj2nid、ASN1_TYPE_unpack_sequence、OBJ_nid2sn、EVP_get_cipherbyname，使用字符串 "crypto/cms/cms_pwri.c"，并访问全局量 LAB_0009e32c，根据条件分支处理。
// 名称：FUN_0009e2f8
// 地址：0x9e2f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e2f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  X509_ALGOR *a;
  char *name;
  EVP_CIPHER *cipher;
  EVP_CIPHER_CTX *ctx;
  int iVar2;
  uchar *out;
  int extraout_r1;
  uchar *in;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int aiStack_2c [2];

  iVar6 = *(int *)(param_2 + 4);
  if (*(int *)(iVar6 + 0x10) == 0) {
    ERR_put_error(0x2e,0xa7,0xb2,"crypto/cms/cms_pwri.c",0x125);
    return 0;
  }
  puVar4 = *(undefined4 **)(iVar6 + 8);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0009e32c:
    ERR_put_error(0x2e,0xa7,0xb3,"crypto/cms/cms_pwri.c",299);
    return 0;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar4);
  if (iVar1 != 0x37d) goto LAB_0009e32c;
  a = (X509_ALGOR *)ASN1_TYPE_unpack_sequence(X509_ALGOR_it,puVar4[1]);
  if (a == (X509_ALGOR *)0x0) {
    ERR_put_error(0x2e,0xa7,0xb0,"crypto/cms/cms_pwri.c",0x134);
    return 0;
  }
  iVar1 = OBJ_obj2nid(a->algorithm);
  name = OBJ_nid2sn(iVar1);
  cipher = EVP_get_cipherbyname(name);
  if (cipher == (EVP_CIPHER *)0x0) {
    ERR_put_error(0x2e,0xa7,0x94,"crypto/cms/cms_pwri.c",0x13c);
    return 0;
  }
  ctx = EVP_CIPHER_CTX_new();
  if (ctx == (EVP_CIPHER_CTX *)0x0) {
    ERR_put_error(0x2e,0xa7,0x41,"crypto/cms/cms_pwri.c",0x142);
    return 0;
  }
  iVar1 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,param_3);
  if (iVar1 == 0) {
    EVP_CIPHER_CTX_free(ctx);
    out = (uchar *)0x0;
  }
  else {
    EVP_CIPHER_CTX_set_padding(ctx,0);
    iVar1 = EVP_CIPHER_asn1_to_param(ctx,a->parameter);
    if (iVar1 < 1) {
      iVar1 = 0x14a;
      iVar6 = 0x66;
    }
    else {
      iVar1 = EVP_PBE_CipherInit((ASN1_OBJECT *)**(undefined4 **)(iVar6 + 4),
                                 *(char **)(iVar6 + 0x10),*(int *)(iVar6 + 0x14),
                                 (ASN1_TYPE *)(*(undefined4 **)(iVar6 + 4))[1],ctx,param_3);
      if (-1 < iVar1) {
        if (param_3 == 0) {
          out = CRYPTO_malloc(**(int **)(iVar6 + 0xc),"crypto/cms/cms_pwri.c",0x16b);
          if (out == (uchar *)0x0) {
            iVar6 = 0x41;
            iVar1 = 0x16e;
          }
          else {
            in = (uchar *)(*(uint **)(iVar6 + 0xc))[2];
            uVar8 = **(uint **)(iVar6 + 0xc);
            iVar6 = EVP_CIPHER_CTX_block_size(ctx);
            if (((uint)(iVar6 << 1) <= uVar8) && (FUN_001714bc(uVar8,iVar6), extraout_r1 == 0)) {
              pbVar10 = CRYPTO_malloc(uVar8,"crypto/cms/cms_pwri.c",0xbf);
              if (pbVar10 == (byte *)0x0) {
                ERR_put_error(0x2e,0xb4,0x41,"crypto/cms/cms_pwri.c",0xc0);
              }
              else {
                iVar2 = uVar8 + iVar6 * -2;
                iVar1 = EVP_DecryptUpdate(ctx,pbVar10 + iVar2,aiStack_2c,in + iVar2,iVar6 * 2);
                if (iVar1 != 0) {
                  iVar1 = EVP_DecryptUpdate(ctx,pbVar10,aiStack_2c,pbVar10 + iVar2 + iVar6,iVar6);
                  if ((((iVar1 != 0) &&
                       (iVar6 = EVP_DecryptUpdate(ctx,pbVar10,aiStack_2c,in,iVar2 + iVar6),
                       iVar6 != 0)) &&
                      (iVar6 = EVP_DecryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                                                  (uchar *)0x0), iVar6 != 0)) &&
                     (iVar6 = EVP_DecryptUpdate(ctx,pbVar10,aiStack_2c,pbVar10,uVar8), iVar6 != 0))
                  {
                    if ((byte)((pbVar10[1] ^ pbVar10[4]) & (pbVar10[2] ^ pbVar10[5]) &
                              (pbVar10[3] ^ pbVar10[6])) == 0xff) {
                      uVar9 = (uint)*pbVar10;
                      if (uVar9 - 4 <= uVar8) {
                        uVar7 = 1;
                        memcpy(out,pbVar10 + 4,uVar9);
                        CRYPTO_clear_free(pbVar10,uVar8,"crypto/cms/cms_pwri.c",0xe2);
                        *(uchar **)(iVar5 + 0x10) = out;
                        *(uint *)(iVar5 + 0x14) = uVar9;
                        EVP_CIPHER_CTX_free(ctx);
                        goto LAB_0009e4f8;
                      }
                      CRYPTO_clear_free(pbVar10,uVar8,"crypto/cms/cms_pwri.c",0xe2);
                    }
                    else {
                      CRYPTO_clear_free(pbVar10,uVar8,"crypto/cms/cms_pwri.c",0xe2);
                    }
                    goto LAB_0009e5b6;
                  }
                }
                CRYPTO_clear_free(pbVar10,uVar8,"crypto/cms/cms_pwri.c",0xe2);
              }
            }
LAB_0009e5b6:
            iVar1 = 0x174;
            iVar6 = 0xb4;
          }
          ERR_put_error(0x2e,0xa7,iVar6,"crypto/cms/cms_pwri.c",iVar1);
        }
        else {
          uVar8 = *(uint *)(iVar5 + 0x14);
          iVar1 = EVP_CIPHER_CTX_block_size(ctx);
          iVar2 = FUN_00171260(uVar8 + 3 + iVar1,iVar1);
          if (((uint)(iVar2 * iVar1) < (uint)(iVar1 << 1)) || (0xff < uVar8)) {
            out = (uchar *)0x0;
            EVP_CIPHER_CTX_free(ctx);
            goto LAB_0009e4e6;
          }
          out = CRYPTO_malloc(iVar2 * iVar1,"crypto/cms/cms_pwri.c",0x161);
          if (out != (uchar *)0x0) {
            uVar9 = *(uint *)(iVar5 + 0x14);
            pbVar10 = *(byte **)(iVar5 + 0x10);
            iVar1 = EVP_CIPHER_CTX_block_size(ctx);
            iVar5 = FUN_00171260(uVar9 + 3 + iVar1,iVar1);
            uVar8 = iVar5 * iVar1;
            if (((uint)(iVar1 << 1) <= uVar8) && (uVar9 < 0x100)) {
              *out = (uchar)uVar9;
              out[1] = ~*pbVar10;
              out[2] = ~pbVar10[1];
              out[3] = ~pbVar10[2];
              memcpy(out + 4,pbVar10,uVar9);
              if ((uVar8 <= uVar9 + 4) ||
                 (iVar1 = RAND_bytes(out + uVar9 + 4,(uVar8 - uVar9) + -4), 0 < iVar1)) {
                iVar1 = EVP_EncryptUpdate(ctx,out,aiStack_2c,out,uVar8);
                if ((iVar1 != 0) &&
                   (iVar1 = EVP_EncryptUpdate(ctx,out,aiStack_2c,out,uVar8), iVar1 != 0)) {
                  puVar3 = *(uint **)(iVar6 + 0xc);
                  uVar7 = 1;
                  puVar3[2] = (uint)out;
                  *puVar3 = uVar8;
                  EVP_CIPHER_CTX_free(ctx);
                  goto LAB_0009e4f8;
                }
              }
            }
          }
        }
        EVP_CIPHER_CTX_free(ctx);
        goto LAB_0009e4e6;
      }
      iVar1 = 0x156;
      iVar6 = 6;
    }
    ERR_put_error(0x2e,0xa7,iVar6,"crypto/cms/cms_pwri.c",iVar1);
    out = (uchar *)0x0;
    EVP_CIPHER_CTX_free(ctx);
  }
LAB_0009e4e6:
  uVar7 = 0;
  CRYPTO_free(out);
LAB_0009e4f8:
  X509_ALGOR_free(a);
  return uVar7;
}
