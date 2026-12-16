// 功能：设置升级视图的操作控件：打印日志并把传入的 OperatorWidget* 保存到 this+0x25c。
// 名称：SetOperatorWidget
// 地址：0x15ec8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::SetOperatorWidget(OperatorWidget*) */

void __thiscall
SystemUpgradeBaseView::SetOperatorWidget(SystemUpgradeBaseView *this,OperatorWidget *param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x7a;
  local_1c = "../Menu/Upgrade/systemupgradebaseview.cpp";
  local_18 = "void SystemUpgradeBaseView::SetOperatorWidget(OperatorWidget*)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"SystemUpgradeBaseView::SetOperatorWidget");
  QDebug::operator<<(this_00,0x7a);
  QDebug::~QDebug(aQStack_28);
  *(OperatorWidget **)(this + 0x25c) = param_1;
  return;
}
