// 功能：QFactoryLoader：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415db5b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::qt_metacast(char const*) */

QFactoryLoader * __thiscall QFactoryLoader::qt_metacast(QFactoryLoader *this,char *param_1)

{
  QFactoryLoader *pQVar1;
  int iVar2;

  pQVar1 = (QFactoryLoader *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFactoryLoader");
    if (iVar2 != 0) {
      pQVar1 = (QFactoryLoader *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
