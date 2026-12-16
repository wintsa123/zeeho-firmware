// 功能：列表超时槽：发出 exitListSig、停止刷新定时器并延迟销毁自身。
// 名称：timeOutSlot
// 地址：0x41ea6afc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::timeOutSlot() */

void __thiscall ComListView::timeOutSlot(ComListView *this)

{
  exitListSig(SUB41(this,0));
  stopRefreshTimer(this);
  QObject::deleteLater();
  return;
}
