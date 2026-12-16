// 功能：QSurfaceFormat：设置 MajorVersion。
// 名称：setMajorVersion
// 地址：0x41ade7b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setMajorVersion(int) */

void __thiscall QSurfaceFormat::setMajorVersion(QSurfaceFormat *this,int param_1)

{
  if (*(int *)(*(int *)this + 0x30) != param_1) {
    detach(this);
    *(int *)(*(int *)this + 0x30) = param_1;
  }
  return;
}
