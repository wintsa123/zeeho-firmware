// 功能：QCommandLineParser：判断是否为 Set。
// 名称：isSet
// 地址：0x414e60d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::isSet(QString const&) const */

int __thiscall QCommandLineParser::isSet(QCommandLineParser *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QtPrivate aQStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;

  FUN_414e5f20(*(undefined4 *)this,"isSet");
  iVar2 = QtPrivate::QStringList_contains((QtPrivate *)(*(int *)this + 0x10),param_1,1);
  if (iVar2 == 0) {
    FUN_414e5fea(aQStack_2c,*(undefined4 *)this,param_1);
    FUN_414e7a20(auStack_28,*(int *)this + 0x10);
    while( true ) {
      iVar3 = FUN_414e78b8(auStack_28);
      iVar1 = local_20;
      iVar2 = 0;
      if (iVar3 == 0) break;
      for (; local_24 != 0; local_24 = local_24 + -1) {
        iVar2 = QtPrivate::QStringList_contains(aQStack_2c,iVar1,1);
        if (iVar2 != 0) goto LAB_414e6114;
      }
      local_20 = local_20 + 4;
    }
LAB_414e6114:
    FUN_414dac86(auStack_28);
    FUN_414dac86(aQStack_2c);
  }
  return iVar2;
}
