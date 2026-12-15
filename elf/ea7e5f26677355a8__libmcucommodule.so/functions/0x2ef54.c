// 功能：通过过程链接表转发对 QList::operator[] 的调用。
// 名称：operator[]
// 地址：0x2ef54
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<DIALOG_INFO>::operator[](QList<DIALOG_INFO> *this,int param_1)

{
  operator[](this,param_1);
  return;
}
