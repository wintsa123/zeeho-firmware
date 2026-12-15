// 功能：析构 InfoModuleImpl 对象。
// 名称：~InfoModuleImpl
// 地址：0x42098c38
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::~InfoModuleImpl() */

InfoModuleImpl * __thiscall InfoModuleImpl::~InfoModuleImpl(InfoModuleImpl *this)

{
  undefined4 local_14;

  *(undefined ***)this = &PTR_metaObject_420b010c;
  local_14 = *(undefined4 *)(this + 0x14);
  *(undefined4 **)(this + 0x14) = &QMapDataBase::shared_null;
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_14);
  local_14 = *(undefined4 *)(this + 8);
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  QList<QString>::~QList((QList<QString> *)&local_14);
  QString::~QString((QString *)(this + 0x28));
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)(this + 0x14));
  QMap<QString,QStringList>::~QMap((QMap<QString,QStringList> *)(this + 0x10));
  QList<QString>::~QList((QList<QString> *)(this + 0xc));
  QList<QString>::~QList((QList<QString> *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
