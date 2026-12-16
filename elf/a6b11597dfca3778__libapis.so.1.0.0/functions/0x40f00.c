// 功能：析构 AudioControl 对象。
// 名称：~AudioControl
// 地址：0x40f00
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::~AudioControl() */

AudioControl * __thiscall AudioControl::~AudioControl(AudioControl *this)

{
  AudioControlPrivate *this_00;

  this_00 = *(AudioControlPrivate **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0007dd74;
  if (this_00 != (AudioControlPrivate *)0x0) {
    AudioControlPrivate::~AudioControlPrivate(this_00);
    operator_delete(this_00);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
