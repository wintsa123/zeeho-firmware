// 功能：实现 system：处理相关业务逻辑；调用 QLocale::system、FUN_414ff458、FUN_41501ce4、QLocale，返回处理结果。
// 名称：system
// 地址：0x414ff88c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::system() */

QLocale * __thiscall QLocale::system(QLocale *this)

{
  undefined4 uVar1;
  QLocalePrivate *pQVar2;

  uVar1 = FUN_414ff458();
  pQVar2 = (QLocalePrivate *)FUN_41501ce4(uVar1,0);
  QLocale(this,pQVar2);
  return this;
}
