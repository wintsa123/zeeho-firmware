// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9e4、FUN_0009e82a。
// 名称：FUN_00095a14
// 地址：0x95a14
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095a14(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar1;
  undefined4 uStack_c;

  uVar1 = param_1;
  uStack_c = param_2;
  FUN_0009e9e4(&uStack_c);
  FUN_0009e82a(&uStack_c,param_1,extraout_r2,extraout_r3,uVar1);
  return;
}
