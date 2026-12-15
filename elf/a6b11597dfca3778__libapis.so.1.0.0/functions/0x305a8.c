// 功能：通过过程链接表转发对 QByteArray::detach 的调用。
// 名称：detach
// 地址：0x305a8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::detach(QByteArray *this)

{
  detach(this);
  return;
}
