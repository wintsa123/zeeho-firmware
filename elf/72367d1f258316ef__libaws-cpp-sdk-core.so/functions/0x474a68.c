// 功能：关闭共享库句柄并清空描述符
// 名称：aws_shared_library_clean_up
// 地址：0x474a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_shared_library_clean_up(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    dlclose(*param_1);
    *param_1 = 0;
  }
  return;
}
