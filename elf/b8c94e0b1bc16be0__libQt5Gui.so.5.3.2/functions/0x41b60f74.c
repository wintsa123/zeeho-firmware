// 功能：实现 hsvSaturationF：处理相关业务逻辑；调用 QColor::hsvSaturationF、VectorSignedToFloat、toHsv、saturationF，根据条件分支处理，返回处理结果。
// 名称：hsvSaturationF
// 地址：0x41b60f74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hsvSaturationF() const */

float __thiscall QColor::hsvSaturationF(QColor *this)

{
  uint in_fpscr;
  float fVar1;

  if ((*(uint *)this & 0xfffffffd) == 0) {
    fVar1 = (float)VectorSignedToFloat((uint)*(ushort *)(this + 8),(byte)(in_fpscr >> 0x16) & 3);
    fVar1 = fVar1 / 65535.0;
  }
  else {
    toHsv();
    fVar1 = (float)saturationF();
  }
  return fVar1;
}
