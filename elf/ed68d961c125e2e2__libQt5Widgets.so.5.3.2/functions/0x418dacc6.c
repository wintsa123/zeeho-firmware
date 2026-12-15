// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc284、FUN_418dc290、FUN_418dc276、FUN_41878700、FUN_418d7166，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418dacc6
// 地址：0x418dacc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418dacc6(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_34;
  int local_30;
  int local_2c;

  puVar8 = param_1 + 9;
  uVar1 = FUN_418dc284(puVar8);
  FUN_418dc290(&local_34,uVar1);
  for (iVar7 = 0; iVar7 < *(int *)(local_34 + 4); iVar7 = iVar7 + 1) {
    iVar2 = FUN_418dc276(puVar8,iVar7);
    iVar3 = FUN_41878700(&local_34,iVar7);
    iVar4 = FUN_418d7166(iVar2);
    if (iVar4 == 0) {
      iVar5 = FUN_418d9180(iVar2,param_1[3]);
      iVar4 = 0;
      if (iVar5 == 0) {
        iVar4 = *(int *)*param_1;
      }
      uVar1 = *(undefined4 *)(iVar2 + 0xc);
      *(undefined1 *)(iVar3 + 0x11) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar2 + 0x10) + iVar4;
      iVar5 = param_1[3];
      FUN_418d8b08(&local_30,iVar2);
      if (iVar5 == 1) {
        iVar5 = local_30;
      }
      else {
        iVar5 = local_2c;
      }
      *(int *)(iVar3 + 0xc) = iVar5 + iVar4;
      iVar5 = param_1[3];
      FUN_418d9124(&local_30,iVar2);
      if (iVar5 == 1) {
        iVar2 = local_30;
      }
      else {
        iVar2 = local_2c;
      }
      *(int *)(iVar3 + 8) = iVar4 + iVar2;
    }
    else {
      *(undefined1 *)(iVar3 + 0x11) = 1;
    }
  }
  uVar1 = FUN_418d782c(&local_34,param_2,param_3,0);
  for (iVar7 = 0; iVar7 < *(int *)(local_34 + 4); iVar7 = iVar7 + 1) {
    iVar2 = FUN_418dc668(puVar8,iVar7);
    iVar3 = FUN_418d7166();
    if (iVar3 == 0) {
      iVar4 = FUN_41878700(&local_34,iVar7);
      iVar5 = FUN_418d9180(iVar2,param_1[3]);
      iVar3 = 0;
      if (iVar5 == 0) {
        iVar3 = *(int *)*param_1;
      }
      uVar6 = *(undefined4 *)(iVar4 + 0x1c);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar4 + 0x20) - iVar3;
      iVar3 = *(int *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0xc) = uVar6;
      if (iVar3 != 0) {
        FUN_418da466(&local_48,param_1,iVar7);
        *(undefined4 *)(iVar3 + 0x10) = local_48;
        *(undefined4 *)(iVar3 + 0x14) = uStack_44;
        *(undefined4 *)(iVar3 + 0x18) = uStack_40;
        *(undefined4 *)(iVar3 + 0x1c) = uStack_3c;
        FUN_418da5e6(*(undefined4 *)(iVar2 + 4));
      }
    }
  }
  FUN_41878336(&local_34);
  return uVar1;
}
