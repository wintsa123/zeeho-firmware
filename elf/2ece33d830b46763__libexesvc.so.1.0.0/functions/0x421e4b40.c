// 功能：通过过程链接表转发对 QList::size 的调用。
// 名称：size
// 地址：0x421e4b40
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::size(QList<QString> *this)

{
  size(this);
  return;
}
