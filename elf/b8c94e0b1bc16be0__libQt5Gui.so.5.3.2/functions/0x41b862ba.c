// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::gradient、QGradient::coordinateMode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b862ba
// 地址：0x41b862ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b862ba(QBrush *param_1)

{
  undefined4 uVar1;
  QGradient *this;

  if (*(int *)(*(int *)param_1 + 4) - 0xfU < 3) {
    this = (QGradient *)QBrush::gradient(param_1);
    uVar1 = QGradient::coordinateMode(this);
    return uVar1;
  }
  return 0;
}
