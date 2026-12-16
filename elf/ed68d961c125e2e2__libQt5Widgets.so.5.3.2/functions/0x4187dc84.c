// 功能：实现 alignmentRect：处理相关业务逻辑；调用 QLayout::alignmentRect、QLayoutItem::setAlignment、parentWidget、QGuiApplication::layoutDirection、QWidget::layoutDirection，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：alignmentRect
// 地址：0x4187dc84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::alignmentRect(QRect const&) const */

QRect * QLayout::alignmentRect(QRect *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QLayout *in_r1;
  int *in_r2;
  int iVar4;
  QLayoutItem *pQVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  pQVar5 = (QLayoutItem *)(in_r1 + 8);
  (**(code **)(*(int *)(in_r1 + 8) + 8))(&local_38,pQVar5);
  uVar8 = *(uint *)(in_r1 + 0xc);
  QLayoutItem::setAlignment(pQVar5,0);
  (**(code **)(*(int *)in_r1 + 0x44))(&local_30);
  QLayoutItem::setAlignment(pQVar5,uVar8);
  iVar1 = (**(code **)(*(int *)in_r1 + 0x3c))();
  if (((iVar1 << 0x1f < 0) || (iVar1 = local_38, (uVar8 & 0x1f) == 0)) &&
     (iVar1 = (in_r2[2] - *in_r2) + 1, local_30 <= iVar1)) {
    iVar1 = local_30;
  }
  iVar2 = (**(code **)(*(int *)in_r1 + 0x3c))();
  if ((iVar2 << 0x1e < 0) || ((uVar8 & 0x1e0) == 0)) {
    iStack_34 = (in_r2[3] - in_r2[1]) + 1;
    if (local_2c <= iStack_34) {
      iStack_34 = local_2c;
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)(in_r1 + 8) + 0x24))(pQVar5);
    if (((iVar2 != 0) &&
        (iVar2 = (**(code **)(*(int *)(in_r1 + 8) + 0x28))(pQVar5,iVar1), iVar2 < iStack_34)) &&
       (iStack_34 = iVar2, local_2c <= iVar2)) {
      iStack_34 = local_2c;
    }
  }
  iVar7 = *in_r2;
  iVar6 = in_r2[1];
  iVar2 = (in_r2[2] - iVar7) + 1;
  iVar4 = (in_r2[3] - iVar6) + 1;
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  iVar2 = iStack_34;
  if (iVar4 <= iStack_34) {
    iVar2 = iVar4;
  }
  if ((uVar8 & 0x40) == 0) {
    if ((uVar8 & 0x20) == 0) {
      iVar6 = iVar6 + (iVar4 - iVar2) / 2;
    }
  }
  else {
    iVar6 = iVar6 + (iVar4 - iVar2);
  }
  iVar4 = parentWidget(in_r1);
  if (iVar4 == 0) {
    uVar3 = QGuiApplication::layoutDirection();
  }
  else {
    uVar3 = QWidget::layoutDirection();
  }
  iVar4 = QStyle::visualAlignment(uVar3,uVar8);
  if (iVar4 << 0x1e < 0) {
    iVar7 = iVar7 + (((in_r2[2] - *in_r2) + 1) - iVar1);
  }
  else if (-1 < iVar4 << 0x1f) {
    iVar7 = iVar7 + (((in_r2[2] - *in_r2) + 1) - iVar1) / 2;
  }
  *(int *)param_1 = iVar7;
  *(int *)(param_1 + 4) = iVar6;
  *(int *)(param_1 + 8) = iVar7 + iVar1 + -1;
  *(int *)(param_1 + 0xc) = iVar2 + iVar6 + -1;
  return param_1;
}
