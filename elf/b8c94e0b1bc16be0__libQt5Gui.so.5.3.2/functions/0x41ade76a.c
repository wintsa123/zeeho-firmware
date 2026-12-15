// 功能：QSurfaceFormat：设置 AlphaBufferSize。
// 名称：setAlphaBufferSize
// 地址：0x41ade76a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setAlphaBufferSize(int) */

void __thiscall QSurfaceFormat::setAlphaBufferSize(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x14) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x14) = param_1;
  }
  return;
}
