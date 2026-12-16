// 功能：QFunnyPlayerControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18e64
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::qt_metacast(char const*) */

QFunnyPlayerControl * __thiscall
QFunnyPlayerControl::qt_metacast(QFunnyPlayerControl *this,char *param_1)

{
  QFunnyPlayerControl *pQVar1;
  int iVar2;

  pQVar1 = (QFunnyPlayerControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFunnyPlayerControl");
    if (iVar2 != 0) {
      pQVar1 = (QFunnyPlayerControl *)QMediaPlayerControl::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
