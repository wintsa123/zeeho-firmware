// 功能：带内存屏障的引用计数原子加：在 ExclusiveAccess/hasExclusiveAccess 自旋中读取旧值并将 *p 加 delta，返回旧值。
// 名称：FUN_003f5ed0
// 地址：0x3f5ed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003f5ed0(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + param_2;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
