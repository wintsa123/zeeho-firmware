// 功能：发出 QMagicsoundAudioOutput 的 timerStop 信号。
// 名称：timerStop
// 地址：0x1a784
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::timerStop() */

void __thiscall QMagicsoundAudioOutput::timerStop(QMagicsoundAudioOutput *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
