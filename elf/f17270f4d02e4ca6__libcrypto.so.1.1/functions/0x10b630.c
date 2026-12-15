// 功能：实现 EVP_DecryptFinal_ex：处理相关业务逻辑；调用 ERR_put_error、OPENSSL_die，使用字符串 "crypto/evp/evp_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：EVP_DecryptFinal_ex
// 地址：0x10b630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DecryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uchar *puVar4;
  EVP_CIPHER *pEVar5;
  uchar *puVar6;
  uint uVar7;
  uchar *puVar8;
  undefined8 uVar9;

  pEVar5 = ctx->cipher;
  uVar7 = pEVar5->flags;
  *outl = 0;
  if ((uVar7 & 0x100000) == 0) {
    if ((int)(ctx->flags << 0x17) < 0) {
      if (ctx->buf_len == 0) {
        return 1;
      }
      ERR_put_error(6,0x65,0x8a,"crypto/evp/evp_enc.c",0x205);
      iVar2 = 0;
    }
    else {
      uVar7 = pEVar5->block_size;
      if (uVar7 < 2) {
        return 1;
      }
      if ((ctx->buf_len != 0) || (ctx->final_used == 0)) {
        ERR_put_error(6,0x65,0x6d,"crypto/evp/evp_enc.c",0x20e);
        return 0;
      }
      if (0x20 < uVar7) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: b <= sizeof(ctx->final)","crypto/evp/evp_enc.c",0x211);
      }
      uVar3 = (uint)ctx->final[uVar7 - 1];
      if (uVar3 == 0 || (int)uVar7 < (int)uVar3) {
        iVar2 = 0x219;
      }
      else {
        puVar6 = (uchar *)((int)&ctx->block_mask + 3);
        puVar4 = ctx->final + (uVar7 - 2);
        do {
          if (puVar4 == puVar6 + (uVar7 - uVar3)) {
            iVar2 = uVar7 - uVar3;
            if (0 < iVar2) {
              if (iVar2 - 1U < 0xf || outm < ctx->final + 0x10 && ctx->final < outm + 0x10) {
                puVar4 = outm + -1;
                puVar8 = puVar6 + iVar2;
                do {
                  puVar6 = puVar6 + 1;
                  puVar4 = puVar4 + 1;
                  *puVar4 = *puVar6;
                } while (puVar6 != puVar8);
              }
              else {
                uVar9 = *(undefined8 *)(ctx->final + 8);
                *(undefined8 *)outm = *(undefined8 *)ctx->final;
                *(undefined8 *)(outm + 8) = uVar9;
                if (((((iVar2 != 0x10) && (outm[0x10] = ctx->final[0x10], iVar2 != 0x11)) &&
                     (outm[0x11] = ctx->final[0x11], iVar2 != 0x12)) &&
                    (((outm[0x12] = ctx->final[0x12], iVar2 != 0x13 &&
                      (outm[0x13] = ctx->final[0x13], iVar2 != 0x14)) &&
                     ((outm[0x14] = ctx->final[0x14], iVar2 != 0x15 &&
                      ((outm[0x15] = ctx->final[0x15], iVar2 != 0x16 &&
                       (outm[0x16] = ctx->final[0x16], iVar2 != 0x17)))))))) &&
                   ((outm[0x17] = ctx->final[0x17], iVar2 != 0x18 &&
                    (((((outm[0x18] = ctx->final[0x18], iVar2 != 0x19 &&
                        (outm[0x19] = ctx->final[0x19], iVar2 != 0x1a)) &&
                       (outm[0x1a] = ctx->final[0x1a], iVar2 != 0x1b)) &&
                      ((outm[0x1b] = ctx->final[0x1b], iVar2 != 0x1c &&
                       (outm[0x1c] = ctx->final[0x1c], iVar2 != 0x1d)))) &&
                     (outm[0x1d] = ctx->final[0x1d], iVar2 == 0x1f)))))) {
                  outm[0x1e] = ctx->final[0x1e];
                }
              }
            }
            *outl = iVar2;
            return 1;
          }
          bVar1 = *puVar4;
          puVar4 = puVar4 + -1;
        } while (uVar3 == bVar1);
        iVar2 = 0x21e;
      }
      ERR_put_error(6,0x65,100,"crypto/evp/evp_enc.c",iVar2);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = (*pEVar5->do_cipher)(ctx,outm,(uchar *)0x0,0);
    if (iVar2 < 0) {
      return 0;
    }
    *outl = iVar2;
    iVar2 = 1;
  }
  return iVar2;
}
