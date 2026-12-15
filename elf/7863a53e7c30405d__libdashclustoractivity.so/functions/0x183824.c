// 功能：DrivingAssistanceSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x183824
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::qt_metacast(char const*) */

DrivingAssistanceSet * __thiscall
DrivingAssistanceSet::qt_metacast(DrivingAssistanceSet *this,char *param_1)

{
  DrivingAssistanceSet *pDVar1;
  int iVar2;

  pDVar1 = (DrivingAssistanceSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DrivingAssistanceSet");
    if (iVar2 != 0) {
      pDVar1 = (DrivingAssistanceSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pDVar1 = (DrivingAssistanceSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pDVar1 = (DrivingAssistanceSet *)QWidget::qt_metacast((char *)this);
              return pDVar1;
            }
            pDVar1 = this;
          }
          return pDVar1;
        }
        pDVar1 = this;
      }
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
