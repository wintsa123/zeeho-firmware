// 功能：实现 ENGINE_get_RAND：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_RAND
// 地址：0xff6d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RAND_METHOD * ENGINE_get_RAND(ENGINE *e)

{
  return *(RAND_METHOD **)(e + 0x18);
}
