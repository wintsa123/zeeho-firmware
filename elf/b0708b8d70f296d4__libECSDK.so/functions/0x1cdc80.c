// 功能：实现 ENGINE_get_DSA：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_DSA
// 地址：0x1cdc80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA_METHOD * ENGINE_get_DSA(ENGINE *e)

{
  return *(DSA_METHOD **)(e + 0xc);
}
