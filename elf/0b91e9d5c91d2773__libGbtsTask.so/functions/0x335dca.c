// 功能：内嵌驱动 0x148ac，按模式 0 提交 36 项初始化记录，结束后等待 50000 微秒。
// 名称：FUN_00335dca
// 地址：0x335dca
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x248ac。
void FUN_00335dca(void)

{
  undefined4 in_r3;

  FUN_00024850(&DAT_00073b84,0x24,0,in_r3,in_r3);
  usleep(50000);
  return;
}
