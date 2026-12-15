// 功能：QDBusUtil：判断是否为 ValidUniqueConnectionName。
// 名称：isValidUniqueConnectionName
// 地址：0x31892
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidUniqueConnectionName(QString const&) */

int QDBusUtil::isValidUniqueConnectionName(QString *param_1)

{
  int iVar1;
  int in_r2;
  undefined2 *puVar2;
  undefined2 *extraout_r2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  int local_28;
  undefined1 auStack_24 [4];

  iVar3 = *(int *)(*(int *)param_1 + 4);
  if (((iVar3 == 0) || (0xff < iVar3)) ||
     (local_28 = in_r2, iVar3 = QString::startsWith(param_1,0x3a,1,iVar3,param_1), iVar3 == 0)) {
    iVar4 = 0;
  }
  else {
    QString::mid((int)auStack_24,(int)param_1);
    QString::split(&local_28,auStack_24,0x2e,0,1);
    FUN_00022f08(auStack_24);
    iVar1 = *(int *)(local_28 + 0xc) - *(int *)(local_28 + 8);
    if (iVar1 < 1) {
      iVar4 = 0;
    }
    else {
      iVar6 = 0;
      piVar8 = (int *)(local_28 + (*(int *)(local_28 + 8) + 0x40000003) * 4);
      do {
        piVar8 = piVar8 + 1;
        iVar4 = *piVar8;
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar5 == 0) {
          iVar4 = 0;
          goto LAB_00031930;
        }
        puVar2 = (undefined2 *)(*(int *)(iVar4 + 0xc) + iVar4);
        for (iVar7 = 0; iVar7 < iVar5; iVar7 = iVar7 + 1) {
          uVar9 = FUN_00031666(*puVar2,iVar1,puVar2 + 1);
          iVar1 = (int)((ulonglong)uVar9 >> 0x20);
          iVar4 = 0;
          if ((int)uVar9 == 0) goto LAB_00031930;
          puVar2 = extraout_r2;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar1);
      iVar4 = iVar3;
    }
LAB_00031930:
    FUN_00022f88(&local_28);
  }
  return iVar4;
}
