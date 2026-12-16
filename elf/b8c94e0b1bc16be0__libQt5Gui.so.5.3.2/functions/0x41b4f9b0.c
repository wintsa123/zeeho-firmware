// 功能：QRawFont：判断是否为 Valid。
// 名称：isValid
// 地址：0x41b4f9b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::isValid() const */

bool __thiscall QRawFont::isValid(QRawFont *this)

{
  return **(int **)this != 0;
}
