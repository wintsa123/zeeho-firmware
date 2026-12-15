// 功能：QTransform：判断是否为 Identity。
// 名称：isIdentity
// 地址：0x41ba1e1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::isIdentity() const */

bool __thiscall QTransform::isIdentity(QTransform *this)

{
  uint uVar1;

  if ((*(ushort *)(this + 0x24) & 0x3e0) == 0) {
    uVar1 = (byte)this[0x24] & 0x1f;
  }
  else {
    uVar1 = type(this);
  }
  return uVar1 == 0;
}
