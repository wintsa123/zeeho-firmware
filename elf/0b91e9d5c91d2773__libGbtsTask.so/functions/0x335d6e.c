// 功能：内嵌驱动 0x14850，按 8 字节步长读取地址与数据对，逐项调用 0x14784 发送，每次间隔 12000 微秒。
// 名称：FUN_00335d6e
// 地址：0x335d6e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x24850。
void FUN_00335d6e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    FUN_00024784(*(undefined4 *)(param_1 + uVar1 * 8),param_1 + uVar1 * 8 + 4,1,param_3,param_4);
    usleep(12000);
  }
  return;
}
