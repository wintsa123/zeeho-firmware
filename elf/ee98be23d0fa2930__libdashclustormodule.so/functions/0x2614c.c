// 功能：通过过程链接表转发对 QList::operator[] 的调用。
// 名称：operator[]
// 地址：0x2614c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<BtPhoneHistoryRecord>::operator[](QList<BtPhoneHistoryRecord> *this,int param_1)

{
  operator[](this,param_1);
  return;
}
