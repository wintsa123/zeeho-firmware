// 功能：QSettings：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415da39c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::qt_metacast(char const*) */

QSettings * __thiscall QSettings::qt_metacast(QSettings *this,char *param_1)

{
  QSettings *pQVar1;
  int iVar2;

  pQVar1 = (QSettings *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSettings");
    if (iVar2 != 0) {
      pQVar1 = (QSettings *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
