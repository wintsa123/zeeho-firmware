// 功能：析构 OTAModulePlugin 对象。
// 名称：~OTAModulePlugin
// 地址：0x177a0
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::~OTAModulePlugin() */

OTAModulePlugin * __thiscall OTAModulePlugin::~OTAModulePlugin(OTAModulePlugin *this)

{
  ExternalRefCountData *pEVar1;

  *(undefined ***)this = &PTR_metaObject_0002fe54;
  pEVar1 = *(ExternalRefCountData **)(this + 0x14);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QSharedPointer<OTAModule>::deref(pEVar1);
  QSharedPointer<OTAModule>::deref(*(ExternalRefCountData **)(this + 0x14));
  QSharedPointer<spappframework::ModuleProperty>::deref(*(ExternalRefCountData **)(this + 0xc));
  *(undefined ***)this = &PTR_metaObject_0002fdc0;
  QObject::~QObject((QObject *)this);
  return this;
}
