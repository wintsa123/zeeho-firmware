// 功能：构造 AudioControl 对象。
// 名称：AudioControl
// 地址：0x41c1c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::AudioControl(QObject*) */

AudioControl * __thiscall AudioControl::AudioControl(AudioControl *this,QObject *param_1)

{
  AudioControlPrivate *this_00;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0007dd74;
  this_00 = operator_new(0x28);
  AudioControlPrivate::AudioControlPrivate(this_00);
  *(AudioControlPrivate **)(this + 8) = this_00;
  this[0xc] = (AudioControl)0x1;
  *(AudioControl **)this_00 = this;
  return this;
}
