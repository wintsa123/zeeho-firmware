// 功能：构造 QLocale 对象。
// 名称：QLocale
// 地址：0x414ff4e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::QLocale(QLocale::Language, QLocale::Script, QLocale::Country) */

QLocale * __thiscall
QLocale::QLocale(QLocale *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  if (param_2 == 1) {
    puVar1 = &DAT_4178ccc4;
  }
  else {
    puVar1 = (undefined *)FUN_414ff47c(param_2,param_3,param_4);
  }
  FUN_41501e34(this,puVar1);
  return this;
}
