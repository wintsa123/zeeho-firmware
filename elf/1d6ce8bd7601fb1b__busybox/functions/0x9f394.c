// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，返回处理结果。
// 名称：FUN_0009f394
// 地址：0x9f394
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f394(undefined4 param_1,undefined4 param_2)

{
  software_interrupt(0);
  return param_2;
}
