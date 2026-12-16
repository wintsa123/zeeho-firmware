// 功能：析构 SystemUpgradeBaseView 对象。
// 名称：~SystemUpgradeBaseView
// 地址：0x18571c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::~SystemUpgradeBaseView() */

SystemUpgradeBaseView * __thiscall
SystemUpgradeBaseView::~SystemUpgradeBaseView(SystemUpgradeBaseView *this)

{
  *(undefined ***)this = &PTR_metaObject_0212ee2c;
  *(undefined **)(this + 8) = &DAT_0212f340;
  DashTheme04::~DashTheme04((DashTheme04 *)this);
  return this;
}
