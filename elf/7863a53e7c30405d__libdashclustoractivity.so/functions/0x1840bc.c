// 功能：UnitSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1840bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::qt_metacast(char const*) */

UnitSet * __thiscall UnitSet::qt_metacast(UnitSet *this,char *param_1)

{
  UnitSet *pUVar1;
  int iVar2;

  pUVar1 = (UnitSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"UnitSet");
    if (iVar2 != 0) {
      pUVar1 = (UnitSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pUVar1 = (UnitSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pUVar1 = (UnitSet *)QWidget::qt_metacast((char *)this);
              return pUVar1;
            }
            pUVar1 = this;
          }
          return pUVar1;
        }
        pUVar1 = this;
      }
      return pUVar1;
    }
    pUVar1 = this;
  }
  return pUVar1;
}
