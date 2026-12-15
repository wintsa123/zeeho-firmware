// 功能：析构 QFunnyPlayerSession 对象。
// 名称：~QFunnyPlayerSession
// 地址：0x1d2e4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::~QFunnyPlayerSession() */

QFunnyPlayerSession * __thiscall
QFunnyPlayerSession::~QFunnyPlayerSession(QFunnyPlayerSession *this)

{
  QFunnyPlayerSessionPrivate *this_00;
  QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *this_01;

  this_00 = *(QFunnyPlayerSessionPrivate **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_00034e78;
  if (this_00 != (QFunnyPlayerSessionPrivate *)0x0) {
    QFunnyPlayerSessionPrivate::~QFunnyPlayerSessionPrivate(this_00);
    operator_delete(this_00,0x880);
  }
  this_01 = *(QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> **)(this + 0xc);
  if (this_01 != (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *)0x0) {
    QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::~QList(this_01);
    operator_delete(this_01,4);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
