// 功能：读取 QAccessibleWidget 的文本。
// 名称：text
// 地址：0x41922cfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::text(QAccessible::Text) const */

QString * QAccessibleWidget::text(QString *param_1,QAccessibleWidget *param_2,int param_3)

{
  QString *pQVar1;
  QWidget *this;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_28;
  int local_24 [2];

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (param_3 == 0) {
    if (*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 4) + 4) != 0) {
      QString::operator=(param_1,(QString *)(*(int *)(param_2 + 0xc) + 4));
      return param_1;
    }
    widget(param_2);
    QWidget::accessibleName();
    iVar3 = *(int *)(local_24[0] + 4);
    FUN_4186e0ca((QString *)local_24);
    if (iVar3 == 0) {
      iVar3 = widget(param_2);
      pQVar1 = (QString *)&local_28;
      if ((*(uint *)(*(int *)(iVar3 + 0x14) + 8) & 1) == 0) {
        iVar3 = widget(param_2);
        if (((iVar3 == 0) || (*(int *)(*(int *)(iVar3 + 4) + 8) == 0)) ||
           (iVar3 = QMetaObject::cast((QObject *)&QGroupBox::staticMetaObject), iVar3 == 0)) {
          local_28 = &QArrayData::shared_null;
        }
        else {
          QGroupBox::title();
        }
        qt_accStripAmp((QString *)local_24);
      }
      else {
        this = (QWidget *)widget(param_2);
        iVar3 = QWidget::isMinimized(this);
        if (iVar3 == 0) {
          widget(param_2);
          QWidget::windowTitle();
        }
        else {
          widget(param_2);
          QWidget::windowIconText();
        }
        uVar2 = widget(param_2);
        FUN_418831e0((QString *)local_24,pQVar1,uVar2);
      }
      uVar2 = *(undefined4 *)param_1;
      *(int *)param_1 = local_24[0];
      local_24[0] = uVar2;
      FUN_4186e0ca((QString *)local_24);
    }
    else {
      widget(param_2);
      QWidget::accessibleName();
      uVar2 = *(undefined4 *)param_1;
      *(int *)param_1 = local_24[0];
      pQVar1 = (QString *)local_24;
      local_24[0] = uVar2;
    }
  }
  else {
    if (param_3 != 1) {
      return param_1;
    }
    widget(param_2);
    QWidget::accessibleDescription();
    uVar2 = *(undefined4 *)param_1;
    *(int *)param_1 = local_24[0];
    pQVar1 = (QString *)local_24;
    local_24[0] = uVar2;
  }
  FUN_4186e0ca(pQVar1);
  return param_1;
}
