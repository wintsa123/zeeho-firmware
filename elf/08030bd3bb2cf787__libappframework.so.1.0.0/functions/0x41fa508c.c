// 功能：构造 NotifyManager 对象。
// 名称：NotifyManager
// 地址：0x41fa508c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManager::NotifyManager(QObject*) */

NotifyManager * __thiscall
spappframework::NotifyManager::NotifyManager(NotifyManager *this,QObject *param_1)

{
  NotifyManagerPrivate *this_00;
  undefined4 *puVar1;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41fbd488;
  this_00 = operator_new(8);
  NotifyManagerPrivate::NotifyManagerPrivate(this_00);
  *(NotifyManagerPrivate **)(this + 8) = this_00;
  puVar1 = operator_new(0x10);
  puVar1[3] = this_00;
  *(undefined4 **)(this + 0xc) = puVar1;
  puVar1[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<spappframework::NotifyManagerPrivate,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar1 = 1;
  puVar1[1] = 1;
  return this;
}
