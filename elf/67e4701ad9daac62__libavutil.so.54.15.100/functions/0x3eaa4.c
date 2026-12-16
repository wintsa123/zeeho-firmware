// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ead8，根据条件分支处理，返回处理结果。
// 名称：FUN_0003eaa4
// 地址：0x3eaa4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0003eaa4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  double dVar2;

  if (0.0 <= (double)CONCAT44(param_2,param_1)) {
    iVar1 = FUN_0003ead8();
    return iVar1;
  }
  dVar2 = -(double)CONCAT44(param_2,param_1);
  iVar1 = FUN_0003ead8(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  return -iVar1;
}
