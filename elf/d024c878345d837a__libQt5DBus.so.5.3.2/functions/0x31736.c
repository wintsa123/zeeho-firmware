// 功能：QDBusUtil：判断是否为 ValidPartOfObjectPath。
// 名称：isValidPartOfObjectPath
// 地址：0x31736
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidPartOfObjectPath(QString const&) */

undefined4 QDBusUtil::isValidPartOfObjectPath(QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *extraout_r2;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)param_1;
  iVar2 = *(int *)(iVar4 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined2 *)(*(int *)(iVar4 + 0xc) + iVar4);
    for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      uVar5 = FUN_00031644(*puVar3,iVar2,puVar3 + 1);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        return 0;
      }
      puVar3 = extraout_r2;
    }
    uVar1 = 1;
  }
  return uVar1;
}
