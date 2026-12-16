// 功能：QMagicsoundAudioDeviceInfo：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1a69c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::qt_metacast(char const*) */

QMagicsoundAudioDeviceInfo * __thiscall
QMagicsoundAudioDeviceInfo::qt_metacast(QMagicsoundAudioDeviceInfo *this,char *param_1)

{
  QMagicsoundAudioDeviceInfo *pQVar1;
  int iVar2;

  pQVar1 = (QMagicsoundAudioDeviceInfo *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMagicsoundAudioDeviceInfo");
    if (iVar2 != 0) {
      pQVar1 = (QMagicsoundAudioDeviceInfo *)QAbstractAudioDeviceInfo::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
