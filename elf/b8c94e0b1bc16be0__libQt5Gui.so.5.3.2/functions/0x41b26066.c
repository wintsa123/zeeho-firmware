// 功能：将调用转交给 QTextDocument::docHandle。
// 名称：docHandle
// 地址：0x41b26066
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::docHandle() const */

void __thiscall QTextObject::docHandle(QTextObject *this)

{
  QTextDocument::docHandle(*(QTextDocument **)(*(int *)(this + 4) + 8));
  return;
}
