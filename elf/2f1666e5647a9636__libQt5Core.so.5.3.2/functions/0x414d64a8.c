// 功能：QVariantAnimation：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x414d64a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::qt_metacast(char const*) */

QVariantAnimation * __thiscall QVariantAnimation::qt_metacast(QVariantAnimation *this,char *param_1)

{
  QVariantAnimation *pQVar1;
  int iVar2;

  pQVar1 = (QVariantAnimation *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QVariantAnimation");
    if (iVar2 != 0) {
      pQVar1 = (QVariantAnimation *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractAnimation");
        if (iVar2 != 0) {
          pQVar1 = (QVariantAnimation *)QObject::qt_metacast((QObject *)this,param_1);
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
