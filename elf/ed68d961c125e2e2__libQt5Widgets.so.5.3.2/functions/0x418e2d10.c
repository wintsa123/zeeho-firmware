// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QLineEdit::dragMoveEvent、QString::fromLatin1_helper、FUN_4186e0ca、FUN_4187399e、FUN_418e0f76，使用字符串 "text/plain"，根据条件分支处理，读写参数对象字段。
// 名称：dragMoveEvent
// 地址：0x418e2d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::dragMoveEvent(QDragMoveEvent*) */

void __thiscall QLineEdit::dragMoveEvent(QLineEdit *this,QDragMoveEvent *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  QWidgetLineControl *this_00;
  code *pcVar6;
  QLineEdit *local_28;
  QDragMoveEvent *pQStack_24;

  iVar3 = *(int *)(this + 4);
  bVar1 = *(byte *)(*(int *)(iVar3 + 0x100) + 0x24);
  bVar4 = (bool)(bVar1 & 4);
  if ((bVar1 & 4) == 0) {
    piVar5 = *(int **)(param_1 + 0x28);
    pcVar6 = *(code **)(*piVar5 + 0x30);
    local_28 = this;
    pQStack_24 = param_1;
    local_28 = (QLineEdit *)QString::fromLatin1_helper("text/plain",10);
    iVar2 = (*pcVar6)(piVar5,&local_28);
    FUN_4186e0ca(&local_28);
    if (iVar2 != 0) {
      this_00 = *(QWidgetLineControl **)(iVar3 + 0x100);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
      param_1[10] = (QDragMoveEvent)((byte)param_1[10] | 4);
      FUN_4187399e(&local_28,param_1 + 0xc);
      iVar2 = FUN_418e0f76(iVar3,local_28,bVar4);
      QWidgetLineControl::moveCursor(this_00,iVar2,bVar4);
      *(byte *)(iVar3 + 0x110) = *(byte *)(iVar3 + 0x110) | 4;
      QWidget::update((QWidget *)this);
    }
  }
  return;
}
