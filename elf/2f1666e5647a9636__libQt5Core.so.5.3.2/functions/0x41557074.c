// 功能：构造 QFileInfo 对象。
// 名称：QFileInfo
// 地址：0x41557074
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::QFileInfo(QString const&) */

QFileInfo * __thiscall QFileInfo::QFileInfo(QFileInfo *this,QString *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x88);
  FUN_41557bac(pvVar1,param_1);
  FUN_41557b98(this,pvVar1);
  return this;
}
