// 功能：32 位原子加：校验内存序后插入 DataMemoryBarrier，用 ExclusiveAccess/hasExclusiveAccess 循环独占读取并写回旧值加 param_2，返回加前值
// 名称：FUN_0043195c
// 地址：0x43195c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0043195c(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_004318f0(param_3);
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
