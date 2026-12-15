// 功能：QOffscreenSurface：设置 格式。
// 名称：setFormat
// 地址：0x41ae6960
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::setFormat(QSurfaceFormat const&) */

void QOffscreenSurface::setFormat(QSurfaceFormat *param_1)

{
  (*(code *)&LAB_41acd00c)(*(int *)(param_1 + 4) + 0x4c);
  return;
}
