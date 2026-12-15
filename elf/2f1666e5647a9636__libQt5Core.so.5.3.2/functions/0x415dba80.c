// 功能：QMimeData：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415dba80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::qt_metacast(char const*) */

QMimeData * __thiscall QMimeData::qt_metacast(QMimeData *this,char *param_1)

{
  QMimeData *pQVar1;
  int iVar2;

  pQVar1 = (QMimeData *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMimeData");
    if (iVar2 != 0) {
      pQVar1 = (QMimeData *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
