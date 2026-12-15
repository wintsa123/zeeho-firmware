// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027e44、FUN_0002800c、FUN_00027f8c、FUN_0002760c、FUN_0000a172，操作全局量 DAT_0003e500、DAT_0003e578，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002793c
// 地址：0x2793c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002793c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 auStack_44 [20];
  int local_30;

  iVar4 = FUN_00027e44();
  if (iVar4 == 0) {
    iVar4 = FUN_0002800c(param_1,param_2);
    if (iVar4 == 0) {
      return;
    }
    puVar5 = (undefined4 *)&DAT_0003e500;
    puVar6 = &DAT_0003e578;
  }
  else {
    puVar5 = &DAT_0003e550;
    puVar6 = &DAT_0003e528;
  }
  bVar1 = FUN_00027f8c(param_1,param_2);
  iVar2 = FUN_0002760c();
  FUN_0000a172(&DAT_0003ef14);
  local_30 = param_1 + param_2;
  iVar4 = FUN_0002e90a(puVar6,auStack_44);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x14) != local_30)) {
    if (iVar2 == 0) {
      iVar3 = 0;
      goto LAB_00027890;
    }
    *(int *)(iVar2 + 0x14) = param_1;
    *(int *)(iVar2 + 0x18) = param_2;
    *(byte *)(iVar2 + 0x20) = bVar1 ^ 1;
    FUN_0002e98a(puVar6,iVar2);
    FUN_0002e1e8(puVar5,iVar2);
    iVar7 = 0;
    iVar4 = iVar2;
  }
  else {
    FUN_0002e30a(puVar5,iVar4);
    *(int *)(iVar4 + 0x14) = param_1;
    *(int *)(iVar4 + 0x18) = param_2 + *(int *)(iVar4 + 0x18);
    if (*(char *)(iVar4 + 0x20) == '\0') {
      bVar1 = 0;
    }
    else {
      bVar1 = bVar1 ^ 1;
    }
    *(byte *)(iVar4 + 0x20) = bVar1 & 1;
    FUN_0002e1e8(puVar5,iVar4);
    iVar7 = iVar2;
  }
  iVar3 = FUN_0002e88c(puVar6,iVar4);
  iVar2 = iVar7;
  if (iVar3 != 0) {
    if (param_1 == *(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x14)) {
      FUN_0002e30a(puVar5,iVar3);
      FUN_0002eaa6(puVar6,iVar3);
      FUN_0002e30a(puVar5,iVar4);
      *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
      *(int *)(iVar4 + 0x18) = *(int *)(iVar3 + 0x18) + *(int *)(iVar4 + 0x18);
      bVar1 = 0;
      if (*(char *)(iVar4 + 0x20) != '\0') {
        bVar1 = *(byte *)(iVar3 + 0x20);
      }
      *(byte *)(iVar4 + 0x20) = bVar1 & 1;
      FUN_0002e1e8(puVar5,iVar4);
    }
    else {
      iVar3 = 0;
    }
  }
LAB_00027890:
  FUN_0000a2b6(&DAT_0003ef14);
  if (iVar2 != 0) {
    FUN_00027648(iVar2);
  }
  if (iVar3 != 0) {
    FUN_00027648(iVar3);
  }
  return;
}
