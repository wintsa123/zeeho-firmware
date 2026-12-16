// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEvent::~QEvent，操作全局量 PTR_FUN_41ae33f4_1_41bf1048，返回处理结果。
// 名称：FUN_41ae33f4
// 地址：0x41ae33f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_41ae33f4(QEvent *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ae33f4_1_41bf1048;
  QEvent::~QEvent(param_1);
  return param_1;
}
