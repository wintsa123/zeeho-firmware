// 功能：构造 SetupFactoryPage 对象。
// 名称：SetupFactoryPage
// 地址：0x753f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactoryPage::SetupFactoryPage() */

SetupFactoryPage * __thiscall SetupFactoryPage::SetupFactoryPage(SetupFactoryPage *this)

{
  SetupFactory *this_00;
  SetupFactoryPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupFactory::SetupFactory(this_00);
  local_18 = (SetupFactoryPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00074844();
  }
  *(undefined ***)this = &PTR__SetupFactoryPage_00187d80;
  return this;
}
