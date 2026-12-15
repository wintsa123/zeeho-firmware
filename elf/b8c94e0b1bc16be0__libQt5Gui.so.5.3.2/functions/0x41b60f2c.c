// 功能：实现 hsvHueF：处理相关业务逻辑；调用 QColor::hsvHueF、VectorSignedToFloat、toHsv、hueF，根据条件分支处理，返回处理结果。
// 名称：hsvHueF
// 地址：0x41b60f2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hsvHueF() const */

void __thiscall QColor::hsvHueF(QColor *this)

{
  uint in_fpscr;

  if ((*(uint *)this & 0xfffffffd) == 0) {
    if (*(ushort *)(this + 6) != 0xffff) {
      VectorSignedToFloat((uint)*(ushort *)(this + 6),(byte)(in_fpscr >> 0x16) & 3);
    }
  }
  else {
    toHsv();
    hueF();
  }
  return;
}
