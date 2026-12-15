// 功能：SetupAudioEffect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa6ef0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::qt_metacast(char const*) */

SetupAudioEffect * __thiscall SetupAudioEffect::qt_metacast(SetupAudioEffect *this,char *param_1)

{
  SetupAudioEffect *pSVar1;
  int iVar2;

  pSVar1 = (SetupAudioEffect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupAudioEffect");
    if (iVar2 != 0) {
      pSVar1 = (SetupAudioEffect *)QObject::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
