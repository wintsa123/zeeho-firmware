// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0x2e61c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::insert
               (string *param_1,QList *param_2)

{
  insert(param_1,param_2);
  return;
}
