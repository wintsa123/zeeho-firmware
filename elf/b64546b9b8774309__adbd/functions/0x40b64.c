// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000409f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040b64
// 地址：0x40b64
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040b64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000409f8();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 4))(param_1,param_2);
  }
  return uVar2;
}
