// 功能：SetListView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181494
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetListView::qt_metacast(char const*) */

SetListView * __thiscall SetListView::qt_metacast(SetListView *this,char *param_1)

{
  SetListView *pSVar1;
  int iVar2;

  pSVar1 = (SetListView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetListView");
    if (iVar2 != 0) {
      pSVar1 = (SetListView *)QTableView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
