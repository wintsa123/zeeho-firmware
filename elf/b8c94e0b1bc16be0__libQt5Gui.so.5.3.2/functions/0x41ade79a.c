// 功能：QSurfaceFormat：设置 Profile。
// 名称：setProfile
// 地址：0x41ade79a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setProfile(QSurfaceFormat::OpenGLContextProfile) */

void __thiscall QSurfaceFormat::setProfile(QSurfaceFormat *this,int param_2)

{
  if (*(int *)(*(int *)this + 0x2c) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 0x2c) = param_2;
  }
  return;
}
