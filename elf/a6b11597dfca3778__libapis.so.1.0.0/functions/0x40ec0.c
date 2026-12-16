// 功能：析构 AudioControlPrivate 对象。
// 名称：~AudioControlPrivate
// 地址：0x40ec0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::~AudioControlPrivate() */

AudioControlPrivate * __thiscall
AudioControlPrivate::~AudioControlPrivate(AudioControlPrivate *this)

{
  QHash<QString,QStringList>::~QHash((QHash<QString,QStringList> *)(this + 0x24));
  QHash<AudioControl::AudioTag,QString>::~QHash
            ((QHash<AudioControl::AudioTag,QString> *)(this + 0x20));
  QHash<QString,QString>::~QHash((QHash<QString,QString> *)(this + 0x1c));
  QHash<QString,unsigned_char>::~QHash((QHash<QString,unsigned_char> *)(this + 0x18));
  QHash<QString,unsigned_char>::~QHash((QHash<QString,unsigned_char> *)(this + 0x14));
  QList<QString>::~QList((QList<QString> *)(this + 0x10));
  QString::~QString((QString *)(this + 0xc));
  return this;
}
