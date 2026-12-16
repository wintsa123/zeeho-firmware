// 功能：原子减法内建函数实现：校验内存序后在独占访问循环中读取旧值并减 param_2，返回减法前的旧值
// 名称：FUN_0044dc4a
// 地址：0x44dc4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0044dc4a(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_0044dba4(param_3);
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
