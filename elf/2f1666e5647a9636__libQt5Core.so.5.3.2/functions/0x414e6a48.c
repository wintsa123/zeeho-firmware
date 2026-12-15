// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::leftJustified、QString::QString、FUN_414e7dc8、FUN_414d7bdc、FUN_414e7680，操作全局量 DAT_415e0fe8、LAB_414e6b38，根据条件分支处理，包含循环遍历。
// 名称：FUN_414e6a48
// 地址：0x414e6a48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414e6a48(QString *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte local_50 [4];
  undefined1 local_4c [4];
  undefined *local_48;
  int local_44;
  int local_40;
  QString *local_3c;
  byte *local_38;
  QString **local_34;
  undefined1 *local_30;

  local_50[0] = 10;
  local_48 = &DAT_415e0fe8;
  QString::leftJustified(&local_44,param_2,param_3,0x20,0);
  local_4c[0] = 0x20;
  local_30 = local_4c;
  local_3c = (QString *)&local_48;
  local_38 = (byte *)&local_44;
  local_34 = &local_3c;
  QString::QString(param_1,*(int *)(local_48 + 4) + *(int *)(local_44 + 4) + 1,0);
  local_40 = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  FUN_414e7dc8((QString *)&local_34,&local_40);
  FUN_414d7bdc(&local_44);
  FUN_414d7bdc((QString *)&local_48);
  iVar7 = 0;
  iVar8 = -1;
  iVar10 = 0;
  iVar9 = 0;
  iVar4 = *(int *)(*(int *)param_1 + 4);
  iVar5 = 0x4f - iVar4;
  iVar6 = *(int *)(*param_4 + 4);
  do {
    if (iVar6 <= iVar7) {
      return param_1;
    }
    iVar10 = iVar10 + 1;
    uVar1 = *(ushort *)(*param_4 + iVar7 * 2 + *(int *)(*param_4 + 0xc));
    iVar3 = FUN_414e7680(uVar1);
    if (iVar3 != 0) {
      iVar8 = iVar7;
    }
    if (iVar5 < iVar10) {
      if (iVar8 == -1) goto LAB_414e6b38;
      iVar3 = iVar8;
      iVar2 = iVar8;
LAB_414e6b14:
      iVar7 = iVar2 + 1;
      if (0 < iVar9) {
        QString::QString((QString *)&local_34,iVar4,0x20,iVar3);
        QString::append(param_1,(QString *)&local_34);
        FUN_414d7bdc((QString *)&local_34);
      }
      QString::midRef((int)&local_34,(int)param_4);
      local_3c = (QString *)&local_34;
      local_38 = local_50;
      FUN_414e78f4(param_1,&local_3c);
      if ((iVar7 < iVar6) &&
         (iVar8 = FUN_414e7680(*(undefined2 *)(*param_4 + iVar7 * 2 + *(int *)(*param_4 + 0xc))),
         iVar8 != 0)) {
        iVar7 = iVar2 + 2;
      }
      iVar10 = 0;
      iVar8 = -1;
      iVar9 = iVar7;
    }
    else if (((iVar5 == iVar10) && (iVar8 == -1)) || (iVar6 + -1 == iVar7)) {
LAB_414e6b38:
      iVar3 = iVar7 + 1;
LAB_414e6b3c:
      iVar2 = iVar7;
      if (iVar3 != -1) goto LAB_414e6b14;
    }
    else if (local_50[0] == uVar1) {
      iVar3 = iVar7;
      goto LAB_414e6b3c;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
