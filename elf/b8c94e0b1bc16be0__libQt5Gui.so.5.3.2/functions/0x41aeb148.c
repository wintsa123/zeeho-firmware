// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QKeyMapper::instance，返回处理结果。
// 名称：FUN_41aeb148
// 地址：0x41aeb148
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41aeb148(void)

{
  int iVar1;

  iVar1 = QKeyMapper::instance();
  return *(undefined4 *)(iVar1 + 4);
}
