// 功能：AudioControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5a900
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::qt_metacast(char const*) */

AudioControl * __thiscall AudioControl::qt_metacast(AudioControl *this,char *param_1)

{
  AudioControl *pAVar1;
  int iVar2;

  pAVar1 = (AudioControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"AudioControl");
    if (iVar2 != 0) {
      pAVar1 = (AudioControl *)QObject::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
