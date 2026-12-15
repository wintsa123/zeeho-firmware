// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x1c) 的值。
// 名称：stencilBufferSize
// 地址：0x41ade4fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::stencilBufferSize() const */

undefined4 __thiscall QSurfaceFormat::stencilBufferSize(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x1c);
}
