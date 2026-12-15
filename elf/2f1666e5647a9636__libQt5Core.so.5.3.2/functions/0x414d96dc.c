// 功能：QParallelAnimationGroup：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x414d96dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::qt_metacast(char const*) */

QParallelAnimationGroup * __thiscall
QParallelAnimationGroup::qt_metacast(QParallelAnimationGroup *this,char *param_1)

{
  QParallelAnimationGroup *pQVar1;
  int iVar2;

  pQVar1 = (QParallelAnimationGroup *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QParallelAnimationGroup");
    if (iVar2 != 0) {
      pQVar1 = (QParallelAnimationGroup *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAnimationGroup");
        if (iVar2 != 0) {
          pQVar1 = (QParallelAnimationGroup *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractAnimation");
            if (iVar2 != 0) {
              pQVar1 = (QParallelAnimationGroup *)QObject::qt_metacast((QObject *)this,param_1);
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
