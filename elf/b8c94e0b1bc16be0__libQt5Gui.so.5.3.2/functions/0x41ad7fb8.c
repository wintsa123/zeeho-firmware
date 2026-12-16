// 功能：QCursor：设置 Pos。
// 名称：setPos
// 地址：0x41ad7fb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::setPos(QScreen*, int, int) */

void __thiscall QCursor::setPos(QCursor *this,QScreen *param_1,int param_2,int param_3)

{
  int *piVar1;
  QCursor *local_20;
  QScreen *local_1c;
  QScreen *local_18;
  int local_14;

  if (this != (QCursor *)0x0) {
    local_20 = this;
    local_1c = param_1;
    local_18 = (QScreen *)param_2;
    local_14 = param_3;
    piVar1 = (int *)QScreen::handle((QScreen *)this);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))();
    if ((piVar1 != (int *)0x0) &&
       ((local_20 = (QCursor *)param_1, local_1c = (QScreen *)param_2,
        (**(code **)(*piVar1 + 0x38))(&local_18,piVar1), local_20 != (QCursor *)local_18 ||
        (local_1c != (QScreen *)local_14)))) {
      (**(code **)(*piVar1 + 0x3c))(piVar1,&local_20);
    }
  }
  return;
}
