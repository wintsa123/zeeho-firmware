// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f2e2、FUN_0002e584、FUN_0002da22，根据条件分支处理，返回处理结果。
// 名称：FUN_0008a5ba
// 地址：0x8a5ba
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a5ba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002f2e2(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e584(param_1,param_3);
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_0002da22(param_1,param_1,param_3);
    }
  }
  return uVar2;
}
