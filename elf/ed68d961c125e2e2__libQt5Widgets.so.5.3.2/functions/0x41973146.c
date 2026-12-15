// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973554、FUN_41973730、FUN_4196003a、FUN_4195fe68、FUN_41973012，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41973146
// 地址：0x41973146
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973146(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *local_34;
  int local_30;
  int local_2c [2];

  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  param_1[3] = *param_2;
  param_1[4] = iVar1;
  param_1[5] = iVar2;
  param_1[6] = iVar3;
  param_1[2] = 0;
  FUN_41973554(param_1,(1 << (param_3 + 1 & 0xff)) + -1);
  FUN_41973554(param_1,*(undefined4 *)(*param_1 + 4));
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    for (iVar3 = iVar1 + iVar2 + *(int *)(iVar1 + 4) * 8; iVar3 != iVar1 + iVar2; iVar3 = iVar3 + -8
        ) {
      *(undefined4 *)(iVar3 + -8) = 0;
      *(undefined4 *)(iVar3 + -4) = 0;
    }
  }
  FUN_41973730(param_1 + 1,1 << (param_3 & 0xff));
  local_34 = &QListData::shared_null;
  FUN_4196003a(&local_30,&local_34);
  FUN_41973730(param_1 + 1,*(undefined4 *)(param_1[1] + 4));
  iVar1 = param_1[1];
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    piVar4 = (int *)(iVar2 + *(int *)(iVar1 + 4) * 4 + iVar1);
    while ((int *)(iVar2 + iVar1) != piVar4) {
      piVar4 = piVar4 + -1;
      if (*piVar4 != local_30) {
        FUN_4196003a(local_2c,&local_30);
        iVar3 = *piVar4;
        *piVar4 = local_2c[0];
        local_2c[0] = iVar3;
        FUN_4195fe68(local_2c);
      }
    }
  }
  FUN_4195fe68(&local_30);
  FUN_4195fe68(&local_34);
  FUN_41973012(param_1,param_2,param_3,0);
  return;
}
