// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081914。
// 名称：FUN_0008197c
// 地址：0x8197c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0008197c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_00081914(param_1,0x6c);
  FUN_00081914(param_1,2);
  FUN_00081914(param_1,param_2);
  FUN_00081914(param_1,0,extraout_r2,param_4);
  return;
}
