// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077f92、FUN_000752da，根据条件分支处理，返回处理结果。
// 名称：FUN_0007568e
// 地址：0x7568e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007568e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0) {
    uVar1 = FUN_00077f92(param_1,param_2,param_3);
  }
  else {
    uVar1 = FUN_000752da(0x74b91,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}
