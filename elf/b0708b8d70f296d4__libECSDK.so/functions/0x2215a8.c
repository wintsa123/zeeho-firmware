// 功能：将 param_1 写入 DAT_00373fec。
// 名称：ECDH_set_default_method
// 地址：0x2215a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDH_set_default_method(ECDH_METHOD *param_1)

{
  DAT_00373fec = param_1;
  return;
}
