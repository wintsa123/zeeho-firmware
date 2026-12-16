// 功能：实现 CMAC_Final：处理相关业务逻辑；调用 EVP_CIPHER_CTX_block_size、memset、EVP_Cipher、OPENSSL_cleanse，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CMAC_Final
// 地址：0x21bda4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMAC_Final(CMAC_CTX *ctx,uchar *out,size_t *poutlen)

{
  uint inl;
  uint uVar1;
  byte *pbVar2;
  CMAC_CTX *pCVar3;
  CMAC_CTX *pCVar4;
  int iVar5;
  CMAC_CTX *pCVar6;
  bool bVar7;
  bool bVar8;

  if (*(int *)(ctx + 0x10c) == -1) {
    iVar5 = 0;
  }
  else {
    inl = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)ctx);
    *poutlen = inl;
    if (out != (uchar *)0x0) {
      uVar1 = *(uint *)(ctx + 0x10c);
      if (inl == uVar1) {
        if (0 < (int)inl) {
          if (inl < 6 || out < ctx + 0xf0 && ctx + 0x8c < (CMAC_CTX *)(out + 4)) {
            pCVar4 = ctx + 0x8b;
            pbVar2 = out + -1;
            pCVar6 = pCVar4 + inl;
            pCVar3 = ctx + 0xeb;
            do {
              pCVar4 = pCVar4 + 1;
              pCVar3 = pCVar3 + 1;
              pbVar2 = pbVar2 + 1;
              *pbVar2 = (byte)*pCVar4 ^ (byte)*pCVar3;
            } while (pCVar4 != pCVar6);
          }
          else {
            uVar1 = inl >> 2;
            *(uint *)out = *(uint *)(ctx + 0xec) ^ *(uint *)(ctx + 0x8c);
            if ((((uVar1 != 1) &&
                 (*(uint *)(out + 4) = *(uint *)(ctx + 0xf0) ^ *(uint *)(ctx + 0x90), uVar1 != 2))
                && (*(uint *)(out + 8) = *(uint *)(ctx + 0xf4) ^ *(uint *)(ctx + 0x94), uVar1 != 3))
               && (((*(uint *)(out + 0xc) = *(uint *)(ctx + 0xf8) ^ *(uint *)(ctx + 0x98),
                    uVar1 != 4 &&
                    (*(uint *)(out + 0x10) = *(uint *)(ctx + 0xfc) ^ *(uint *)(ctx + 0x9c),
                    uVar1 != 5)) &&
                   (*(uint *)(out + 0x14) = *(uint *)(ctx + 0x100) ^ *(uint *)(ctx + 0xa0),
                   uVar1 != 6)))) {
              *(uint *)(out + 0x18) = *(uint *)(ctx + 0x104) ^ *(uint *)(ctx + 0xa4);
              if (uVar1 != 7) {
                *(uint *)(out + 0x1c) = *(uint *)(ctx + 0x108) ^ *(uint *)(ctx + 0xa8);
              }
            }
            uVar1 = inl & 0xfffffffc;
            if (inl != uVar1) {
              out[uVar1] = (byte)ctx[uVar1 + 0xec] ^ (byte)ctx[uVar1 + 0x8c];
              if ((int)(uVar1 + 1) < (int)inl) {
                out[uVar1 + 1] = (byte)ctx[uVar1 + 0xed] ^ (byte)ctx[uVar1 + 0x8d];
                if ((int)(uVar1 + 2) < (int)inl) {
                  out[uVar1 + 2] = (byte)ctx[uVar1 + 0xee] ^ (byte)ctx[uVar1 + 0x8e];
                }
              }
            }
          }
        }
      }
      else {
        ctx[uVar1 + 0xec] = (CMAC_CTX)0x80;
        if (1 < (int)(inl - uVar1)) {
          memset(ctx + uVar1 + 0xed,0,(inl - uVar1) - 1);
        }
        if (0 < (int)inl) {
          bVar8 = out <= ctx + 0xf0;
          bVar7 = ctx + 0xf0 == (CMAC_CTX *)out;
          if (bVar8 && !bVar7) {
            bVar8 = ctx + 0xac <= (CMAC_CTX *)(out + 4);
            bVar7 = (CMAC_CTX *)(out + 4) == ctx + 0xac;
          }
          if (inl < 6 || bVar8 && !bVar7) {
            pCVar4 = ctx + 0xab;
            pbVar2 = out + -1;
            pCVar6 = pCVar4 + inl;
            pCVar3 = ctx + 0xeb;
            do {
              pCVar4 = pCVar4 + 1;
              pCVar3 = pCVar3 + 1;
              pbVar2 = pbVar2 + 1;
              *pbVar2 = (byte)*pCVar3 ^ (byte)*pCVar4;
            } while (pCVar4 != pCVar6);
          }
          else {
            uVar1 = inl >> 2;
            *(uint *)out = *(uint *)(ctx + 0xec) ^ *(uint *)(ctx + 0xac);
            if (((uVar1 != 1) &&
                (*(uint *)(out + 4) = *(uint *)(ctx + 0xf0) ^ *(uint *)(ctx + 0xb0), uVar1 != 2)) &&
               ((*(uint *)(out + 8) = *(uint *)(ctx + 0xf4) ^ *(uint *)(ctx + 0xb4), uVar1 != 3 &&
                (((*(uint *)(out + 0xc) = *(uint *)(ctx + 0xf8) ^ *(uint *)(ctx + 0xb8), uVar1 != 4
                  && (*(uint *)(out + 0x10) = *(uint *)(ctx + 0xfc) ^ *(uint *)(ctx + 0xbc),
                     uVar1 != 5)) &&
                 (*(uint *)(out + 0x14) = *(uint *)(ctx + 0x100) ^ *(uint *)(ctx + 0xc0), uVar1 != 6
                 )))))) {
              *(uint *)(out + 0x18) = *(uint *)(ctx + 0x104) ^ *(uint *)(ctx + 0xc4);
              if (uVar1 != 7) {
                *(uint *)(out + 0x1c) = *(uint *)(ctx + 0x108) ^ *(uint *)(ctx + 200);
              }
            }
            uVar1 = inl & 0xfffffffc;
            if (inl != uVar1) {
              out[uVar1] = (byte)ctx[uVar1 + 0xac] ^ (byte)ctx[uVar1 + 0xec];
              if ((int)(uVar1 + 1) < (int)inl) {
                out[uVar1 + 1] = (byte)ctx[uVar1 + 0xed] ^ (byte)ctx[uVar1 + 0xad];
                if ((int)(uVar1 + 2) < (int)inl) {
                  out[uVar1 + 2] = (byte)ctx[uVar1 + 0xee] ^ (byte)ctx[uVar1 + 0xae];
                }
              }
            }
          }
        }
      }
      iVar5 = EVP_Cipher((EVP_CIPHER_CTX *)ctx,out,out,inl);
      if (iVar5 == 0) {
        OPENSSL_cleanse(out,inl);
        return 0;
      }
    }
    iVar5 = 1;
  }
  return iVar5;
}
