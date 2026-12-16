// 功能：实现 redF：处理相关业务逻辑；调用 QColor::redF、VectorSignedToFloat、toRgb，根据条件分支处理，返回处理结果。
// 名称：redF
// 地址：0x41b60b12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::redF() const */

float QColor::redF(void)

{
  uint *in_r0;
  uint in_fpscr;
  float fVar1;

  if (*in_r0 < 2) {
    fVar1 = (float)VectorSignedToFloat((uint)*(ushort *)((int)in_r0 + 6),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar1 = fVar1 / 65535.0;
  }
  else {
    toRgb();
    fVar1 = (float)redF();
  }
  return fVar1;
}
