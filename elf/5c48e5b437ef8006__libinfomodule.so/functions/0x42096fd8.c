// 功能：构造 InfoModule 对象。
// 名称：InfoModule
// 地址：0x42096fd8
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::InfoModule() */

InfoModule * __thiscall InfoModule::InfoModule(InfoModule *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_420b0064;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
