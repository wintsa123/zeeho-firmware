// 功能：ComListView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41ea6ebc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::keyPressEvent(QKeyEvent*) */

void __thiscall ComListView::keyPressEvent(ComListView *this,QKeyEvent *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x18);
  if ((this[0x18] == (ComListView)0x0) || (1 < iVar2 + 0xfeeffdb0U)) {
    if ((iVar2 == 0x1100227) || ((iVar2 == 0x110022b || (iVar2 + 0xfeeffdb0U < 2)))) {
      keyDispatch(this,iVar2,true);
      timeReset(this);
      return;
    }
    if (iVar2 != 0x110024f) goto LAB_41ea6eda;
    bVar1 = (byte)this[0x18] ^ 1;
  }
  else {
    bVar1 = false;
  }
  setMuteFlag(this,(bool)bVar1);
LAB_41ea6eda:
  baseKeyEvent(this,*(int *)(param_1 + 0x18),true);
  return;
}
