// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc，包含循环遍历。
// 名称：FUN_0009eaac
// 地址：0x9eaac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009eaac(int param_1,undefined4 param_2)

{
  undefined4 unaff_r7;

  do {
    software_interrupt(0);
  } while (param_1 == -0x10);
  FUN_000850cc(param_1,param_2,unaff_r7);
  return;
}
