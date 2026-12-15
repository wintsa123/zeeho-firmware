// 功能：QMagicsoundAudioInput：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1a94c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::qt_metacast(char const*) */

QMagicsoundAudioInput * __thiscall
QMagicsoundAudioInput::qt_metacast(QMagicsoundAudioInput *this,char *param_1)

{
  QMagicsoundAudioInput *pQVar1;
  int iVar2;

  pQVar1 = (QMagicsoundAudioInput *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMagicsoundAudioInput");
    if (iVar2 != 0) {
      pQVar1 = (QMagicsoundAudioInput *)QAbstractAudioInput::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
