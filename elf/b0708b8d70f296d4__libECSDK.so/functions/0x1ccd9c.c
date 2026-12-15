// 功能：实现 ENGINE_set_destroy_function：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_destroy_function
// 地址：0x1ccd9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x34) = destroy_f;
  return 1;
}
