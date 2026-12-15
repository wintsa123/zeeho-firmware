// 功能：实现 windowOpacity：处理相关业务逻辑；调用 QWidget::windowOpacity、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：windowOpacity
// 地址：0x41881730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowOpacity() const */

float __thiscall QWidget::windowOpacity(QWidget *this)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;

  if (((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) &&
      (*(int *)(*(int *)(this + 4) + 0x40) != 0)) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(this + 4) + 0x40) + 4), iVar1 != 0)) {
    dVar2 = (double)VectorSignedToFloat((uint)*(byte *)(iVar1 + 0x50),(byte)(in_fpscr >> 0x16) & 3);
    return (float)(dVar2 / 255.0);
  }
  return 1.0;
}
