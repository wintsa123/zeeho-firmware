// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tcgetattr、tcsetattr，操作全局量 DAT_000d2a38。
// 名称：FUN_0001ee30
// 地址：0x1ee30
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_0001ee30(int param_1)

{
  termios tStack_44;

  DAT_000d2a38 = param_1;
  tcgetattr(param_1,&tStack_44);
  tStack_44.c_lflag = tStack_44.c_lflag & 0xfffffff7;
  tcsetattr(param_1,2,&tStack_44);
  return;
}
