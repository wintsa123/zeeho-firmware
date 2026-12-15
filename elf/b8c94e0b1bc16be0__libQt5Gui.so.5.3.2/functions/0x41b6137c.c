// 功能：实现 hslHueF：处理相关业务逻辑；调用 QColor::hslHueF、VectorSignedToFloat、toHsl，根据条件分支处理，返回处理结果。
// 名称：hslHueF
// 地址：0x41b6137c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hslHueF() const */

void QColor::hslHueF(void)

{
  uint *in_r0;
  uint in_fpscr;

  if ((*in_r0 & 0xfffffffb) == 0) {
    if (*(ushort *)((int)in_r0 + 6) != 0xffff) {
      VectorSignedToFloat((uint)*(ushort *)((int)in_r0 + 6),(byte)(in_fpscr >> 0x16) & 3);
    }
  }
  else {
    toHsl();
    hslHueF();
  }
  return;
}
