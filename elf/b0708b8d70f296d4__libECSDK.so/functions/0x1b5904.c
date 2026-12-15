// 功能：将 meth 写入 DAT_003711fc。
// 名称：RSA_set_default_method
// 地址：0x1b5904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RSA_set_default_method(RSA_METHOD *meth)

{
  DAT_003711fc = meth;
  return;
}
