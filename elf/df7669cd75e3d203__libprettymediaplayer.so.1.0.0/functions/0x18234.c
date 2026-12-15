// 功能：构造 QFunnyMetaDataProvider 对象。
// 名称：QFunnyMetaDataProvider
// 地址：0x18234
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::QFunnyMetaDataProvider(QFunnyPlayerSession*, QObject*) */

QFunnyMetaDataProvider * __thiscall
QFunnyMetaDataProvider::QFunnyMetaDataProvider
          (QFunnyMetaDataProvider *this,QFunnyPlayerSession *param_1,QObject *param_2)

{
  QObject *pQStack_18;
  Connection aCStack_14 [4];

  pQStack_18 = param_2;
  QMetaDataReaderControl::QMetaDataReaderControl((QMetaDataReaderControl *)this,param_2);
  *(undefined ***)this = &PTR_metaObject_0002be7c;
  *(undefined4 **)(this + 0xc) = &QMapDataBase::shared_null;
  *(QFunnyPlayerSession **)(this + 0x10) = param_1;
  QObject::connect((Connection *)&pQStack_18,param_1,"2metadataChanged(QVariantMap)",this,
                   "1updateData(QVariantMap)",0);
  QMetaObject::Connection::~Connection((Connection *)&pQStack_18);
  QObject::connect(aCStack_14,*(undefined4 *)(this + 0x10),
                   "2metaDataChanged(const QString&,const QVariant&)",this,
                   "2metaDataChanged(const QString&,const QVariant&)",0);
  QMetaObject::Connection::~Connection(aCStack_14);
  return this;
}
