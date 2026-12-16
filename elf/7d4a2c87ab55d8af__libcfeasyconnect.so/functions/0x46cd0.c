// 功能：通过过程链接表转发对 QVector::detach 的调用。
// 名称：detach
// 地址：0x46cd0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall QVector<TextElement>::detach(QVector<TextElement> *this)

{
  detach(this);
  return;
}
