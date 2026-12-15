// 功能：实现 __cxa_free_dependent_exception：清理、释放相关资源或注销对象；调用 FUN_41c9b4bc、free，操作全局量 DAT_41d691c0、DAT_41d691c4，根据条件分支处理。
// 名称：__cxa_free_dependent_exception
// 地址：0x41c9b6fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_free_dependent_exception(void *param_1)

{
  if (DAT_41d691c0 < param_1) {
    if (param_1 < (void *)((int)DAT_41d691c0 + DAT_41d691c4)) {
      FUN_41c9b4bc();
      return;
    }
  }
  free(param_1);
  return;
}
