// 功能：实现 EVP_EncryptFinal_ex：转换、编码或序列化数据；调用 OPENSSL_die、ERR_put_error、memset，使用字符串 "assertion failed: b <= sizeof(ctx->buf)"，并访问全局量 LAB_0010b460，根据条件分支处理。
// 名称：EVP_EncryptFinal_ex
// 地址：0x10b3e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_EncryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;
  uint uVar2;
  EVP_CIPHER *pEVar3;
  uint inl;

  pEVar3 = ctx->cipher;
  if ((pEVar3->flags & 0x100000) == 0) {
    inl = pEVar3->block_size;
    if (0x20 < inl) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: b <= sizeof(ctx->buf)","crypto/evp/evp_enc.c",0x18c);
    }
    if (inl == 1) {
LAB_0010b460:
      *outl = 0;
      return 1;
    }
    uVar2 = ctx->buf_len;
    if ((int)(ctx->flags << 0x17) < 0) {
      if (uVar2 == 0) goto LAB_0010b460;
      ERR_put_error(6,0x7f,0x8a,"crypto/evp/evp_enc.c",0x194);
      iVar1 = 0;
    }
    else {
      if (uVar2 < inl) {
        memset(ctx->buf + uVar2,inl - uVar2 & 0xff,inl - uVar2);
      }
      iVar1 = (*pEVar3->do_cipher)(ctx,out,ctx->buf,inl);
      if (iVar1 != 0) {
        *outl = inl;
      }
    }
  }
  else {
    iVar1 = (*pEVar3->do_cipher)(ctx,out,(uchar *)0x0,0);
    if (iVar1 < 0) {
      return 0;
    }
    *outl = iVar1;
    iVar1 = 1;
  }
  return iVar1;
}
