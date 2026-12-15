// 功能：构造 QRegion 对象。
// 名称：QRegion
// 地址：0x41b9d1d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::QRegion(QRegion const&) */

QRegion * __thiscall QRegion::QRegion(QRegion *this,QRegion *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41aefe48();
  return this;
}
