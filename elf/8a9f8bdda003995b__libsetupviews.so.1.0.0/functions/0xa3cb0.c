// 功能：SetupItemDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa3cb0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemDelegate::qt_metacast(char const*) */

SetupItemDelegate * __thiscall SetupItemDelegate::qt_metacast(SetupItemDelegate *this,char *param_1)

{
  SetupItemDelegate *pSVar1;
  int iVar2;

  pSVar1 = (SetupItemDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupItemDelegate");
    if (iVar2 != 0) {
      pSVar1 = (SetupItemDelegate *)QItemDelegate::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
