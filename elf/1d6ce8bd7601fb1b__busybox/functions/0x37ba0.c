// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091322，操作全局量 DAT_000d9ab8，返回处理结果。
// 名称：FUN_00037ba0
// 地址：0x37ba0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00037ba0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = FUN_00091322(~param_3,param_1,param_2,DAT_000d9ab8);
  return ~uVar1;
}
