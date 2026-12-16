// 功能：实现 virtualSize：检查条件或比较数据并返回判断结果；调用 QScreen::virtualSize、virtualGeometry、FUN_41ae35bc，返回处理结果。
// 名称：virtualSize
// 地址：0x41aee940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::virtualSize() const */

QScreen * __thiscall QScreen::virtualSize(QScreen *this)

{
  QScreen aQStack_20 [20];

  virtualGeometry(aQStack_20);
  FUN_41ae35bc(this,aQStack_20);
  return this;
}
