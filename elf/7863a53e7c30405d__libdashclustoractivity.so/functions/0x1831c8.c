// 功能：DialogConnect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1831c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::qt_metacast(char const*) */

DialogConnect * __thiscall DialogConnect::qt_metacast(DialogConnect *this,char *param_1)

{
  DialogConnect *pDVar1;
  int iVar2;

  pDVar1 = (DialogConnect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DialogConnect");
    if (iVar2 != 0) {
      pDVar1 = (DialogConnect *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pDVar1 = (DialogConnect *)QWidget::qt_metacast((char *)this);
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
