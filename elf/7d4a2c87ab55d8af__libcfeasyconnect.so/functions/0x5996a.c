// 功能：BaseTheme：更新 日期。
// 名称：updateDate
// 地址：0x5996a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateDate(QString) */

void BaseTheme::updateDate(int param_1)

{
  if (*(QString **)(param_1 + 0xec) == (QString *)0x0) {
    return;
  }
  QGraphicsTextItem::setPlainText(*(QString **)(param_1 + 0xec));
  return;
}
