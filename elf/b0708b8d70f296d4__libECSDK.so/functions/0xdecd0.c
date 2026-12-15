// 功能：通过过程链接表转发对 PEM_read_PrivateKey 的调用。
// 名称：PEM_read_PrivateKey
// 地址：0xdecd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * PEM_read_PrivateKey(FILE *fp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  EVP_PKEY *pEVar1;

  pEVar1 = PEM_read_PrivateKey(fp,x,cb,u);
  return pEVar1;
}
