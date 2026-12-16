// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00080e00。
// 名称：FUN_0009774c
// 地址：0x9774c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009774c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0008b934(param_2);
  FUN_00080e00(param_1,param_2,uVar1,param_4);
  return;
}
