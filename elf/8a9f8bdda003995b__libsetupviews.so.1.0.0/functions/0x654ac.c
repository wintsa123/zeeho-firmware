// 功能：SetupControl：读取 DisableList。
// 名称：getDisableList
// 地址：0x654ac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::getDisableList() */

SetupControl * __thiscall SetupControl::getDisableList(SetupControl *this)

{
  int iVar1;

  iVar1 = gbDisableList._4_4_;
  *(undefined4 *)this = (undefined4)gbDisableList;
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_00065494(this + 4);
  }
  return this;
}
