// 功能：QStyle：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41992688
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::qt_metacast(char const*) */

QStyle * __thiscall QStyle::qt_metacast(QStyle *this,char *param_1)

{
  QStyle *pQVar1;
  int iVar2;

  pQVar1 = (QStyle *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStyle");
    if (iVar2 != 0) {
      pQVar1 = (QStyle *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
