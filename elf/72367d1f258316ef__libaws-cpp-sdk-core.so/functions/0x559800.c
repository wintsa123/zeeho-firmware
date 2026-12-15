// 功能：释放堆内存（free）。
// 名称：FUN_00559800
// 地址：0x559800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00559800(undefined4 param_1,void *param_2)

{
  free(param_2);
  return;
}
