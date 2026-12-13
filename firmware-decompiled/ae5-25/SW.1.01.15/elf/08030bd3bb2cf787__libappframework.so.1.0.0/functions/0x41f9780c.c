// 功能：通过过程链接表转发对 QSharedPointer::internalSet 的调用。
// 名称：internalSet
// 地址：0x41f9780c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::ModuleProperty>::internalSet
          (QSharedPointer<spappframework::ModuleProperty> *this,ExternalRefCountData *param_1,
          ModuleProperty *param_2)

{
  internalSet(this,param_1,param_2);
  return;
}
