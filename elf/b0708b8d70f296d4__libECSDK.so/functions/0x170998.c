// 功能：实现 U64LE_AT：处理相关业务逻辑；调用 U32LE_AT，读写参数对象字段。
// 名称：U64LE_AT
// 地址：0x170998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void U64LE_AT(int param_1)

{
  U32LE_AT(param_1 + 4);
  U32LE_AT(param_1);
  return;
}
