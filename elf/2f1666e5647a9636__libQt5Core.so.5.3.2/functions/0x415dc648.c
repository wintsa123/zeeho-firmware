// 功能：QSignalTransition：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415dc648
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::qt_metacast(char const*) */

QSignalTransition * __thiscall QSignalTransition::qt_metacast(QSignalTransition *this,char *param_1)

{
  QSignalTransition *pQVar1;
  int iVar2;

  pQVar1 = (QSignalTransition *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSignalTransition");
    if (iVar2 != 0) {
      pQVar1 = (QSignalTransition *)
               QAbstractTransition::qt_metacast((QAbstractTransition *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
