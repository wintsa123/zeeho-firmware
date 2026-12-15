// 功能：QIODevice：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415d9fc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::qt_metacast(char const*) */

QIODevice * __thiscall QIODevice::qt_metacast(QIODevice *this,char *param_1)

{
  QIODevice *pQVar1;
  int iVar2;

  pQVar1 = (QIODevice *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QIODevice");
    if (iVar2 != 0) {
      pQVar1 = (QIODevice *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
