// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x14) 的值。
// 名称：alphaBufferSize
// 地址：0x41ade514
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::alphaBufferSize() const */

undefined4 __thiscall QSurfaceFormat::alphaBufferSize(QSurfaceFormat *this)

{
  return *(undefined4 *)(*(int *)this + 0x14);
}
