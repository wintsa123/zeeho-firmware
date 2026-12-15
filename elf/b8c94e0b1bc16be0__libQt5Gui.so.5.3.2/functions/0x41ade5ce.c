// 功能：构造 QSurfaceFormat 对象。
// 名称：QSurfaceFormat
// 地址：0x41ade5ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::QSurfaceFormat(QSurfaceFormat const&) */

QSurfaceFormat * __thiscall
QSurfaceFormat::QSurfaceFormat(QSurfaceFormat *this,QSurfaceFormat *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41ade9bc();
  return this;
}
