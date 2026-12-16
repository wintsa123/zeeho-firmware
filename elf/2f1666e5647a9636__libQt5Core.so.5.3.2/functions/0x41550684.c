// 功能：构造 QDir 对象。
// 名称：QDir
// 地址：0x41550684
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::QDir(QDir const&) */

QDir * __thiscall QDir::QDir(QDir *this,QDir *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414f55b6();
  }
  return this;
}
