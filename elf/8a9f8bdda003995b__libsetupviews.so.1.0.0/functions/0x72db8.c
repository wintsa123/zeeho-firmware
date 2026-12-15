// 功能：构造 SetupBlueToothPage 对象。
// 名称：SetupBlueToothPage
// 地址：0x72db8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBlueToothPage::SetupBlueToothPage() */

SetupBlueToothPage * __thiscall SetupBlueToothPage::SetupBlueToothPage(SetupBlueToothPage *this)

{
  SetupBlueTooth *this_00;
  SetupBlueToothPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupBlueTooth::SetupBlueTooth(this_00);
  local_18 = (SetupBlueToothPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00072c04();
  }
  *(undefined ***)this = &PTR__SetupBlueToothPage_001878d8;
  return this;
}
