// 功能：带内存屏障的引用计数原子调整（无返回值）：独占访问循环中执行 *p+=delta。
// 名称：FUN_003f9aee
// 地址：0x3f9aee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f9aee(int *param_1,int param_2)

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
