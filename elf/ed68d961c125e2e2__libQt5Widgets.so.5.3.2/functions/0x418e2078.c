// 功能：QLineEdit：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418e2078
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::mousePressEvent(QMouseEvent*) */

void QLineEdit::mousePressEvent(QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  QObject *pQVar3;
  int in_r1;
  uint uVar4;
  int iVar5;
  QWidgetLineControl *pQVar6;
  int iVar7;
  QMouseEvent *local_30;
  int local_2c;

  iVar7 = in_r1 + 0x14;
  iVar5 = *(int *)(param_1 + 4);
  local_30 = param_1;
  local_2c = in_r1;
  FUN_4187399e(&local_30,iVar7);
  *(QMouseEvent **)(iVar5 + 0x120) = local_30;
  *(int *)(iVar5 + 0x124) = local_2c;
  iVar1 = FUN_418e0a30(iVar5);
  if ((iVar1 != 0) || (*(int *)(in_r1 + 0x2c) == 2)) {
    return;
  }
  if (*(int *)(iVar5 + 0x10c) != 0) {
    FUN_4187399e(&local_30,iVar7);
    iVar1 = (int)local_30 - *(int *)(iVar5 + 0x104);
    local_2c = local_2c - *(int *)(iVar5 + 0x108);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (local_2c < 0) {
      local_2c = -local_2c;
    }
    iVar2 = QApplication::startDragDistance();
    if (iVar1 + local_2c < iVar2) {
      selectAll((QLineEdit *)param_1);
      return;
    }
  }
  uVar4 = *(uint *)(in_r1 + 0xc);
  FUN_4187399e(&local_30,iVar7);
  iVar1 = FUN_418e0f76(iVar5,local_30,0);
  if (((((uVar4 & 0x2000000) != 0) || (-1 < (int)((uint)*(byte *)(iVar5 + 0x110) << 0x1c))) ||
      (pQVar6 = *(QWidgetLineControl **)(iVar5 + 0x100), ((byte)pQVar6[0x24] & 0x30) != 0)) ||
     (((*(int *)(in_r1 + 0x2c) != 1 ||
       (FUN_4187399e(&local_30,iVar7), *(int *)(pQVar6 + 0x80) <= *(int *)(pQVar6 + 0x7c))) ||
      ((iVar7 = QWidgetLineControl::xToPos(pQVar6,local_30,1), iVar7 < *(int *)(pQVar6 + 0x7c) ||
       (*(int *)(pQVar6 + 0x80) <= iVar7)))))) {
    QWidgetLineControl::moveCursor
              (*(QWidgetLineControl **)(iVar5 + 0x100),iVar1,
               (bool)(((byte)(uVar4 >> 0x18) & 3) >> 1));
    return;
  }
  if (*(int *)(iVar5 + 0x128) == 0) {
    pQVar3 = (QObject *)QApplication::startDragTime();
    QBasicTimer::start(iVar5 + 0x128,pQVar3);
    return;
  }
  return;
}
