// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer<spappframework::ModuleProperty>
// 地址：0x41f98f7a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::QSharedPointer<spappframework::ModuleProperty>(QWeakPointer<spappframework::ModuleProperty>
   const&) */

QSharedPointer<spappframework::ModuleProperty> * __thiscall
QSharedPointer<spappframework::ModuleProperty>::QSharedPointer<spappframework::ModuleProperty>
          (QSharedPointer<spappframework::ModuleProperty> *this,QWeakPointer *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  internalSet(this,*(ExternalRefCountData **)param_1,*(ModuleProperty **)(param_1 + 4));
  return this;
}
