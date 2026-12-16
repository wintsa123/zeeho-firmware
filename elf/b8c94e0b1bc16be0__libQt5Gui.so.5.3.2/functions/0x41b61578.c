// 功能：实现 magenta：处理相关业务逻辑；调用 QColor::magenta、toCmyk，根据条件分支处理，返回处理结果。
// 名称：magenta
// 地址：0x41b61578
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::magenta() const */

int QColor::magenta(void)

{
  int *in_r0;
  int iVar1;

  if ((*in_r0 == 0) || (*in_r0 == 3)) {
    iVar1 = (int)(uint)*(ushort *)(in_r0 + 2) >> 8;
  }
  else {
    toCmyk();
    iVar1 = magenta();
  }
  return iVar1;
}
