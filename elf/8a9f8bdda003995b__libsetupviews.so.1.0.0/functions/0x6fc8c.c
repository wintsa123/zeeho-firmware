// 功能：构造 SetupPanelPage 对象。
// 名称：SetupPanelPage
// 地址：0x6fc8c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPanelPage::SetupPanelPage() */

SetupPanelPage * __thiscall SetupPanelPage::SetupPanelPage(SetupPanelPage *this)

{
  SetupPanel *this_00;
  SetupPanelPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupPanel::SetupPanel(this_00);
  local_18 = (SetupPanelPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_0006fa40();
  }
  *(undefined ***)this = &PTR__SetupPanelPage_0018734c;
  return this;
}
