// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4197384c、QListData::append、FUN_419604ae、__aeabi_uidivmod、FUN_4196003a，操作全局量 LAB_41973314，根据条件分支处理，包含循环遍历。
// 名称：FUN_41973284
// 地址：0x41973284
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973284(int param_1,int *param_2)

{
  uint *puVar1;
  int extraout_r1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *local_30;
  undefined4 local_2c [2];

  iVar8 = 0;
  do {
    if (*(int *)(*(int *)(param_1 + 4) + 4) <= iVar8) {
      return;
    }
    iVar9 = 0;
    local_30 = &QListData::shared_null;
    FUN_4197384c(param_1 + 4);
    iVar3 = *(int *)(param_1 + 4);
    iVar6 = *(int *)(iVar3 + 0xc);
    while( true ) {
      iVar7 = *(int *)(iVar3 + iVar6 + iVar8 * 4);
      if (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) <= iVar9) break;
      uVar10 = *(uint *)(iVar7 + (*(int *)(iVar7 + 8) + iVar9) * 4 + 0x10);
      iVar7 = *param_2;
      if (*(int *)(iVar7 + 0x18) == 0) {
LAB_41973314:
        if (*local_30 < 2) {
          puVar1 = (uint *)QListData::append();
          *puVar1 = uVar10;
        }
        else {
          puVar1 = (uint *)FUN_419604ae(&local_30,0x7fffffff,1);
          *puVar1 = uVar10;
        }
      }
      else {
        uVar4 = uVar10 ^ *(uint *)(iVar7 + 0x1c);
        __aeabi_uidivmod(uVar4);
        piVar2 = (int *)(*(int *)(iVar7 + 4) + extraout_r1 * 4);
        do {
          piVar2 = (int *)*piVar2;
          if ((int *)iVar7 == piVar2) goto LAB_41973314;
        } while ((uVar4 != piVar2[1]) || (uVar10 != piVar2[2]));
      }
      iVar9 = iVar9 + 1;
    }
    FUN_4197384c(param_1 + 4);
    iVar6 = *(int *)(param_1 + 4);
    iVar3 = iVar8 * 4 + *(int *)(iVar6 + 0xc);
    if (*(uint **)(iVar6 + iVar3) != local_30) {
      FUN_4196003a(local_2c,&local_30);
      uVar5 = *(undefined4 *)(iVar6 + iVar3);
      *(undefined4 *)(iVar6 + iVar3) = local_2c[0];
      local_2c[0] = uVar5;
      FUN_4195fe68(local_2c);
    }
    iVar8 = iVar8 + 1;
    FUN_4195fe68(&local_30);
  } while( true );
}
