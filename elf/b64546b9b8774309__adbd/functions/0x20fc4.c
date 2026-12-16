// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c056、FUN_0002b412、FUN_0002bca4、FUN_0002c126，根据条件分支处理，返回处理结果。
// 名称：FUN_00020fc4
// 地址：0x20fc4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020fc4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0002c056(*param_1);
  iVar2 = FUN_0002b412(uVar1,2,param_1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0002bca4(*param_1);
    uVar1 = FUN_0002c126(*param_1);
    uVar1 = FUN_0002b412(uVar1,2,param_1);
  }
  return uVar1;
}
