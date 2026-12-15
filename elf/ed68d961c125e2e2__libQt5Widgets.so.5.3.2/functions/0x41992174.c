// 功能：QGridLayout：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41992174
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::qt_metacast(char const*) */

QGridLayout * __thiscall QGridLayout::qt_metacast(QGridLayout *this,char *param_1)

{
  QGridLayout *pQVar1;
  int iVar2;

  pQVar1 = (QGridLayout *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGridLayout");
    if (iVar2 != 0) {
      pQVar1 = (QGridLayout *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QLayout");
        if (iVar2 == 0) {
          pQVar1 = this;
        }
        else {
          iVar2 = strcmp(param_1,"QLayoutItem");
          if (iVar2 != 0) {
            pQVar1 = (QGridLayout *)QObject::qt_metacast((char *)this);
            return pQVar1;
          }
          pQVar1 = this + 8;
        }
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
