// 功能：通过过程链接表转发对 QList::operator[] 的调用。
// 名称：operator[]
// 地址：0xa9038
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<WifiControl::WifiStaInfo>::operator[](QList<WifiControl::WifiStaInfo> *this,int param_1)

{
  operator[](this,param_1);
  return;
}
