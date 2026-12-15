// 功能：构造 QLocale 对象。
// 名称：QLocale
// 地址：0x415014a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::QLocale() */

QLocale * __thiscall QLocale::QLocale(QLocale *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_415013f0();
  iVar2 = *piVar1;
  *(int *)this = iVar2;
  if (iVar2 != 0) {
    FUN_414d7b82(iVar2 + 4);
  }
  return this;
}
