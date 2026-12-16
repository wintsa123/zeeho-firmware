// 功能：实现 X509_NAME_hash：处理相关业务逻辑；调用 i2d_X509_NAME、EVP_sha1、EVP_Digest，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_hash
// 地址：0x15ae60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong X509_NAME_hash(X509_NAME *x)

{
  EVP_MD *type;
  int iVar1;
  ulong uVar2;
  size_t count;
  uchar *data;
  ulong local_24 [6];

  i2d_X509_NAME(x,(uchar **)0x0);
  data = x->canon_enc;
  count = x->canon_enclen;
  type = EVP_sha1();
  iVar1 = EVP_Digest(data,count,(uchar *)local_24,(uint *)0x0,type,(ENGINE *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_24[0];
  }
  return uVar2;
}
