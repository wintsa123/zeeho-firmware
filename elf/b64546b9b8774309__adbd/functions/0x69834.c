// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041f6a、FUN_00069700，返回处理结果。
// 名称：FUN_00069834
// 地址：0x69834
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069834(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00041f6a();
  uVar1 = FUN_00069700(param_1,param_2,param_3,param_4,uVar1);
  return uVar1;
}
