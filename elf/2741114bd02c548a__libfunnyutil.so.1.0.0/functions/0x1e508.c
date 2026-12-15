// 功能：析构 QFunnyMetaDataSession 对象。
// 名称：~QFunnyMetaDataSession
// 地址：0x1e508
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::~QFunnyMetaDataSession() */

QFunnyMetaDataSession * __thiscall
QFunnyMetaDataSession::~QFunnyMetaDataSession(QFunnyMetaDataSession *this)

{
  ~QFunnyMetaDataSession(this);
  operator_delete(this,0x10);
  return this;
}
