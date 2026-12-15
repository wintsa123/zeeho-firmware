// 功能：通过过程链接表转发对 QList::removeAt 的调用。
// 名称：removeAt
// 地址：0x26140
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<LeakageInfo>::removeAt(QList<LeakageInfo> *this,int param_1)

{
  removeAt(this,param_1);
  return;
}
