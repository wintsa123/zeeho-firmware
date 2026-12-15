// 功能：ComListViewDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead824
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewDelegate::qt_metacast(char const*) */

ComListViewDelegate * __thiscall
ComListViewDelegate::qt_metacast(ComListViewDelegate *this,char *param_1)

{
  ComListViewDelegate *pCVar1;
  int iVar2;

  pCVar1 = (ComListViewDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComListViewDelegate");
    if (iVar2 != 0) {
      pCVar1 = (ComListViewDelegate *)QStyledItemDelegate::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
