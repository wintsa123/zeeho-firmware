// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ca4、FUN_0001492c、FUN_0001547e。
// 名称：FUN_0001541c
// 地址：0x1541c
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_0001541c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00014ca4(param_3);
  uVar2 = FUN_0001492c(8,param_2);
  FUN_0001547e(uVar2,uVar1);
  return;
}
