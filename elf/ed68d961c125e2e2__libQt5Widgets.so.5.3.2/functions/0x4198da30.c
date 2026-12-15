// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41a3a764、DAT_41a28228。
// 名称：FUN_4198da30
// 地址：0x4198da30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198da30(void)

{
  DAT_41a3a764 = QStateMachinePrivate::handler;
  QStateMachinePrivate::handler = &DAT_41a28228;
  return;
}
