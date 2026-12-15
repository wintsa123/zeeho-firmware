// 功能：实现 U16_AT：处理相关业务逻辑；返回处理结果。
// 名称：U16_AT
// 地址：0x170960
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined2 U16_AT(undefined1 *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}
