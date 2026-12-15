// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017678，根据条件分支处理，返回处理结果。
// 名称：FUN_00017644
// 地址：0x17644
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int FUN_00017644(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  double dVar2;

  if (0.0 <= (double)CONCAT44(param_2,param_1)) {
    iVar1 = FUN_00017678();
    return iVar1;
  }
  dVar2 = -(double)CONCAT44(param_2,param_1);
  iVar1 = FUN_00017678(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  return -iVar1;
}
