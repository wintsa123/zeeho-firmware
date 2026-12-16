// 功能：QWidgetResizeHandler：设置 MouseCursor。
// 名称：setMouseCursor
// 地址：0x41906ede
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::setMouseCursor(QWidgetResizeHandler::MousePosition) */

void __thiscall QWidgetResizeHandler::setMouseCursor(QWidgetResizeHandler *this,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QCursor *pQVar4;
  QWidgetResizeHandler *local_20;
  undefined4 uStack_1c;

  local_20 = this;
  uStack_1c = param_2;
  FUN_41876bae(&local_20,*(int *)(*(int *)(this + 8) + 4) + 0xc);
  for (iVar3 = 0; iVar3 < *(int *)(local_20 + 0xc) - *(int *)(local_20 + 8); iVar3 = iVar3 + 1) {
    pQVar4 = *(QCursor **)(local_20 + (*(int *)(local_20 + 8) + iVar3) * 4 + 0x10);
    if (((pQVar4 != (QCursor *)0x0) &&
        ((int)((uint)*(byte *)(*(int *)(pQVar4 + 4) + 0x10) << 0x1f) < 0)) &&
       (iVar1 = QWidget::testAttribute_helper((QWidget *)pQVar4,0x26), iVar1 == 0)) {
      QCursor::QCursor((QCursor *)&uStack_1c,0);
      QWidget::setCursor(pQVar4);
      QCursor::~QCursor((QCursor *)&uStack_1c);
    }
  }
  pQVar4 = *(QCursor **)(this + 8);
  switch(param_2) {
  case 1:
  case 2:
    uVar2 = 8;
    break;
  case 3:
  case 4:
    uVar2 = 7;
    break;
  case 5:
  case 6:
    uVar2 = 5;
    break;
  case 7:
  case 8:
    uVar2 = 6;
    break;
  default:
    uVar2 = 0;
  }
  QCursor::QCursor((QCursor *)&uStack_1c,uVar2);
  QWidget::setCursor(pQVar4);
  QCursor::~QCursor((QCursor *)&uStack_1c);
  iVar3 = FUN_4186e0b6(local_20);
  if (iVar3 == 0) {
    QListData::dispose((Data *)local_20);
  }
  return;
}
