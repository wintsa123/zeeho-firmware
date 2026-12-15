// 功能：实现 physicalDotsPerInchY：处理相关业务逻辑；调用 QScreen::physicalDotsPerInchY、size、VectorSignedToFloat、physicalSize，返回处理结果。
// 名称：physicalDotsPerInchY
// 地址：0x41aee3c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::physicalDotsPerInchY() const */

float __thiscall QScreen::physicalDotsPerInchY(QScreen *this)

{
  uint in_fpscr;
  float extraout_s1;
  float fVar1;
  undefined4 local_1c;

  size();
  fVar1 = (float)VectorSignedToFloat(local_1c,(byte)(in_fpscr >> 0x16) & 3);
  physicalSize(this);
  return (fVar1 / extraout_s1) * 25.4;
}
