// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ce24、FUN_0003d9b8，根据条件分支处理。
// 名称：FUN_0003da4c
// 地址：0x3da4c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003da4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0003ce24(param_1,param_3,param_4);
  if (iVar1 == 0) {
    return;
  }
  FUN_0003d9b8(param_1,param_2,iVar1,param_4);
  return;
}
