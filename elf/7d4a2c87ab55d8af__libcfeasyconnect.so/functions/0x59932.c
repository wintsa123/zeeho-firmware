// 功能：BaseTheme：更新 PhoneConnected。
// 名称：updatePhoneConnected
// 地址：0x59932
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updatePhoneConnected() */

void __thiscall BaseTheme::updatePhoneConnected(BaseTheme *this)

{
  if (*(int *)(this + 0x5c) == 0) {
    return;
  }
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x5c) + 8));
  return;
}
