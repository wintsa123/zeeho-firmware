// 功能：FnClickDialog：更新 FnView。
// 名称：updateFnView
// 地址：0x10e834
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::updateFnView() */

void __thiscall FnClickDialog::updateFnView(FnClickDialog *this)

{
  if ((this[0x94] == (FnClickDialog)0x0) || (*(int *)(this + 0x90) != 2)) {
    return;
  }
  changeAutoLight(this);
  return;
}
