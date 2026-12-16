// 功能：QTextBlockGroup：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc1df8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockGroup::qt_metacast(char const*) */

QTextBlockGroup * __thiscall QTextBlockGroup::qt_metacast(QTextBlockGroup *this,char *param_1)

{
  QTextBlockGroup *pQVar1;
  int iVar2;

  pQVar1 = (QTextBlockGroup *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextBlockGroup");
    if (iVar2 != 0) {
      pQVar1 = (QTextBlockGroup *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QTextObject");
        if (iVar2 != 0) {
          pQVar1 = (QTextBlockGroup *)QObject::qt_metacast((char *)this);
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
