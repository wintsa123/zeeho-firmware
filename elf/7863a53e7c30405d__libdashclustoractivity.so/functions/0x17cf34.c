// 功能：DrawRechargeBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17cf34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRechargeBar::qt_metacast(char const*) */

DrawRechargeBar * __thiscall DrawRechargeBar::qt_metacast(DrawRechargeBar *this,char *param_1)

{
  DrawRechargeBar *pDVar1;
  int iVar2;

  pDVar1 = (DrawRechargeBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DrawRechargeBar");
    if (iVar2 != 0) {
      pDVar1 = (DrawRechargeBar *)QGraphicsObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
