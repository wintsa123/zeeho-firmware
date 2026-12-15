// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x2f08c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<WifiControl::WifiStaInfo>::append(QList<WifiControl::WifiStaInfo> *this,WifiStaInfo *param_1)

{
  append(this,param_1);
  return;
}
