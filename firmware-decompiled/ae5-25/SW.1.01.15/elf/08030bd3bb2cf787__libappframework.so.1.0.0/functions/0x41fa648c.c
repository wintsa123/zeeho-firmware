// 功能：发出 ModuleManagerImpl 的 moduleFinalBegin 信号。
// 名称：moduleFinalBegin
// 地址：0x41fa648c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::moduleFinalBegin() */

void __thiscall spappframework::ModuleManagerImpl::moduleFinalBegin(ModuleManagerImpl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
