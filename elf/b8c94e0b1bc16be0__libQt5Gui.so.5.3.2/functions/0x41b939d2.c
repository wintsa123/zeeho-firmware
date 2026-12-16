// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::elementCount、QPainterPath::moveTo、QPainterPath::lineTo、QPainterPath::cubicTo，根据条件分支处理。
// 名称：FUN_41b939d2
// 地址：0x41b939d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b939d2(QPainterPath *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = QPainterPath::elementCount(param_1);
  local_14 = param_2[1];
  local_18 = *param_2;
  if (iVar1 < 1) {
    QPainterPath::moveTo((QPointF *)param_1);
  }
  else {
    QPainterPath::lineTo(param_1,(QPointF *)&local_18);
  }
  local_24 = param_2[3];
  local_28 = param_2[2];
  local_1c = param_2[5];
  local_20 = param_2[4];
  local_14 = param_2[7];
  local_18 = param_2[6];
  QPainterPath::cubicTo(param_1,(QPointF *)&local_28,(QPointF *)&local_20,(QPointF *)&local_18);
  return;
}
