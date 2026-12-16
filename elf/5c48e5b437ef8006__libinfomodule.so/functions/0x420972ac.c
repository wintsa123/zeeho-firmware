// 功能：析构 InfoModulePlugin 对象。
// 名称：~InfoModulePlugin
// 地址：0x420972ac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModulePlugin::~InfoModulePlugin() */

InfoModulePlugin * __thiscall InfoModulePlugin::~InfoModulePlugin(InfoModulePlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_420b009c;
  if (*(int *)(this + 0x14) != 0) {
    FUN_4209722c();
  }
  if (*(int *)(this + 0xc) != 0) {
    FUN_4209722c();
  }
  *(undefined ***)this = &PTR_metaObject_420affd0;
  QObject::~QObject((QObject *)this);
  return this;
}
