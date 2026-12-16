// 功能：列表按键释放：方向键/确认键交给 keyDispatch，其余按键转发 baseKeyEvent。
// 名称：keyReleaseEvent
// 地址：0x41ea6f28
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::keyReleaseEvent(QKeyEvent*) */

void __thiscall ComListView::keyReleaseEvent(ComListView *this,QKeyEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  if (((iVar1 == 0x1100227) || (iVar1 == 0x110022b)) || (iVar1 + 0xfeeffdb0U < 2)) {
    keyDispatch(this,iVar1,false);
    return;
  }
  baseKeyEvent(this,iVar1,false);
  return;
}
