// 功能：QDBusUtil：判断是否为 ValidObjectPath。
// 名称：isValidObjectPath
// 地址：0x32230
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidObjectPath(QString const&) */

int QDBusUtil::isValidObjectPath(QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  undefined4 uStack_24;

  FUN_0002421c(&local_28,&DAT_00043b11);
  iVar1 = QString::operator==(param_1,local_28,uStack_24);
  if ((iVar1 == 0) && (iVar2 = QString::startsWith(param_1,0x2f,1), iVar2 != 0)) {
    FUN_0002421c(&local_28,&DAT_00043b10);
    iVar3 = QString::indexOf(param_1,local_28,uStack_24,0,1);
    if ((iVar3 == -1) && (iVar3 = QString::endsWith(param_1,0x2f,1), iVar3 == 0)) {
      QString::split(&local_28,param_1,0x2f,0,1);
      FUN_000325d0(&local_28);
      iVar3 = 0;
      while( true ) {
        if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) <= iVar3) break;
        iVar4 = isValidPartOfObjectPath
                          ((QString *)(local_28 + 0x10 + (*(int *)(local_28 + 8) + iVar3) * 4));
        iVar1 = 0;
        if (iVar4 == 0) goto LAB_000322d0;
        iVar3 = iVar3 + 1;
      }
      iVar1 = iVar2;
LAB_000322d0:
      FUN_00022f88(&local_28);
    }
  }
  return iVar1;
}
