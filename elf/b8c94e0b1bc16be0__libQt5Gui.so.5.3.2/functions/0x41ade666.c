// 功能：QSurfaceFormat：设置 Samples。
// 名称：setSamples
// 地址：0x41ade666
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setSamples(int) */

void __thiscall QSurfaceFormat::setSamples(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x24) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x24) = param_1;
  }
  return;
}
