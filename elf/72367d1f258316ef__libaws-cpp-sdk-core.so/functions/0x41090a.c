// 功能：原子减少引用计数：使用独占访问循环读取旧值、减 1 写回，返回旧值。
// 名称：FUN_0041090a
// 地址：0x41090a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0041090a(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_00410862(param_3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 - param_2;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
