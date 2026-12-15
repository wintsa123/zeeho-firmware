// 功能：带内存屏障的引用计数原子减/加（无返回值）：在独占访问循环中将 *p 加上 delta，用于 weak 引用计数调整。
// 名称：FUN_003f5f06
// 地址：0x3f5f06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f5f06(int *param_1,int param_2)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  DataMemoryBarrier(0x1b);
  return;
}
