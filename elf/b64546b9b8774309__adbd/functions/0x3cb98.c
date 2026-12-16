// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0003cb98
// 地址：0x3cb98
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0003cb98(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(param_4 + 8) + 0xc))(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}
