// 功能：实现 releaseWidget：清理、释放相关资源或注销对象；调用 QWidgetAction::releaseWidget、FUN_4186e0fe、QWidget::hide、QWidget::setParent、QObject::disconnect，使用字符串 "2destroyed(QObject*)"，根据条件分支处理，包含循环遍历。
// 名称：releaseWidget
// 地址：0x4188b63a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::releaseWidget(QWidget*) */

void QWidgetAction::releaseWidget(QWidget *param_1)

{
  QWidget *pQVar1;
  QObject *in_r1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  QObject *local_1c [2];

  iVar4 = *(int *)(param_1 + 4);
  local_1c[0] = in_r1;
  pQVar1 = (QWidget *)FUN_4186e0fe(iVar4 + 0x94);
  if (in_r1 == (QObject *)pQVar1) {
    QWidget::hide(pQVar1);
    pQVar1 = (QWidget *)FUN_4186e0fe(iVar4 + 0x94);
    QWidget::setParent(pQVar1,(QWidget *)0x0);
    *(byte *)(iVar4 + 0xa0) = *(byte *)(iVar4 + 0xa0) & 0xfe;
  }
  else {
    iVar2 = *(int *)(iVar4 + 0x9c);
    puVar3 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
    do {
      if ((undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4) == puVar3) {
        return;
      }
      puVar3 = puVar3 + -1;
    } while (in_r1 != (QObject *)*puVar3);
    QObject::disconnect(in_r1,"2destroyed(QObject*)",(QObject *)param_1,
                        "1_q_widgetDestroyed(QObject*)");
    FUN_4188adcc(iVar4 + 0x9c,local_1c);
    (**(code **)(*(int *)param_1 + 0x34))(param_1,local_1c[0]);
  }
  return;
}
