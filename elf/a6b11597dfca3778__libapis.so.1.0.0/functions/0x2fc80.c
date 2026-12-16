// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0x2fc80
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<std::__cxx11::string,WifiControl::WifiType>::insert
          (QMap<std::__cxx11::string,WifiControl::WifiType> *this,string *param_1,WifiType *param_2)

{
  insert(this,param_1,param_2);
  return;
}
