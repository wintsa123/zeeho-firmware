// 功能：析构 QFunnyMetaDataSession 对象。
// 名称：~QFunnyMetaDataSession
// 地址：0x1e4e8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::~QFunnyMetaDataSession() */

QFunnyMetaDataSession * __thiscall
QFunnyMetaDataSession::~QFunnyMetaDataSession(QFunnyMetaDataSession *this)

{
  *(undefined ***)this = &PTR_metaObject_00034e1c;
  QObject::~QObject((QObject *)this);
  return this;
}
