// 功能：BaseTheme：更新 时间。
// 名称：updateTime
// 地址：0x5994a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateTime(QString) */

void BaseTheme::updateTime(int param_1)

{
  if (*(QString **)(param_1 + 0xf4) == (QString *)0x0) {
    return;
  }
  QGraphicsTextItem::setPlainText(*(QString **)(param_1 + 0xf4));
  return;
}
