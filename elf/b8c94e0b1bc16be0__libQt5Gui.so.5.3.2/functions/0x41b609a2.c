// 功能：实现 rgba：处理相关业务逻辑；调用 QColor::rgba、toRgb，根据条件分支处理，返回处理结果。
// 名称：rgba
// 地址：0x41b609a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::rgba() const */

uint QColor::rgba(void)

{
  uint *in_r0;
  uint uVar1;

  if (*in_r0 < 2) {
    uVar1 = (ushort)in_r0[2] & 0xffffff00 | (uint)(*(ushort *)((int)in_r0 + 10) >> 8) |
            ((int)(uint)(ushort)in_r0[1] >> 8) << 0x18 |
            ((int)(uint)*(ushort *)((int)in_r0 + 6) >> 8) << 0x10;
  }
  else {
    toRgb();
    uVar1 = rgba();
  }
  return uVar1;
}
