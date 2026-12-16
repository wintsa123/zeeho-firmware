// 功能：QTextList：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc258c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::qt_metacast(char const*) */

QTextList * __thiscall QTextList::qt_metacast(QTextList *this,char *param_1)

{
  QTextList *pQVar1;
  int iVar2;

  pQVar1 = (QTextList *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextList");
    if (iVar2 != 0) {
      pQVar1 = (QTextList *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QTextBlockGroup");
        if (iVar2 != 0) {
          pQVar1 = (QTextList *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QTextObject");
            if (iVar2 != 0) {
              pQVar1 = (QTextList *)QObject::qt_metacast((char *)this);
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
