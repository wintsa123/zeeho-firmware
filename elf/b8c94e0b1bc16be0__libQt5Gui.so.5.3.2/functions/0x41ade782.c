// 功能：QSurfaceFormat：设置 RenderableType。
// 名称：setRenderableType
// 地址：0x41ade782
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setRenderableType(QSurfaceFormat::RenderableType) */

void __thiscall QSurfaceFormat::setRenderableType(QSurfaceFormat *this,int param_2)

{
  if (*(int *)(*(int *)this + 0x28) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 0x28) = param_2;
  }
  return;
}
