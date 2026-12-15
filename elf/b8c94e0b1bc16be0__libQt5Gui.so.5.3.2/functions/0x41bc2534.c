// 功能：QTextTable：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc2534
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::qt_metacast(char const*) */

QTextTable * __thiscall QTextTable::qt_metacast(QTextTable *this,char *param_1)

{
  QTextTable *pQVar1;
  int iVar2;

  pQVar1 = (QTextTable *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextTable");
    if (iVar2 != 0) {
      pQVar1 = (QTextTable *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QTextFrame");
        if (iVar2 != 0) {
          pQVar1 = (QTextTable *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QTextObject");
            if (iVar2 != 0) {
              pQVar1 = (QTextTable *)QObject::qt_metacast((char *)this);
              return pQVar1;
            }
            pQVar1 = this;
          }
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
