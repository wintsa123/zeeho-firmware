// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QDateTimeEdit::focusInEvent、QAbstractSpinBox::focusInEvent、QLineEdit::cursorPosition、FUN_418d00c4、setDisplayFormat，操作全局量 LAB_418d23f4，按多分支选择处理路径，读写参数对象字段。
// 名称：focusInEvent
// 地址：0x418d2380
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::focusInEvent(QFocusEvent*) */

void QDateTimeEdit::focusInEvent(QFocusEvent *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int *piVar5;
  QString *pQVar6;
  QString *pQVar7;

  piVar5 = *(int **)(param_1 + 4);
  QAbstractSpinBox::focusInEvent(param_1);
  iVar2 = QLineEdit::cursorPosition((QLineEdit *)piVar5[0x40]);
  if (*(char *)((int)piVar5 + 0x261) == '\0') {
    pQVar7 = (QString *)(piVar5 + 0x87);
    pQVar6 = (QString *)(piVar5 + 0x90);
    iVar3 = ::operator==(pQVar7,pQVar6);
    if (iVar3 == 0) {
      pQVar6 = (QString *)(piVar5 + 0x8f);
      iVar3 = ::operator==(pQVar7,pQVar6);
      if (iVar3 == 0) {
        pQVar6 = (QString *)(piVar5 + 0x91);
        iVar3 = ::operator==(pQVar7,pQVar6);
        if (iVar3 == 0) goto LAB_418d23f4;
      }
    }
    FUN_418d00c4(piVar5);
    iVar3 = ::operator==(pQVar7,pQVar6);
    if (iVar3 == 0) {
      setDisplayFormat((QDateTimeEdit *)param_1,pQVar6);
      *(undefined1 *)((int)piVar5 + 0x261) = 0;
      QLineEdit::setCursorPosition((QLineEdit *)piVar5[0x40],iVar2);
    }
  }
LAB_418d23f4:
  iVar2 = piVar5[0x98];
  *(undefined1 *)(piVar5 + 0x98) = 1;
  uVar4 = QFocusEvent::reason();
  switch(uVar4) {
  case 0:
  case 4:
    return;
  case 2:
    bVar1 = false;
    break;
  case 3:
    if ((char)iVar2 != '\0') {
      return;
    }
  default:
    bVar1 = true;
  }
  iVar2 = QWidget::layoutDirection();
  if (iVar2 == 1) {
    bVar1 = (bool)(bVar1 ^ 1);
  }
  (**(code **)(*piVar5 + 0x1c))(piVar5);
  if (bVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(piVar5[0x75] + 4) + -1;
  }
  FUN_418d0e32(piVar5,iVar2,0,in_r3);
  return;
}
