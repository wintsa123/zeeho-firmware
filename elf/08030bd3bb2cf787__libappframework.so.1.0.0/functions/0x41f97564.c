// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer<spappframework::ModuleProperty>
// 地址：0x41f97564
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::ModuleProperty>::QSharedPointer<spappframework::ModuleProperty>
          (QSharedPointer<spappframework::ModuleProperty> *this,QWeakPointer *param_1)

{
  QSharedPointer<spappframework::ModuleProperty>(this,param_1);
  return;
}
