// 功能：SPStyleDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa7930
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPStyleDelegate::qt_metacast(char const*) */

SPStyleDelegate * __thiscall SPStyleDelegate::qt_metacast(SPStyleDelegate *this,char *param_1)

{
  SPStyleDelegate *pSVar1;
  int iVar2;

  pSVar1 = (SPStyleDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SPStyleDelegate");
    if (iVar2 != 0) {
      pSVar1 = (SPStyleDelegate *)QStyledItemDelegate::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
