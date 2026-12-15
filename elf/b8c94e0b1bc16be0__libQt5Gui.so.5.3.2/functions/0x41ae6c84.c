// 功能：实现 supportsOpenGL：初始化、分配或创建对象并建立所需关联；调用 QSurface::supportsOpenGL，返回处理结果。
// 名称：supportsOpenGL
// 地址：0x41ae6c84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurface::supportsOpenGL() const */

bool __thiscall QSurface::supportsOpenGL(QSurface *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x10))();
  return iVar1 - 1U < 2;
}
