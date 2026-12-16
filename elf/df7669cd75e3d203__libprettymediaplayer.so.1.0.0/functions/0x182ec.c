// 功能：析构 QFunnyMetaDataProvider 对象。
// 名称：~QFunnyMetaDataProvider
// 地址：0x182ec
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::~QFunnyMetaDataProvider() */

QFunnyMetaDataProvider * __thiscall
QFunnyMetaDataProvider::~QFunnyMetaDataProvider(QFunnyMetaDataProvider *this)

{
  ~QFunnyMetaDataProvider(this);
  operator_delete(this,0x14);
  return this;
}
