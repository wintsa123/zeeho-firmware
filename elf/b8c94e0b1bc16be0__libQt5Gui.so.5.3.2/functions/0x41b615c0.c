// 功能：实现 black：处理相关业务逻辑；调用 QColor::black、toCmyk，根据条件分支处理，返回处理结果。
// 名称：black
// 地址：0x41b615c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::black() const */

int QColor::black(void)

{
  int *in_r0;
  int iVar1;

  if ((*in_r0 == 0) || (*in_r0 == 3)) {
    iVar1 = (int)(uint)*(ushort *)(in_r0 + 3) >> 8;
  }
  else {
    toCmyk();
    iVar1 = black();
  }
  return iVar1;
}
