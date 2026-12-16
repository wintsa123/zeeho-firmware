// 功能：实现 ENGINE_get_destroy_function：清理、释放相关资源或注销对象；返回处理结果。
// 名称：ENGINE_get_destroy_function
// 地址：0xfdb28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_GEN_INT_FUNC_PTR ENGINE_get_destroy_function(ENGINE *e)

{
  return *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x2c);
}
