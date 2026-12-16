// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f5d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f8a8
// 地址：0x1f8a8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f8a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 uVar1;

  if (((*(uint *)(param_6 + 0x3c) & 0x40) == 0) || (*(int *)(*(int *)(param_6 + 8) + 0x30) == 0)) {
    uVar1 = FUN_0001f5d6(param_1,param_2,param_3,0,0,param_4,param_5,param_6);
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_6 + 8) + 0x30))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}
