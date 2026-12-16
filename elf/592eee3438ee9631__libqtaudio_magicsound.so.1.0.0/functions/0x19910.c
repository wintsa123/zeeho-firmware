// 功能：QMagicsoundAudioInput：设置 音量。
// 名称：setVolume
// 地址：0x19910
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::setVolume(float) */

void __thiscall QMagicsoundAudioInput::setVolume(QMagicsoundAudioInput *this,float param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;

  fVar3 = 1.0;
  if (param_1 <= 1.0) {
    fVar3 = 0.0;
    if (0.0 < param_1) {
      fVar3 = param_1;
    }
  }
  if ((*(int *)(this + 0x14) != 0) ||
     (((*(float *)(this + 0x60) != param_1 && (piVar1 = *(int **)(this + 100), piVar1 != (int *)0x0)
       ) && (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,(int)(fVar3 * 100.0)), iVar2 == 0)))) {
    *(float *)(this + 0x60) = fVar3;
  }
  return;
}
