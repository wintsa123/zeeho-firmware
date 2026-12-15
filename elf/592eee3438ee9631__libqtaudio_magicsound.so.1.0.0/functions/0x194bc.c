// 功能：析构 OutputPrivate 对象。
// 名称：~OutputPrivate
// 地址：0x194bc
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* OutputPrivate::~OutputPrivate() */

OutputPrivate * __thiscall OutputPrivate::~OutputPrivate(OutputPrivate *this)

{
  *(undefined ***)this = &PTR_metaObject_0002bc78;
  QIODevice::~QIODevice((QIODevice *)this);
  return this;
}
