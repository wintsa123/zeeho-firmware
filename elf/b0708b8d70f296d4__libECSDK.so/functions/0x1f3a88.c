// 功能：将调用转交给 secure_getenv，不传入参数。
// 名称：ossl_safe_getenv
// 地址：0x1f3a88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ossl_safe_getenv(void)

{
  secure_getenv();
  return;
}
