// 功能：通过过程链接表转发对 QList::detach 的调用。
// 名称：detach
// 地址：0x2dac4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<DIALOG_INFO>::detach(QList<DIALOG_INFO> *this)

{
  detach(this);
  return;
}
