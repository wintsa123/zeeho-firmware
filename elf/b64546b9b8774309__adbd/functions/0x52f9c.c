// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052d00、FUN_00052dec，根据条件分支处理。
// 名称：FUN_00052f9c
// 地址：0x52f9c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00052f9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00052d00(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_00052dec(iVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}
