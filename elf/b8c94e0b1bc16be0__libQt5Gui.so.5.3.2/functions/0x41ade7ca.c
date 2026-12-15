// 功能：QSurfaceFormat：设置 MinorVersion。
// 名称：setMinorVersion
// 地址：0x41ade7ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setMinorVersion(int) */

void __thiscall QSurfaceFormat::setMinorVersion(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x34) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x34) = param_1;
  }
  return;
}
