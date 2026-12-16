// 功能：实现 CMAC_Update：设置、写入或发送数据；调用 EVP_CIPHER_CTX_block_size、memcpy、EVP_Cipher，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CMAC_Update
// 地址：0x9ada4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMAC_Update(CMAC_CTX *ctx,void *data,size_t dlen)

{
  uint inl;
  int iVar1;
  uint __n;
  uchar *in;

  if (*(int *)(ctx + 0x84) == -1) {
    return 0;
  }
  if (dlen == 0) {
    return 1;
  }
  inl = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)ctx);
  iVar1 = *(int *)(ctx + 0x84);
  if (0 < iVar1) {
    __n = inl - iVar1;
    if (dlen <= inl - iVar1) {
      __n = dlen;
    }
    memcpy(ctx + 100 + iVar1,data,__n);
    dlen = dlen - __n;
    *(uint *)(ctx + 0x84) = *(int *)(ctx + 0x84) + __n;
    if (dlen == 0) {
      return 1;
    }
    iVar1 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,(uchar *)(ctx + 0x44),(uchar *)(ctx + 100),inl);
    data = (void *)((int)data + __n);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (inl < dlen) {
    in = data;
    do {
      dlen = dlen - inl;
      data = in + inl;
      iVar1 = EVP_Cipher(*(EVP_CIPHER_CTX **)ctx,(uchar *)(ctx + 0x44),in,inl);
      if (iVar1 == 0) {
        return 0;
      }
      in = data;
    } while (inl < dlen);
  }
  memcpy(ctx + 100,data,dlen);
  *(size_t *)(ctx + 0x84) = dlen;
  return 1;
}
