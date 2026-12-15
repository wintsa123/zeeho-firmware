// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573670、FUN_4154e540、operator_new、FUN_41562030、QString::left，操作全局量 LAB_41573da0、LAB_41573c42，根据条件分支处理，包含循环遍历。
// 名称：FUN_41573c20
// 地址：0x41573c20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41573c20(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  void *pvVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int local_60;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  QString aQStack_3c [4];
  undefined2 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;

  FUN_41573670(&local_4c,param_1);
  iVar2 = FUN_4154e540(&local_4c);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    iVar2 = 0;
    while( true ) {
      if ((*(int *)(local_4c + 4) <= iVar2) ||
         (sVar1 = *(short *)(local_4c + iVar2 * 2 + *(int *)(local_4c + 0xc)), sVar1 == 0x2f))
      goto LAB_41573da0;
      if (sVar1 == 0x3a) break;
      iVar2 = iVar2 + 1;
    }
    if (iVar2 == 0) {
      pvVar3 = operator_new(8);
      FUN_41562030(pvVar3,&local_4c);
      *param_3 = (int)pvVar3;
      goto LAB_41573c42;
    }
    if (iVar2 != 1) {
      QString::left((int)&local_38);
      QDir::searchPaths((QString *)&local_48);
      FUN_414d7bdc(&local_38);
      local_60 = 0;
      goto LAB_41573cb8;
    }
LAB_41573da0:
    if (param_4 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = FUN_41577040(param_1,param_2,0x400000);
      if ((iVar2 == 0) || (-1 < (int)(param_2[1] << 9))) {
        iVar2 = 0;
        *param_2 = 0;
      }
    }
  }
  else {
LAB_41573c42:
    iVar2 = FUN_41573a6c(param_3,param_4);
  }
  goto LAB_41573d8c;
LAB_41573cb8:
  if (*(int *)(local_48 + 0xc) - *(int *)(local_48 + 8) <= local_60) goto LAB_41573d82;
  iVar2 = *(int *)(local_48 + 8) + local_60;
  iVar6 = local_48 + 0x10;
  QString::mid((int)&local_44,(int)&local_4c);
  QString::QString((QString *)&local_40,
                   *(int *)(local_44 + 4) + *(int *)(*(int *)(iVar6 + iVar2 * 4) + 4) + 1,0);
  local_38 = (undefined2 *)(local_40 + *(int *)(local_40 + 0xc));
  FUN_414dac68(iVar6 + iVar2 * 4,&local_38);
  *local_38 = 0x2f;
  local_38 = local_38 + 1;
  FUN_414dac68(&local_44,&local_38);
  QDir::cleanPath(aQStack_3c);
  FUN_41573570(&local_38,aQStack_3c);
  puVar4 = (undefined2 *)*param_1;
  *param_1 = local_38;
  uVar5 = param_1[1];
  param_1[1] = local_34;
  *(undefined2 *)(param_1 + 3) = local_2c;
  param_1[2] = local_30;
  local_38 = puVar4;
  local_34 = uVar5;
  FUN_414d7bbc(&local_34);
  FUN_414d7bdc(&local_38);
  FUN_414d7bdc(aQStack_3c);
  FUN_414d7bdc((QString *)&local_40);
  FUN_414d7bdc(&local_44);
  iVar2 = FUN_41573c20(param_1,param_2,param_3,1);
  if (iVar2 != 0) goto LAB_41573d86;
  local_60 = local_60 + 1;
  goto LAB_41573cb8;
LAB_41573d82:
  iVar2 = 0;
LAB_41573d86:
  FUN_414dac86((QString *)&local_48);
LAB_41573d8c:
  FUN_414d7bdc(&local_4c);
  return iVar2;
}
