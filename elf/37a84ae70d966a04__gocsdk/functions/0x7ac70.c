// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007a318、FUN_0007a408，返回处理结果。
// 名称：FUN_0007ac70
// 地址：0x7ac70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ac70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = param_4;
  FUN_0007a318();
  FUN_0007a408(param_1,param_2,param_3,param_4,uVar1);
  return param_1;
}
