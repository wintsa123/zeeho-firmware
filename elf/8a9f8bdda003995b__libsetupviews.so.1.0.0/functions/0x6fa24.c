// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0006fa24
// 地址：0x6fa24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fa24(void)

{
  SetupPanel::~SetupPanel((SetupPanel *)0x84);
  operator_delete((void *)0x84,0x18);
  return 0x84;
}
