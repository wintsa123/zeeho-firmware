// 功能：QSurfaceFormat：设置 Option。
// 名称：setOption
// 地址：0x41ade67e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setOption(QFlags<QSurfaceFormat::FormatOption>) */

void __thiscall QSurfaceFormat::setOption(QSurfaceFormat *this,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)this + 4);
  if ((param_2 & ~uVar1) != 0) {
    detach(this);
    *(uint *)(*(int *)this + 4) = param_2 | uVar1;
  }
  return;
}
