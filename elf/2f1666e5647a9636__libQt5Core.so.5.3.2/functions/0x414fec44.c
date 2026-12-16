// 功能：构造 QLocale 对象。
// 名称：QLocale
// 地址：0x414fec44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::QLocale(QString const&) */

QLocale * __thiscall QLocale::QLocale(QLocale *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  FUN_414dabe4(&local_20,"C");
  iVar1 = QString::operator==(param_1,local_20,uStack_1c);
  if (iVar1 == 0) {
    QLocalePrivate::getLangAndCountry
              (param_1,(Language *)&local_28,(Script *)&local_24,(Country *)&local_20);
    uVar2 = FUN_414fd340(local_28,local_24,local_20);
    puVar3 = (undefined *)FUN_41501ce4(uVar2,0);
  }
  else {
    puVar3 = &DAT_4178ccc4;
  }
  FUN_41501e34(this,puVar3);
  return this;
}
