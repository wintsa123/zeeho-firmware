// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca14，操作全局量 DAT_000baeea、DAT_000d9120。
// 名称：FUN_0007c48c
// 地址：0x7c48c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c48c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_0009ca14(&DAT_000baeea,&DAT_000d9120);
  FUN_0009ca14(param_1,&DAT_000d9120,extraout_r2,param_4);
  return;
}
