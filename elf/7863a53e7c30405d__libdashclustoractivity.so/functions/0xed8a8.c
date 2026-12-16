// 功能：BaseTheme：更新 PhoneDisConnected。
// 名称：updatePhoneDisConnected
// 地址：0xed8a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updatePhoneDisConnected() */

void __thiscall BaseTheme::updatePhoneDisConnected(BaseTheme *this)

{
  if (*(int *)(this + 0x5c) == 0) {
    return;
  }
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x5c) + 8));
  return;
}
