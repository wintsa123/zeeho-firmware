// 功能：实现 hsvSaturation：处理相关业务逻辑；调用 QColor::hsvSaturation、toHsv、saturation，根据条件分支处理，返回处理结果。
// 名称：hsvSaturation
// 地址：0x41b60ee0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hsvSaturation() const */

int __thiscall QColor::hsvSaturation(QColor *this)

{
  int iVar1;

  if ((*(uint *)this & 0xfffffffd) == 0) {
    iVar1 = (int)(uint)*(ushort *)(this + 8) >> 8;
  }
  else {
    toHsv();
    iVar1 = saturation();
  }
  return iVar1;
}
