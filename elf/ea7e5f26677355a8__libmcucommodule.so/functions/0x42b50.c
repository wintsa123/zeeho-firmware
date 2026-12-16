// 功能：析构 MCUCOMPlugin 对象。
// 名称：~MCUCOMPlugin
// 地址：0x42b50
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::~MCUCOMPlugin() */

MCUCOMPlugin * __thiscall MCUCOMPlugin::~MCUCOMPlugin(MCUCOMPlugin *this)

{
  ExternalRefCountData *pEVar1;

  *(undefined ***)this = &PTR_metaObject_00097e20;
  pEVar1 = *(ExternalRefCountData **)(this + 0x14);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QSharedPointer<MCUCOMModule>::deref(pEVar1);
  QSharedPointer<MCUCOMModule>::deref(*(ExternalRefCountData **)(this + 0x14));
  if (*(int *)(this + 0xc) != 0) {
    FUN_00041e78();
  }
  *(undefined ***)this = &PTR_metaObject_00097c88;
  QObject::~QObject((QObject *)this);
  return this;
}
