// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f60aa、FUN_418f4a2e、FUN_418f465a、QWidget::contentsRect、FUN_41876a52，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418f4a9e
// 地址：0x418f4a9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f4a9e(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int aiStack_34 [4];

  if ((0 < param_2) && (iVar2 = FUN_418f60aa(param_1 + 300), param_2 < iVar2)) {
    local_58 = 0;
    iVar3 = FUN_418f4a2e(param_1,param_2,0xffffffff,&local_58);
    local_54 = 0;
    iVar4 = FUN_418f4a2e(param_1,param_2,1,&local_54);
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    iVar6 = 0;
    do {
      iVar5 = iVar6 + 1;
      FUN_418f465a(param_1,iVar6,&local_50,&local_48,iVar3 == iVar6);
      iVar6 = iVar5;
    } while (param_2 != iVar5);
    do {
      iVar6 = iVar5 + 1;
      FUN_418f465a(param_1,iVar5,&local_4c,&local_44,iVar4 == iVar5);
      iVar5 = iVar6;
    } while (iVar2 != iVar6);
    QWidget::contentsRect();
    FUN_41876a52(&local_40,&local_38);
    if (*(int *)(param_1 + 0x130) == 1) {
      iVar2 = local_40;
    }
    else {
      iVar2 = local_3c;
    }
    iVar6 = iVar2 - local_44;
    if (iVar2 - local_44 < local_50) {
      iVar6 = local_50;
    }
    FUN_41876a52(&local_40,&local_38);
    if (*(int *)(param_1 + 0x130) == 1) {
      iVar2 = local_40;
    }
    else {
      iVar2 = local_3c;
    }
    iVar2 = iVar2 - local_4c;
    piVar1 = &local_38;
    if (*(int *)(param_1 + 0x130) != 1) {
      piVar1 = aiStack_34;
    }
    iVar6 = iVar6 + *piVar1;
    if (local_48 < iVar2) {
      iVar2 = local_48;
    }
    iVar2 = *piVar1 + iVar2;
    iVar3 = local_50 - local_58;
    FUN_41876a52(&local_40,&local_38);
    if (*(int *)(param_1 + 0x130) == 1) {
      iVar4 = local_40;
    }
    else {
      iVar4 = local_3c;
    }
    iVar5 = iVar6;
    if (iVar4 - local_44 <= iVar3) {
      iVar5 = iVar6 - local_58;
    }
    FUN_41876a52(&local_40,&local_38);
    bVar7 = *(int *)(param_1 + 0x130) == 1;
    iVar3 = extraout_r1;
    if (bVar7) {
      iVar3 = local_40;
    }
    if (!bVar7) {
      iVar3 = local_3c;
    }
    if (local_48 < iVar3 - (local_4c - local_54)) {
      iVar3 = iVar2;
    }
    else {
      iVar3 = local_54 + iVar2;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar5;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar6;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = iVar2;
    }
    if (param_6 != (int *)0x0) {
      *param_6 = iVar3;
    }
  }
  return;
}
