// 功能：发出 WifiControl 的 staScanComplete 信号。
// 名称：staScanComplete
// 地址：0x5afc0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staScanComplete(std::__cxx11::string const&, bool) */

void WifiControl::staScanComplete(string *param_1,bool param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,4,&local_14);
  return;
}
