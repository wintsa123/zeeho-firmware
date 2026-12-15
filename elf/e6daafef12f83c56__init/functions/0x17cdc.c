// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c74。
// 名称：FUN_00017cdc
// 地址：0x17cdc
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00017cdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00017c74(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
