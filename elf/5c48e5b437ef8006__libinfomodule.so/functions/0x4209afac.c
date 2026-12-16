// 功能：发出 InfoModule 的 eject 信号。
// 名称：eject
// 地址：0x4209afac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::eject() */

void __thiscall InfoModule::eject(InfoModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
