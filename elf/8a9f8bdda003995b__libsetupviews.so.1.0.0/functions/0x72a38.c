// 功能：构造 SetupDiscPage 对象。
// 名称：SetupDiscPage
// 地址：0x72a38
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiscPage::SetupDiscPage() */

SetupDiscPage * __thiscall SetupDiscPage::SetupDiscPage(SetupDiscPage *this)

{
  SetupDisc *this_00;
  SetupDiscPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupDisc::SetupDisc(this_00);
  local_18 = (SetupDiscPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_0007206c();
  }
  *(undefined ***)this = &PTR__SetupDiscPage_00187874;
  return this;
}
