// 功能：将调用转交给 sig_GetQRCodeUrl。
// 名称：slot_InitQRCodeUrl
// 地址：0xbd374
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_InitQRCodeUrl() */

void __thiscall DashTheme01::slot_InitQRCodeUrl(DashTheme01 *this)

{
  sig_GetQRCodeUrl(this);
  return;
}
