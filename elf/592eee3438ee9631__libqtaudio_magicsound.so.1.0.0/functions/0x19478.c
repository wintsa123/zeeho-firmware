// 功能：构造 OutputPrivate 对象。
// 名称：OutputPrivate
// 地址：0x19478
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* OutputPrivate::OutputPrivate(QMagicsoundAudioOutput*) */

OutputPrivate * __thiscall
OutputPrivate::OutputPrivate(OutputPrivate *this,QMagicsoundAudioOutput *param_1)

{
  undefined4 uVar1;

  QIODevice::QIODevice((QIODevice *)this);
  *(undefined ***)this = &PTR_metaObject_0002bc78;
  uVar1 = QMetaObject::cast((QObject *)&QMagicsoundAudioOutput::staticMetaObject);
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
