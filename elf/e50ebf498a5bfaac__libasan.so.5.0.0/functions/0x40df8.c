// 功能：实现 __asan_unregister_image_globals：清理、释放相关资源或注销对象；调用 FUN_000d0d54，根据条件分支处理，读写参数对象字段。
// 名称：__asan_unregister_image_globals
// 地址：0x40df8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_unregister_image_globals(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  FUN_000d0d54(__asan_unregister_globals,param_1);
  *param_1 = 0;
  return;
}
