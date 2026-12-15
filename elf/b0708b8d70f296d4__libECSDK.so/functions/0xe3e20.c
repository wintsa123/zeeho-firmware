// 功能：通过过程链接表转发对 RSA_free 的调用。
// 名称：RSA_free
// 地址：0xe3e20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RSA_free(RSA *r)

{
  RSA_free(r);
  return;
}
