// 功能：原子加并返回旧值：校验内存序参数后插入内存屏障，使用独占加载/存储循环读取旧值并写回 old+param_2，失败重试，最后再次插入屏障并返回旧值。
// 名称：FUN_0056dbd8
// 地址：0x56dbd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056dbd8(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_0056db6c(param_3);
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
