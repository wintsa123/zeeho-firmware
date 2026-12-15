// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x41f96dd8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<spappframework::_ModuleInfo>::append
          (QList<spappframework::_ModuleInfo> *this,_ModuleInfo *param_1)

{
  append(this,param_1);
  return;
}
