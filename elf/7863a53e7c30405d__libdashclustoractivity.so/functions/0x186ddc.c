// 功能：BoardBottomBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x186ddc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::qt_metacast(char const*) */

BoardBottomBar * __thiscall BoardBottomBar::qt_metacast(BoardBottomBar *this,char *param_1)

{
  BoardBottomBar *pBVar1;
  int iVar2;

  pBVar1 = (BoardBottomBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BoardBottomBar");
    if (iVar2 != 0) {
      pBVar1 = (BoardBottomBar *)QGraphicsView::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
