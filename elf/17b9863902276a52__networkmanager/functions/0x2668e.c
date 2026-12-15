// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026684，返回处理结果。
// 名称：FUN_0002668e
// 地址：0x2668e
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0002668e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00026684(param_3);
  iVar2 = FUN_00026684(param_2,param_3);
  return iVar1 - iVar2;
}
