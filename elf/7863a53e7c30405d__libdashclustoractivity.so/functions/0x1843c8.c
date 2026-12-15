// 功能：TimeSetting：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1843c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::qt_metacast(char const*) */

TimeSetting * __thiscall TimeSetting::qt_metacast(TimeSetting *this,char *param_1)

{
  TimeSetting *pTVar1;
  int iVar2;

  pTVar1 = (TimeSetting *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TimeSetting");
    if (iVar2 != 0) {
      pTVar1 = (TimeSetting *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pTVar1 = (TimeSetting *)QWidget::qt_metacast((char *)this);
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
