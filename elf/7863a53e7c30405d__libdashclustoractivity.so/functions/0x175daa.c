// 功能：ScreenInterface：初始化 ui_si_phone_font。
// 名称：init_ui_si_phone_font
// 地址：0x175daa
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::init_ui_si_phone_font() */

void __thiscall ScreenInterface::init_ui_si_phone_font(ScreenInterface *this)

{
  QWidget::setPalette(*(QPalette **)(*(int *)(this + 0x18) + 0x10));
  QWidget::setPalette(*(QPalette **)(*(int *)(this + 0x18) + 0x14));
  return;
}
