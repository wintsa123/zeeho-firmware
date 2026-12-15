// 功能：实现 logicalDotsPerInch：处理相关业务逻辑；调用 QScreen::logicalDotsPerInch，返回处理结果。
// 名称：logicalDotsPerInch
// 地址：0x41aee360
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::logicalDotsPerInch() const */

float __thiscall QScreen::logicalDotsPerInch(QScreen *this)

{
  return (*(float *)(*(int *)(this + 4) + 0x78) + *(float *)(*(int *)(this + 4) + 0x74)) * 0.5;
}
