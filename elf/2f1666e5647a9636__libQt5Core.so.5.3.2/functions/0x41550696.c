// 功能：构造 QDir 对象。
// 名称：QDir
// 地址：0x41550696
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::QDir(QDirPrivate&) */

QDir * __thiscall QDir::QDir(QDir *this,QDirPrivate *param_1)

{
  *(QDirPrivate **)this = param_1;
  FUN_414f55b6(param_1);
  return this;
}
