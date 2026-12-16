// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ca4、FUN_0001541c。
// 名称：FUN_00015342
// 地址：0x15342
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00015342(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00014ca4(param_3);
  FUN_0001541c(param_1,param_2,uVar1);
  return;
}
