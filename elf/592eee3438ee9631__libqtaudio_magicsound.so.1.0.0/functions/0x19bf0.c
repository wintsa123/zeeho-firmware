// 功能：构造 InputPrivate 对象。
// 名称：InputPrivate
// 地址：0x19bf0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* InputPrivate::InputPrivate(QMagicsoundAudioInput*) */

InputPrivate * __thiscall
InputPrivate::InputPrivate(InputPrivate *this,QMagicsoundAudioInput *param_1)

{
  undefined4 uVar1;

  QIODevice::QIODevice((QIODevice *)this);
  *(undefined ***)this = &PTR_metaObject_0002bdc8;
  uVar1 = QMetaObject::cast((QObject *)&QMagicsoundAudioInput::staticMetaObject);
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
