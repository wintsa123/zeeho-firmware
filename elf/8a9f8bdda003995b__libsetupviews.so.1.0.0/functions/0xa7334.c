// 功能：WidgetListView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa7334
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WidgetListView::qt_metacast(char const*) */

WidgetListView * __thiscall WidgetListView::qt_metacast(WidgetListView *this,char *param_1)

{
  WidgetListView *pWVar1;
  int iVar2;

  pWVar1 = (WidgetListView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"WidgetListView");
    if (iVar2 != 0) {
      pWVar1 = (WidgetListView *)BaseView::qt_metacast((char *)this);
      return pWVar1;
    }
    pWVar1 = this;
  }
  return pWVar1;
}
