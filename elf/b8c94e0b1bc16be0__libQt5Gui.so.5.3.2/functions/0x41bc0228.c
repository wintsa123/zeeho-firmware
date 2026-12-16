// 功能：QKeyMapper：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc0228
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyMapper::qt_metacast(char const*) */

QKeyMapper * __thiscall QKeyMapper::qt_metacast(QKeyMapper *this,char *param_1)

{
  QKeyMapper *pQVar1;
  int iVar2;

  pQVar1 = (QKeyMapper *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QKeyMapper");
    if (iVar2 != 0) {
      pQVar1 = (QKeyMapper *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
