// 功能：实现 formatIndex：转换、编码或序列化数据；调用 QTextObject::formatIndex、QTextFormatCollection::objectFormatIndex，返回处理结果。
// 名称：formatIndex
// 地址：0x41b26032
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::formatIndex() const */

void __thiscall QTextObject::formatIndex(QTextObject *this)

{
  QTextFormatCollection::objectFormatIndex
            ((QTextFormatCollection *)(*(int *)(*(int *)(this + 4) + 0x40) + 0x7c),
             *(int *)(*(int *)(this + 4) + 0x44));
  return;
}
