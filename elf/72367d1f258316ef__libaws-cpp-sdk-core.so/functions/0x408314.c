// 功能：原子加法：使用 LDREX/STREX 排他访问对目标整数加 param_2，返回加前的旧值。
// 名称：FUN_00408314
// 地址：0x408314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00408314(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_0040829c(param_3);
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
