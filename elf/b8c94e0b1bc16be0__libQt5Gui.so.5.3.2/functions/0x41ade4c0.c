// 功能：返回表达式 (param_2 & *(uint *)(*(int *)this + 4)) != 0 的值。
// 名称：testOption
// 地址：0x41ade4c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::testOption(QFlags<QSurfaceFormat::FormatOption>) const */

bool __thiscall QSurfaceFormat::testOption(QSurfaceFormat *this,uint param_2)

{
  return (param_2 & *(uint *)(*(int *)this + 4)) != 0;
}
