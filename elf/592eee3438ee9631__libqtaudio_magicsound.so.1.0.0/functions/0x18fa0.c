// 功能：析构 QMagicsoundAudioOutput 对象。
// 名称：~QMagicsoundAudioOutput
// 地址：0x18fa0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::~QMagicsoundAudioOutput() */

QMagicsoundAudioOutput * __thiscall
QMagicsoundAudioOutput::~QMagicsoundAudioOutput(QMagicsoundAudioOutput *this)

{
  *(undefined ***)this = &PTR_metaObject_0002bcf0;
  close(this);
  QObject::disconnect((QObject *)this,(char *)0x0,*(QObject **)(this + 0x4c),"2timeout()");
  QCoreApplication::processEvents(0);
  QThread::quit();
  QThread::wait(*(ulong *)(this + 0x48));
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 0x10))();
  }
  if (*(int **)(this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x48) + 0x10))();
  }
  QMutex::~QMutex((QMutex *)(this + 0x60));
  QByteArray::~QByteArray((QByteArray *)(this + 0x50));
  QAudioFormat::~QAudioFormat((QAudioFormat *)(this + 0xc));
  *(code **)this = QtSharedPointer::ExternalRefCountData::getAndRef;
  QObject::~QObject((QObject *)this);
  return this;
}
