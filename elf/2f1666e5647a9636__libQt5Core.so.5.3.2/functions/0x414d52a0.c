// 功能：QAnimationDriver：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x414d52a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::qt_metacast(char const*) */

QAnimationDriver * __thiscall QAnimationDriver::qt_metacast(QAnimationDriver *this,char *param_1)

{
  QAnimationDriver *pQVar1;
  int iVar2;

  pQVar1 = (QAnimationDriver *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAnimationDriver");
    if (iVar2 != 0) {
      pQVar1 = (QAnimationDriver *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
