// 功能：构造 SetupCvbsPage 对象。
// 名称：SetupCvbsPage
// 地址：0x706a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsPage::SetupCvbsPage() */

SetupCvbsPage * __thiscall SetupCvbsPage::SetupCvbsPage(SetupCvbsPage *this)

{
  SetupCvbs *this_00;
  SetupCvbsPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupCvbs::SetupCvbs(this_00);
  local_18 = (SetupCvbsPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00070348();
  }
  *(undefined ***)this = &PTR__SetupCvbsPage_00187418;
  return this;
}
