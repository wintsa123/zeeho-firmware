// 功能：QAccessibleCache：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbf776
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleCache::qt_metacast(char const*) */

QAccessibleCache * __thiscall QAccessibleCache::qt_metacast(QAccessibleCache *this,char *param_1)

{
  QAccessibleCache *pQVar1;
  int iVar2;

  pQVar1 = (QAccessibleCache *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAccessibleCache");
    if (iVar2 != 0) {
      pQVar1 = (QAccessibleCache *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
