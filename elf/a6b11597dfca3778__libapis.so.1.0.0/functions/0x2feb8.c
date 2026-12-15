// 功能：通过过程链接表转发对 QList::operator[] 的调用。
// 名称：operator[]
// 地址：0x2feb8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<WifiControl::WifiStaInfo>::operator[](QList<WifiControl::WifiStaInfo> *this,int param_1)

{
  operator[](this,param_1);
  return;
}
