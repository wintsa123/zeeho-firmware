// 功能：QMagicsoundPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1a640
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::qt_metacast(char const*) */

QMagicsoundPlugin * __thiscall QMagicsoundPlugin::qt_metacast(QMagicsoundPlugin *this,char *param_1)

{
  QMagicsoundPlugin *pQVar1;
  int iVar2;

  pQVar1 = (QMagicsoundPlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMagicsoundPlugin");
    if (iVar2 != 0) {
      pQVar1 = (QMagicsoundPlugin *)QAudioSystemPlugin::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
