// 功能：析构 UserUpdateDialog 对象。
// 名称：~UserUpdateDialog
// 地址：0x84dbc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::~UserUpdateDialog() */

UserUpdateDialog * __thiscall UserUpdateDialog::~UserUpdateDialog(UserUpdateDialog *this)

{
  ~UserUpdateDialog(this);
  operator_delete(this,0x30);
  return this;
}
