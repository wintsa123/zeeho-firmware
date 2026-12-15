// 功能：QSurfaceFormat：设置 GreenBufferSize。
// 名称：setGreenBufferSize
// 地址：0x41ade73a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setGreenBufferSize(int) */

void __thiscall QSurfaceFormat::setGreenBufferSize(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0xc) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0xc) = param_1;
  }
  return;
}
