// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tcgetattr、tcsetattr，操作全局量 DAT_000d2a38，根据条件分支处理。
// 名称：FUN_0001ee5c
// 地址：0x1ee5c
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_0001ee5c(void)

{
  termios tStack_44;

  if (DAT_000d2a38 != -1) {
    tcgetattr(DAT_000d2a38,&tStack_44);
    tStack_44.c_lflag = tStack_44.c_lflag | 8;
    tcsetattr(DAT_000d2a38,2,&tStack_44);
    DAT_000d2a38 = -1;
  }
  return;
}
