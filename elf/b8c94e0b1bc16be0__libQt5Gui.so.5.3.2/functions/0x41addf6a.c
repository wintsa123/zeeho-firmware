// 功能：QBasicDrag：启用 EventFilter。
// 名称：enableEventFilter
// 地址：0x41addf6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::enableEventFilter() */

void __thiscall QBasicDrag::enableEventFilter(QBasicDrag *this)

{
  (*(code *)&LAB_41ac9fdc)(QCoreApplication::self,this + 8);
  return;
}
