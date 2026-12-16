// 功能：实现 HMAC_Update：设置、写入或发送数据；调用 EVP_DigestUpdate，根据条件分支处理，返回处理结果。
// 名称：HMAC_Update
// 地址：0x111fec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_Update(HMAC_CTX *ctx,uchar *data,size_t len)

{
  int iVar1;

  if (ctx->md == (EVP_MD *)0x0) {
    return 0;
  }
  iVar1 = EVP_DigestUpdate((EVP_MD_CTX *)(ctx->md_ctx).digest,data,len);
  return iVar1;
}
