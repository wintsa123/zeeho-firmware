// 功能：QStyleHints：启动 DragTime。
// 名称：startDragTime
// 地址：0x41aeec04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::startDragTime() const */

int __thiscall QStyleHints::startDragTime(QStyleHints *this)

{
  int iVar1;
  QVariant aQStack_20 [20];

  iVar1 = *(int *)(*(int *)(this + 4) + 0x48);
  if (iVar1 < 0) {
    FUN_41aeeab4(aQStack_20,4);
    iVar1 = ::QVariant::toInt((bool *)aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
  }
  return iVar1;
}
