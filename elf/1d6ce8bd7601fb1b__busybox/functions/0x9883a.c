// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc。
// 名称：FUN_0009883a
// 地址：0x9883a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009883a(undefined4 param_1,uint param_2,undefined4 param_3)

{
  software_interrupt(0);
  FUN_000850cc(param_1,param_2 | (int)param_2 >> 0x1f,param_3,0x133);
  return;
}
