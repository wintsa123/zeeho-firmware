// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintEngine::painter、QPainter::restore，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba66f4
// 地址：0x41ba66f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba66f4(QPaintEngine *param_1)

{
  QPainter *this;

  this = (QPainter *)QPaintEngine::painter(param_1);
  QPainter::restore(this);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 1;
}
