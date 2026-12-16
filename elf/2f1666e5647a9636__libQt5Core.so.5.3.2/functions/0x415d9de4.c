// 功能：QFile：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415d9de4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::qt_metacast(char const*) */

QFile * __thiscall QFile::qt_metacast(QFile *this,char *param_1)

{
  QFile *pQVar1;
  int iVar2;

  pQVar1 = (QFile *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFile");
    if (iVar2 != 0) {
      pQVar1 = (QFile *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFileDevice");
        if (iVar2 != 0) {
          pQVar1 = (QFile *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QIODevice");
            if (iVar2 != 0) {
              pQVar1 = (QFile *)QObject::qt_metacast((QObject *)this,param_1);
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
