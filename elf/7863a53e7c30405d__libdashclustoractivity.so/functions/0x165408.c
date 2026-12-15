// 功能：CommonMessageBox：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x165408
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::keyPressEvent(QKeyEvent*) */

void __thiscall CommonMessageBox::keyPressEvent(CommonMessageBox *this,QKeyEvent *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  QString aQStack_20 [4];
  QString aQStack_1c [8];

  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  QString::number((int)aQStack_20,iVar1);
  operator+((char *)aQStack_1c,(QString *)"keypress:");
  QString::operator=(aQStack_20,aQStack_1c);
  QString::~QString(aQStack_1c);
  switch(iVar1) {
  case 0x1100226:
    FUN_00165254(&local_28);
    puVar2 = &DAT_02136c84;
    break;
  case 0x1100227:
    FUN_00165254(&local_28);
    puVar2 = &DAT_02136c74;
    break;
  default:
    goto switchD_0016544c_caseD_1100228;
  case 0x110022b:
    FUN_00165254(&local_28);
    puVar2 = (undefined4 *)0x2136c7c;
    break;
  case 0x110022e:
    FUN_00165254(&local_28);
    puVar2 = &DAT_02136c8c;
  }
  *puVar2 = local_28;
  puVar2[1] = uStack_24;
switchD_0016544c_caseD_1100228:
  param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
  QString::~QString(aQStack_20);
  return;
}
