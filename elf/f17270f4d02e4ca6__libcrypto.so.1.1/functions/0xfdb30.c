// 功能：实现 ENGINE_get_finish_function：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_finish_function
// 地址：0xfdb30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_GEN_INT_FUNC_PTR ENGINE_get_finish_function(ENGINE *e)

{
  return *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x34);
}
