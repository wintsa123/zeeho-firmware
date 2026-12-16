// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a9454、FUN_418b4e60、FUN_418ac760、FUN_418b5010、FUN_418b80d8，操作全局量 DAT_41a3a5f0、LAB_418b3a58，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_418b38e0
// 地址：0x418b38e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418b38e0(QCommonStyle *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [28];
  int local_4c;
  int local_44;

  if ((DAT_41a3a5f0 != (QCommonStyle *)0x0) && (DAT_41a3a5f0 != param_1)) {
    piVar1 = (int *)FUN_418a9454();
    iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,param_2,param_3,param_4,param_5);
    return iVar2;
  }
  FUN_418b4e60(auStack_84,param_1);
  switch(param_2) {
  case 2:
    FUN_418ac760(auStack_68,param_1,param_5,param_3,0);
    iVar2 = FUN_418b5010(auStack_68);
    if ((iVar2 == 0) && (local_4c == 0)) {
LAB_418b3a58:
      FUN_418b80d8(auStack_68);
      goto switchD_418b392a_caseD_6;
    }
    FUN_418b80d8(auStack_68);
  case 0:
  case 1:
  case 3:
  case 4:
  case 7:
LAB_418b39ec:
    iVar6 = QCommonStyle::hitTestComplexControl(param_1,param_2,param_3,param_4,param_5);
    break;
  case 5:
    iVar2 = FUN_418a80b0(param_3);
    if (iVar2 != 0) {
      FUN_418ac760(auStack_68,param_1,param_5,param_3,0x41);
      iVar3 = FUN_418b5010(auStack_68);
      if (((iVar3 != 0) || (local_4c != 0)) || (local_44 != 0)) {
        FUN_418acc10(auStack_80,param_1,param_5,iVar2);
        iVar3 = 9;
        iVar2 = 1;
        local_78 = 0;
        uStack_74 = 0;
        uStack_70 = 0xffffffff;
        uStack_6c = 0xffffffff;
        do {
          local_7c = iVar2;
          puVar4 = (undefined4 *)FUN_418b5d98(auStack_80,&local_7c);
          local_78 = *puVar4;
          uStack_74 = puVar4[1];
          uStack_70 = puVar4[2];
          uStack_6c = puVar4[3];
          iVar6 = FUN_4188a94c((QPoint *)&local_78);
          if (iVar6 != 0) {
            iVar5 = QRect::contains((QPoint *)&local_78,SUB41(param_4,0));
            iVar6 = iVar2;
            if (iVar5 != 0) break;
          }
          iVar2 = iVar2 << 1;
          iVar3 = iVar3 + -1;
          iVar6 = 0;
        } while (iVar3 != 0);
        FUN_418b52a0(auStack_80);
        FUN_418b80d8(auStack_68);
        break;
      }
      goto LAB_418b3a58;
    }
  default:
switchD_418b392a_caseD_6:
    piVar1 = (int *)FUN_418a9454(param_1);
    iVar6 = (**(code **)(*piVar1 + 0x68))(piVar1,param_2,param_3,param_4,param_5);
    break;
  case 8:
    iVar2 = FUN_418aab04(param_1,param_5,0x3e);
    if (((iVar2 == 0) && (iVar2 = FUN_418aab04(param_1,param_5,0x40), iVar2 == 0)) &&
       (iVar2 = FUN_418aab04(param_1,param_5,0x3f), iVar2 == 0)) goto switchD_418b392a_caseD_6;
    param_2 = 8;
    goto LAB_418b39ec;
  }
  FUN_418b4e78(auStack_84);
  return iVar6;
}
