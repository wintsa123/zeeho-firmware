// 功能：将 param_1 写入 DAT_00372790。
// 名称：DSA_set_default_method
// 地址：0x1cbb40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DSA_set_default_method(DSA_METHOD *param_1)

{
  DAT_00372790 = param_1;
  return;
}
