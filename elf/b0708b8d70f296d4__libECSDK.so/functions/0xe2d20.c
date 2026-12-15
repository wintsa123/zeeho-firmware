// 功能：通过过程链接表转发对 PKCS7_free 的调用。
// 名称：PKCS7_free
// 地址：0xe2d20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PKCS7_free(PKCS7 *a)

{
  PKCS7_free(a);
  return;
}
