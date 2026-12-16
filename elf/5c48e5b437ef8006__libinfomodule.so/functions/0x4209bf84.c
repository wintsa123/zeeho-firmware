// 功能：发出 InfoModuleImpl 的 disconnectAllBtProfile 信号。
// 名称：disconnectAllBtProfile
// 地址：0x4209bf84
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::disconnectAllBtProfile() */

void __thiscall InfoModuleImpl::disconnectAllBtProfile(InfoModuleImpl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,(void **)0x0);
  return;
}
