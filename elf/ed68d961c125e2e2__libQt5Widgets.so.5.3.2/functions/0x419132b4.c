// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419118b4、FUN_41913764、FUN_419136d4、FUN_41913414、FUN_41913442，操作全局量 LAB_419131d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_419132b4
// 地址：0x419132b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419132b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 *local_2c [4];

  iVar5 = FUN_419118b4();
  if (iVar5 == 4) {
    return;
  }
  param_1 = param_1 + iVar5 * 0x20;
  piVar6 = (int *)(param_1 + 0x14);
  if (param_2 == 0) {
    if ((*(int *)(*piVar6 + 0xc) == *(int *)(*piVar6 + 8)) ||
       (iVar5 = FUN_41913764(),
       *(int *)(*(int *)(iVar5 + 0x14) + 0xc) != *(int *)(*(int *)(iVar5 + 0x14) + 8))) {
      local_30 = *(undefined4 *)(param_1 + 0x28);
      local_40 = 0;
      uStack_3c = 0;
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      local_2c[0] = &QListData::shared_null;
      FUN_419136d4(piVar6,&local_40);
LAB_419131d2:
      FUN_41913414(local_2c);
    }
  }
  else {
    for (iVar5 = 0; iVar1 = FUN_41913442(piVar6), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      iVar1 = FUN_4191374c(piVar6,iVar5);
      iVar8 = iVar1 + 0x14;
      for (iVar7 = 0; iVar2 = FUN_4191342a(iVar8), iVar7 < iVar2; iVar7 = iVar7 + 1) {
        puVar3 = (undefined4 *)FUN_41913434(iVar8,iVar7);
        iVar2 = (**(code **)(*(int *)*puVar3 + 0x34))();
        if (param_2 == iVar2) {
          if (iVar7 == 0) {
            return;
          }
          local_30 = *(undefined4 *)(param_1 + 0x28);
          local_38 = 0xffffffff;
          uStack_34 = 0xffffffff;
          local_40 = 0;
          uStack_3c = 0;
          local_2c[0] = &QListData::shared_null;
          FUN_4191385c(&local_44,iVar8,iVar7);
          puVar3 = local_44;
          local_44 = local_2c[0];
          local_2c[0] = puVar3;
          FUN_41913414(&local_44);
          FUN_4191385c(&local_44,iVar8,0,iVar7);
          puVar3 = *(undefined4 **)(iVar1 + 0x14);
          *(undefined4 **)(iVar1 + 0x14) = local_44;
          local_44 = puVar3;
          FUN_41913414(&local_44);
          if (*(uint *)*piVar6 < 2) {
            uVar4 = QListData::insert((int)piVar6);
          }
          else {
            uVar4 = FUN_4191365c(piVar6,iVar5 + 1,1);
          }
          FUN_41911e66(uVar4,&local_40);
          goto LAB_419131d2;
        }
      }
    }
  }
  return;
}
