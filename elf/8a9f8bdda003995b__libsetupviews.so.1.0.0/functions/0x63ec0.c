// 功能：通过过程链接表转发对 SetupListView::SetupListView 的调用。
// 名称：SetupListView
// 地址：0x63ec0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
SetupListView::SetupListView(SetupListView *this,QStandardItemModel *param_1,QWidget *param_2)

{
  SetupListView(this,param_1,param_2);
  return;
}
