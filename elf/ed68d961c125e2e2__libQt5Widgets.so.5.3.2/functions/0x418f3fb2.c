// 功能：QSplitterHandle：设置 Orientation。
// 名称：setOrientation
// 地址：0x418f3fb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::setOrientation(Qt::Orientation) */

void QSplitterHandle::setOrientation(QCursor *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_14;
  undefined4 uStack_10;

  iVar2 = *(int *)(param_1 + 4);
  *(int *)(iVar2 + 0x104) = param_2;
  if (param_2 == 1) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0xb;
  }
  iStack_14 = param_2;
  uStack_10 = param_3;
  QCursor::QCursor((QCursor *)&iStack_14,uVar1,param_3,iVar2,param_1);
  QWidget::setCursor(param_1);
  QCursor::~QCursor((QCursor *)&iStack_14);
  return;
}
