// 功能：QMagicsoundAudioOutput：设置 音量。
// 名称：setVolume
// 地址：0x18ec0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::setVolume(float) */

void __thiscall QMagicsoundAudioOutput::setVolume(QMagicsoundAudioOutput *this,float param_1)

{
  int *piVar1;
  float fVar2;
  QMutexLocker aQStack_1c [8];

  QMutexLocker::QMutexLocker(aQStack_1c,(QBasicMutex *)(this + 0x60));
  fVar2 = 1.0;
  if (param_1 <= 1.0) {
    fVar2 = 0.0;
    if (0.0 < param_1) {
      fVar2 = param_1;
    }
  }
  if ((*(float *)(this + 0x5c) != param_1) && (piVar1 = *(int **)(this + 100), piVar1 != (int *)0x0)
     ) {
    (**(code **)(*piVar1 + 0x10))(piVar1,(int)(longlong)(fVar2 * 100.0));
  }
  *(float *)(this + 0x5c) = fVar2;
  FUN_00018cfc(aQStack_1c);
  return;
}
