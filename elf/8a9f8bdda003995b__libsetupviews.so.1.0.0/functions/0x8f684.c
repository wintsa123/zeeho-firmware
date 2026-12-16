// 功能：构造 SetupSmartPhonePage 对象。
// 名称：SetupSmartPhonePage
// 地址：0x8f684
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSmartPhonePage::SetupSmartPhonePage() */

SetupSmartPhonePage * __thiscall SetupSmartPhonePage::SetupSmartPhonePage(SetupSmartPhonePage *this)

{
  SetupSmartPhone *this_00;
  SetupSmartPhonePage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupSmartPhone::SetupSmartPhone(this_00);
  local_18 = (SetupSmartPhonePage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_0008f4d0();
  }
  *(undefined ***)this = &PTR__SetupSmartPhonePage_00187ed4;
  return this;
}
