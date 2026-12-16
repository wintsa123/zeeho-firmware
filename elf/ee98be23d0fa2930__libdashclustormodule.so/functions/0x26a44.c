// 功能：通过过程链接表转发对 QList::size 的调用。
// 名称：size
// 地址：0x26a44
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::size(QList<QString> *this)

{
  size(this);
  return;
}
