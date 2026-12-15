// 功能：TimeSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18424c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::qt_metacast(char const*) */

TimeSet * __thiscall TimeSet::qt_metacast(TimeSet *this,char *param_1)

{
  TimeSet *pTVar1;
  int iVar2;

  pTVar1 = (TimeSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TimeSet");
    if (iVar2 != 0) {
      pTVar1 = (TimeSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pTVar1 = (TimeSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pTVar1 = (TimeSet *)QWidget::qt_metacast((char *)this);
              return pTVar1;
            }
            pTVar1 = this;
          }
          return pTVar1;
        }
        pTVar1 = this;
      }
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
