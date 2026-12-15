// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1d6c、0x379、0x10f0。
// 名称：FUN_002fc18c
// 地址：0x2fc18c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fc18c(int param_1)

{
  (**(code **)(param_1 + (*(int *)(param_1 + 0x1d6c) + 0x379) * 8))
            (*(undefined4 *)(param_1 + 0x10f0),*(undefined4 *)(param_1 + 0x1dc0),
             *(undefined4 *)(param_1 + 0x1dc4),*(undefined4 *)(param_1 + 0x1d70),
             *(undefined4 *)(param_1 + 0x1d74),*(undefined4 *)(param_1 + 0x2e0));
  (**(code **)(param_1 + *(int *)(param_1 + 0x1d6c) * 8 + 0x1bcc))
            (*(undefined4 *)(param_1 + 0x10f4),*(undefined4 *)(param_1 + 0x1dc8),
             *(undefined4 *)(param_1 + 0x1dd0),*(undefined4 *)(param_1 + 0x1d70),
             *(undefined4 *)(param_1 + 0x1d74),*(undefined4 *)(param_1 + 0x2e4));
  (**(code **)(param_1 + *(int *)(param_1 + 0x1d6c) * 8 + 0x1bcc))
            (*(undefined4 *)(param_1 + 0x10f8),*(undefined4 *)(param_1 + 0x1dcc),
             *(undefined4 *)(param_1 + 0x1dd4),*(undefined4 *)(param_1 + 0x1d70),
             *(undefined4 *)(param_1 + 0x1d74),*(undefined4 *)(param_1 + 0x2e4));
  return;
}
