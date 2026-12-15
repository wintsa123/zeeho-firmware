// 功能：析构 PowerManagerModulePlugin 对象。
// 名称：~PowerManagerModulePlugin
// 地址：0x144ac
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::~PowerManagerModulePlugin() */

PowerManagerModulePlugin * __thiscall
PowerManagerModulePlugin::~PowerManagerModulePlugin(PowerManagerModulePlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_00028e84;
  if (*(int *)(this + 0x14) != 0) {
    FUN_00014456();
  }
  if (*(int *)(this + 0xc) != 0) {
    FUN_00014456();
  }
  *(undefined ***)this = &PTR_metaObject_00028db8;
  QObject::~QObject((QObject *)this);
  return this;
}
