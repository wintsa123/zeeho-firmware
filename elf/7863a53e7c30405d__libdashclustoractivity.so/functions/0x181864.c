// 功能：析构 MusicThread 对象。
// 名称：~MusicThread
// 地址：0x181864
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::~MusicThread() */

MusicThread * __thiscall MusicThread::~MusicThread(MusicThread *this)

{
  *(undefined ***)this = &PTR_metaObject_0212b71c;
  QString::~QString((QString *)(this + 0x18));
  QString::~QString((QString *)(this + 0x14));
  QString::~QString((QString *)(this + 0x10));
  QString::~QString((QString *)(this + 0xc));
  QString::~QString((QString *)(this + 8));
  QThread::~QThread((QThread *)this);
  return this;
}
