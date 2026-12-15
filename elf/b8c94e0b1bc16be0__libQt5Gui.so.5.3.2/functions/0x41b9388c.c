// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::elementCount、QPainterPath::moveTo、QPainterPath::lineTo，根据条件分支处理。
// 名称：FUN_41b9388c
// 地址：0x41b9388c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9388c(QPainterPath *param_1,undefined4 *param_2)

{
  int iVar1;
  QPainterPath *local_18;
  undefined4 *local_14;

  local_18 = param_1;
  local_14 = param_2;
  iVar1 = QPainterPath::elementCount(param_1);
  local_14 = (undefined4 *)param_2[1];
  local_18 = (QPainterPath *)*param_2;
  if (iVar1 < 1) {
    QPainterPath::moveTo((QPointF *)param_1);
  }
  else {
    QPainterPath::lineTo(param_1,(QPointF *)&local_18);
  }
  local_14 = (undefined4 *)param_2[3];
  local_18 = (QPainterPath *)param_2[2];
  QPainterPath::lineTo(param_1,(QPointF *)&local_18);
  return;
}
