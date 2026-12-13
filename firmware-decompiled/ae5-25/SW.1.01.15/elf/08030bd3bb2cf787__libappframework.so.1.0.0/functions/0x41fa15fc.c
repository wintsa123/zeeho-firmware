// 功能：构造 ActivityManagerImpl 对象。
// 名称：ActivityManagerImpl
// 地址：0x41fa15fc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::ActivityManagerImpl() */

ActivityManagerImpl * __thiscall
spappframework::ActivityManagerImpl::ActivityManagerImpl(ActivityManagerImpl *this)

{
  Animation *this_00;
  QObject *pQVar1;
  int iVar2;
  QString aQStack_24 [4];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)(this + 8) = &PTR__ActivityManagerImpl_41fbd2f8;
  *(undefined ***)this = &PTR_metaObject_41fbd290;
  *(undefined4 **)(this + 0xc) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x10) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x14) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x18) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x20) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x24) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x28) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 **)(this + 0x44) = &QListData::shared_null;
  *(undefined4 *)(this + 0x48) = 0;
  activityResumeRead(this,(QString *)(this + 0x24));
  QString::QString(aQStack_24,"ActivityInfo");
  DataSaveControl::readPluginsInfo(aQStack_24,(QMap *)(this + 0x10));
  QString::~QString(aQStack_24);
  checkPluginsInfo(this);
  this_00 = operator_new(0x10);
  Animation::Animation(this_00,(QObject *)0x0);
  pQVar1 = operator_new(0x10);
  *(Animation **)(pQVar1 + 0xc) = this_00;
  *(undefined4 *)pQVar1 = 1;
  *(undefined4 *)(pQVar1 + 4) = 1;
  *(code **)(pQVar1 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<spappframework::Animation,QtSharedPointer::NormalDeleter>::
       deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
  iVar2 = *(int *)(this + 0x38);
  *(Animation **)(this + 0x34) = this_00;
  *(QObject **)(this + 0x38) = pQVar1;
  if (iVar2 != 0) {
    FUN_41f9de40();
  }
  QObject::connect(aQStack_24,*(undefined4 *)(this + 0x34),"2finished(QString)",this,
                   "1animationFinished(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_24);
  loadDefaultActivity();
  return this;
}
