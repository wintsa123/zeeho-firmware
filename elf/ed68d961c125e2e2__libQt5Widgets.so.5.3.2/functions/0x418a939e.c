// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::isEmpty、QPainter::restore，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a939e
// 地址：0x418a939e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a939e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x38) + -1;
  *(int *)(param_1 + 0x38) = iVar1;
  if ((iVar1 == 0) && (iVar1 = QPainterPath::isEmpty(), iVar1 == 0)) {
    QPainter::restore();
    return;
  }
  return;
}
