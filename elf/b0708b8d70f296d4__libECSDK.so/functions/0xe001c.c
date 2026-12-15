// 功能：通过过程链接表转发对 EVP_EncodeUpdate 的调用。
// 名称：EVP_EncodeUpdate
// 地址：0xe001c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_EncodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  EVP_EncodeUpdate(ctx,out,outl,in,inl);
  return;
}
