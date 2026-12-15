// 功能：通过过程链接表转发对 QHash::detach 的调用。
// 名称：detach
// 地址：0x421288b0
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QHash<QString,QVariant>::detach(QHash<QString,QVariant> *this)

{
  detach(this);
  return;
}
