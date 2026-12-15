// 功能：构造 ModuleManagerImpl 对象。
// 名称：ModuleManagerImpl
// 地址：0x41f9c948
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::ModuleManagerImpl() */

ModuleManagerImpl * __thiscall
spappframework::ModuleManagerImpl::ModuleManagerImpl(ModuleManagerImpl *this)

{
  undefined4 extraout_r2;
  ModuleManagerImpl *pMVar1;
  QString aQStack_1c [4];

  pMVar1 = this;
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41fbd200;
  *(undefined4 **)(this + 8) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0xc) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x10) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x14) = &QListData::shared_null;
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  QMutex::QMutex((QMutex *)(this + 0x20),0,extraout_r2,&QListData::shared_null,pMVar1);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  QString::QString(aQStack_1c,"ModuleInfo");
  DataSaveControl::readPluginsInfo(aQStack_1c,(QMap *)(this + 8));
  QString::~QString(aQStack_1c);
  checkPluginsInfo(this);
  loadDefaultModule();
  return this;
}
