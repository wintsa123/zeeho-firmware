// 功能：实现 EVP_DecryptUpdate：设置、写入或发送数据；调用 EVP_CIPHER_CTX_test_flags、EVP_EncryptUpdate、OPENSSL_die、FUN_0010b210、memcpy，使用字符串 "assertion failed: b <= sizeof(ctx->final)"，并访问全局量 LAB_0010b5a2，根据条件分支处理。
// 名称：EVP_DecryptUpdate
// 地址：0x10b4a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DecryptUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  int iVar4;
  uchar *out_00;
  uint __n;

  __n = ctx->cipher->block_size;
  iVar1 = EVP_CIPHER_CTX_test_flags(ctx,0x2000);
  iVar4 = inl;
  if (iVar1 != 0) {
    iVar4 = inl + 0xe;
    if (-1 < inl + 7) {
      iVar4 = inl + 7;
    }
    iVar4 = iVar4 >> 3;
  }
  pEVar3 = ctx->cipher;
  if ((pEVar3->flags & 0x100000) == 0) {
    if (inl < 1) {
      *outl = 0;
      return (uint)(inl == 0);
    }
    if ((int)(ctx->flags << 0x17) < 0) {
      iVar4 = EVP_EncryptUpdate(ctx,out,outl,in,inl);
      return iVar4;
    }
    if (0x20 < __n) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: b <= sizeof(ctx->final)","crypto/evp/evp_enc.c",0x1c9);
    }
    iVar4 = 0;
    out_00 = out;
    if (ctx->final_used != 0) {
      if ((out == in) || (iVar4 = FUN_0010b210(out,in,__n), iVar4 != 0)) {
        iVar4 = 0x1cf;
        goto LAB_0010b5a2;
      }
      out_00 = out + __n;
      memcpy(out,ctx->final,__n);
      iVar4 = 1;
    }
    iVar2 = EVP_EncryptUpdate(ctx,out_00,outl,in,inl);
    iVar1 = 0;
    if (iVar2 != 0) {
      if ((__n < 2) || (ctx->buf_len != 0)) {
        ctx->final_used = 0;
      }
      else {
        *outl = *outl - __n;
        ctx->final_used = 1;
        memcpy(ctx->final,out_00 + *outl,__n);
      }
      iVar1 = 1;
      if (iVar4 != 0) {
        *outl = *outl + __n;
        iVar1 = iVar4;
      }
    }
  }
  else {
    if (__n == 1) {
      iVar4 = FUN_0010b210(out,in,iVar4);
      if (iVar4 != 0) {
        iVar4 = 0x1b4;
LAB_0010b5a2:
        ERR_put_error(6,0xa6,0xa2,"crypto/evp/evp_enc.c",iVar4);
        return 0;
      }
      pEVar3 = ctx->cipher;
    }
    iVar4 = (*pEVar3->do_cipher)(ctx,out,in,inl);
    if (iVar4 < 0) {
      *outl = 0;
      iVar1 = 0;
    }
    else {
      *outl = iVar4;
      iVar1 = 1;
    }
  }
  return iVar1;
}
