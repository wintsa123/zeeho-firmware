// 功能：QBuffer：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4154f55e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::qt_metacast(char const*) */

QBuffer * __thiscall QBuffer::qt_metacast(QBuffer *this,char *param_1)

{
  QBuffer *pQVar1;
  int iVar2;

  pQVar1 = (QBuffer *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QBuffer");
    if (iVar2 != 0) {
      pQVar1 = (QBuffer *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QIODevice");
        if (iVar2 != 0) {
          pQVar1 = (QBuffer *)QObject::qt_metacast((QObject *)this,param_1);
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
