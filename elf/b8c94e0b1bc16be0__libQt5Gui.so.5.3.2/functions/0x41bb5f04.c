// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb5e9a、FUN_41bb5ee4、FUN_41bb5064、FUN_41bb5bb4，操作全局量 LAB_41bb5f84，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bb5f04
// 地址：0x41bb5f04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bb5f04(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_41bb5e9a();
  if (*(int *)(*param_1 + 0xc) != 0) {
    iVar3 = 0;
    iVar2 = *(int *)(*param_1 + 0xc);
    do {
      iVar1 = FUN_41bb5ee4(iVar2 + 0xc,param_2);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if ((iVar3 != 0) && (iVar2 = FUN_41bb5ee4(param_2,iVar3 + 0xc), iVar2 == 0)) goto LAB_41bb5f84;
  }
  bVar6 = true;
  iVar3 = 0;
  FUN_41bb5064(&local_38);
  local_24 = 0xffffffff;
  FUN_41bb5e9a(param_1);
  iVar5 = *param_1;
  iVar2 = *(int *)(iVar5 + 0xc);
  iVar1 = iVar5 + 8;
  while (iVar4 = iVar2, iVar4 != 0) {
    iVar1 = FUN_41bb5ee4(iVar4 + 0xc,param_2);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar4 + 8);
    }
    else {
      iVar2 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    }
    bVar6 = iVar1 == 0;
    iVar1 = iVar4;
  }
  if ((iVar3 == 0) || (iVar2 = FUN_41bb5ee4(param_2,iVar3 + 0xc), iVar2 != 0)) {
    iVar3 = FUN_41bb5bb4(iVar5,param_2,&local_38,iVar1,bVar6);
  }
  else {
    *(undefined4 *)(iVar3 + 0x14) = local_38;
    *(undefined4 *)(iVar3 + 0x18) = uStack_34;
    *(undefined4 *)(iVar3 + 0x1c) = uStack_30;
    *(undefined4 *)(iVar3 + 0x20) = uStack_2c;
    *(undefined4 *)(iVar3 + 0x24) = local_28;
    *(undefined4 *)(iVar3 + 0x28) = local_24;
  }
LAB_41bb5f84:
  return iVar3 + 0x14;
}
