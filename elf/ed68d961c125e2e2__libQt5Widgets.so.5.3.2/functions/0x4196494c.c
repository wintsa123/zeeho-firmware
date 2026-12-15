// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QGraphicsProxyWidget::focusInEvent、QFocusEvent::reason、FUN_419645c6、FUN_4186e0fe、QWidget::focusWidget，操作全局量 LAB_41964996、LAB_419649ae，根据条件分支处理，读写参数对象字段。
// 名称：focusInEvent
// 地址：0x4196494c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::focusInEvent(QFocusEvent*) */

void QGraphicsProxyWidget::focusInEvent(QFocusEvent *param_1)

{
  byte bVar1;
  int iVar2;
  QWidget *pQVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc);
  bVar1 = *(byte *)(iVar6 + 0x11d);
  if ((bVar1 & 0x40) != 0) {
    return;
  }
  *(byte *)(iVar6 + 0x11d) = bVar1 | 0x80;
  iVar2 = QFocusEvent::reason();
  if (iVar2 == 1) {
    bVar5 = 1;
LAB_41964996:
    pQVar3 = (QWidget *)FUN_419645c6(iVar6,bVar1 & 0x40,bVar5);
    if (pQVar3 == (QWidget *)0x0) goto LAB_419649ae;
  }
  else {
    bVar5 = bVar1 & 0x40;
    if (iVar2 == 2) goto LAB_41964996;
    pQVar3 = (QWidget *)FUN_4186e0fe(iVar6 + 0xfc);
    if ((pQVar3 == (QWidget *)0x0) || (iVar2 = QWidget::focusWidget(pQVar3), iVar2 == 0))
    goto LAB_419649ae;
    pQVar3 = (QWidget *)FUN_4186e0fe(iVar6 + 0xfc);
    pQVar3 = (QWidget *)QWidget::focusWidget(pQVar3);
  }
  uVar4 = QFocusEvent::reason();
  QWidget::setFocus(pQVar3,uVar4);
LAB_419649ae:
  *(byte *)(iVar6 + 0x11d) = *(byte *)(iVar6 + 0x11d) & 0x7f;
  return;
}
