// 功能：实现 EC_GROUP_method_of：处理相关业务逻辑；返回处理结果。
// 名称：EC_GROUP_method_of
// 地址：0x1fde2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_METHOD * EC_GROUP_method_of(EC_GROUP *group)

{
  return *(EC_METHOD **)group;
}
