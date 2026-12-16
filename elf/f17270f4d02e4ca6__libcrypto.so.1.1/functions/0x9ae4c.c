// 功能：实现 CMAC_Final：处理相关业务逻辑；调用 EVP_CIPHER_CTX_block_size、memset、EVP_Cipher、OPENSSL_cleanse，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CMAC_Final
// 地址：0x9ae4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMAC_Final(CMAC_CTX *ctx,uchar *out,size_t *poutlen)

{
  CMAC_CTX *pCVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint inl;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  CMAC_CTX *pCVar10;
  int iVar11;
  CMAC_CTX *pCVar12;

  if (*(int *)(ctx + 0x84) == -1) {
    iVar11 = 0;
  }
  else {
    inl = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
    *poutlen = inl;
    if (out != (uchar *)0x0) {
      uVar7 = *(uint *)(ctx + 0x84);
      if (inl == uVar7) {
        if (0 < (int)inl) {
          if (inl - 1 < 0xf || out < ctx + 0x74 && ctx + 4 < (CMAC_CTX *)(out + 0x10)) {
            pCVar10 = ctx + 3;
            pbVar8 = out + -1;
            pCVar12 = pCVar10 + inl;
            do {
              pCVar1 = pCVar10 + 0x61;
              pCVar10 = pCVar10 + 1;
              pbVar8 = pbVar8 + 1;
              *pbVar8 = (byte)*pCVar1 ^ (byte)*pCVar10;
            } while (pCVar10 != pCVar12);
          }
          else {
            uVar4 = *(uint *)(ctx + 8);
            uVar5 = *(uint *)(ctx + 0xc);
            uVar6 = *(uint *)(ctx + 0x10);
            uVar9 = *(uint *)(ctx + 0x68);
            uVar2 = *(uint *)(ctx + 0x6c);
            uVar3 = *(uint *)(ctx + 0x70);
            *(uint *)out = *(uint *)(ctx + 100) ^ *(uint *)(ctx + 4);
            *(uint *)(out + 4) = uVar9 ^ uVar4;
            *(uint *)(out + 8) = uVar2 ^ uVar5;
            *(uint *)(out + 0xc) = uVar3 ^ uVar6;
            if (inl >> 4 != 1) {
              uVar9 = *(uint *)(ctx + 0x78);
              uVar2 = *(uint *)(ctx + 0x7c);
              uVar3 = *(uint *)(ctx + 0x80);
              uVar4 = *(uint *)(ctx + 0x18);
              uVar5 = *(uint *)(ctx + 0x1c);
              uVar6 = *(uint *)(ctx + 0x20);
              *(uint *)(out + 0x10) = *(uint *)(ctx + 0x74) ^ *(uint *)(ctx + 0x14);
              *(uint *)(out + 0x14) = uVar9 ^ uVar4;
              *(uint *)(out + 0x18) = uVar2 ^ uVar5;
              *(uint *)(out + 0x1c) = uVar3 ^ uVar6;
            }
            uVar9 = inl & 0xfffffff0;
            if ((inl & 0xf) != 0) {
              out[uVar9] = (byte)ctx[uVar9 + 4] ^ (byte)ctx[uVar9 + 100];
              if ((int)(uVar9 + 1) < (int)uVar7) {
                out[uVar9 + 1] = (byte)ctx[uVar9 + 0x65] ^ (byte)ctx[uVar9 + 5];
                if ((int)(uVar9 + 2) < (int)uVar7) {
                  out[uVar9 + 2] = (byte)ctx[uVar9 + 0x66] ^ (byte)ctx[uVar9 + 6];
                  if ((int)(uVar9 + 3) < (int)uVar7) {
                    out[uVar9 + 3] = (byte)ctx[uVar9 + 0x67] ^ (byte)ctx[uVar9 + 7];
                    if ((int)(uVar9 + 4) < (int)uVar7) {
                      out[uVar9 + 4] = (byte)ctx[uVar9 + 0x68] ^ (byte)ctx[uVar9 + 8];
                      if ((int)(uVar9 + 5) < (int)uVar7) {
                        out[uVar9 + 5] = (byte)ctx[uVar9 + 0x69] ^ (byte)ctx[uVar9 + 9];
                        if ((int)(uVar9 + 6) < (int)uVar7) {
                          out[uVar9 + 6] = (byte)ctx[uVar9 + 0x6a] ^ (byte)ctx[uVar9 + 10];
                          if ((int)(uVar9 + 7) < (int)uVar7) {
                            out[uVar9 + 7] = (byte)ctx[uVar9 + 0x6b] ^ (byte)ctx[uVar9 + 0xb];
                            if ((int)(uVar9 + 8) < (int)uVar7) {
                              out[uVar9 + 8] = (byte)ctx[uVar9 + 0x6c] ^ (byte)ctx[uVar9 + 0xc];
                              if ((int)(uVar9 + 9) < (int)uVar7) {
                                out[uVar9 + 9] = (byte)ctx[uVar9 + 0x6d] ^ (byte)ctx[uVar9 + 0xd];
                                if ((int)(uVar9 + 10) < (int)uVar7) {
                                  out[uVar9 + 10] = (byte)ctx[uVar9 + 0x6e] ^ (byte)ctx[uVar9 + 0xe]
                                  ;
                                  if ((int)(uVar9 + 0xb) < (int)uVar7) {
                                    out[uVar9 + 0xb] =
                                         (byte)ctx[uVar9 + 0x6f] ^ (byte)ctx[uVar9 + 0xf];
                                    if ((int)(uVar9 + 0xc) < (int)uVar7) {
                                      out[uVar9 + 0xc] =
                                           (byte)ctx[uVar9 + 0x70] ^ (byte)ctx[uVar9 + 0x10];
                                      if ((int)(uVar9 + 0xd) < (int)uVar7) {
                                        out[uVar9 + 0xd] =
                                             (byte)ctx[uVar9 + 0x71] ^ (byte)ctx[uVar9 + 0x11];
                                        if ((int)(uVar9 + 0xe) < (int)uVar7) {
                                          out[uVar9 + 0xe] =
                                               (byte)ctx[uVar9 + 0x72] ^ (byte)ctx[uVar9 + 0x12];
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
      }
      else {
        ctx[uVar7 + 100] = (CMAC_CTX)0x80;
        if (1 < (int)(inl - uVar7)) {
          memset(ctx + uVar7 + 0x65,0,(inl - uVar7) - 1);
        }
        if (0 < (int)inl) {
          if (inl - 1 < 0xf || ctx + 0x24 < (CMAC_CTX *)(out + 0x10) && out < ctx + 0x74) {
            pCVar10 = ctx + 0x23;
            pbVar8 = out + -1;
            pCVar12 = pCVar10 + inl;
            do {
              pCVar1 = pCVar10 + 0x41;
              pCVar10 = pCVar10 + 1;
              pbVar8 = pbVar8 + 1;
              *pbVar8 = (byte)*pCVar1 ^ (byte)*pCVar10;
            } while (pCVar10 != pCVar12);
          }
          else {
            uVar3 = *(uint *)(ctx + 0x28);
            uVar4 = *(uint *)(ctx + 0x2c);
            uVar5 = *(uint *)(ctx + 0x30);
            uVar7 = *(uint *)(ctx + 0x68);
            uVar9 = *(uint *)(ctx + 0x6c);
            uVar2 = *(uint *)(ctx + 0x70);
            *(uint *)out = *(uint *)(ctx + 100) ^ *(uint *)(ctx + 0x24);
            *(uint *)(out + 4) = uVar7 ^ uVar3;
            *(uint *)(out + 8) = uVar9 ^ uVar4;
            *(uint *)(out + 0xc) = uVar2 ^ uVar5;
            if (inl >> 4 != 1) {
              uVar7 = *(uint *)(ctx + 0x78);
              uVar9 = *(uint *)(ctx + 0x7c);
              uVar2 = *(uint *)(ctx + 0x80);
              uVar3 = *(uint *)(ctx + 0x38);
              uVar4 = *(uint *)(ctx + 0x3c);
              uVar5 = *(uint *)(ctx + 0x40);
              *(uint *)(out + 0x10) = *(uint *)(ctx + 0x74) ^ *(uint *)(ctx + 0x34);
              *(uint *)(out + 0x14) = uVar7 ^ uVar3;
              *(uint *)(out + 0x18) = uVar9 ^ uVar4;
              *(uint *)(out + 0x1c) = uVar2 ^ uVar5;
            }
            uVar7 = inl & 0xfffffff0;
            if ((inl & 0xf) != 0) {
              out[uVar7] = (byte)ctx[uVar7 + 0x24] ^ (byte)ctx[uVar7 + 100];
              if ((int)(uVar7 + 1) < (int)inl) {
                out[uVar7 + 1] = (byte)ctx[uVar7 + 0x65] ^ (byte)ctx[uVar7 + 0x25];
                if ((int)(uVar7 + 2) < (int)inl) {
                  out[uVar7 + 2] = (byte)ctx[uVar7 + 0x66] ^ (byte)ctx[uVar7 + 0x26];
                  if ((int)(uVar7 + 3) < (int)inl) {
                    out[uVar7 + 3] = (byte)ctx[uVar7 + 0x67] ^ (byte)ctx[uVar7 + 0x27];
                    if ((int)(uVar7 + 4) < (int)inl) {
                      out[uVar7 + 4] = (byte)ctx[uVar7 + 0x68] ^ (byte)ctx[uVar7 + 0x28];
                      if ((int)(uVar7 + 5) < (int)inl) {
                        out[uVar7 + 5] = (byte)ctx[uVar7 + 0x69] ^ (byte)ctx[uVar7 + 0x29];
                        if ((int)(uVar7 + 6) < (int)inl) {
                          out[uVar7 + 6] = (byte)ctx[uVar7 + 0x6a] ^ (byte)ctx[uVar7 + 0x2a];
                          if ((int)(uVar7 + 7) < (int)inl) {
                            out[uVar7 + 7] = (byte)ctx[uVar7 + 0x6b] ^ (byte)ctx[uVar7 + 0x2b];
                            if ((int)(uVar7 + 8) < (int)inl) {
                              out[uVar7 + 8] = (byte)ctx[uVar7 + 0x6c] ^ (byte)ctx[uVar7 + 0x2c];
                              if ((int)(uVar7 + 9) < (int)inl) {
                                out[uVar7 + 9] = (byte)ctx[uVar7 + 0x6d] ^ (byte)ctx[uVar7 + 0x2d];
                                if ((int)(uVar7 + 10) < (int)inl) {
                                  out[uVar7 + 10] =
                                       (byte)ctx[uVar7 + 0x6e] ^ (byte)ctx[uVar7 + 0x2e];
                                  if ((int)(uVar7 + 0xb) < (int)inl) {
                                    out[uVar7 + 0xb] =
                                         (byte)ctx[uVar7 + 0x6f] ^ (byte)ctx[uVar7 + 0x2f];
                                    if ((int)(uVar7 + 0xc) < (int)inl) {
                                      out[uVar7 + 0xc] =
                                           (byte)ctx[uVar7 + 0x70] ^ (byte)ctx[uVar7 + 0x30];
                                      if ((int)(uVar7 + 0xd) < (int)inl) {
                                        out[uVar7 + 0xd] =
                                             (byte)ctx[uVar7 + 0x71] ^ (byte)ctx[uVar7 + 0x31];
                                        if ((int)(uVar7 + 0xe) < (int)inl) {
                                          out[uVar7 + 0xe] =
                                               (byte)ctx[uVar7 + 0x72] ^ (byte)ctx[uVar7 + 0x32];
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
      }
      iVar11 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,out,out,inl);
      if (iVar11 == 0) {
        OPENSSL_cleanse(out,inl);
        return 0;
      }
    }
    iVar11 = 1;
  }
  return iVar11;
}
