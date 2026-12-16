// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_0000a172、FUN_0002e174、FUN_0000a2b6、FUN_0002e30a，操作全局量 DAT_0003ef1c、DAT_0003ef14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000279c8
// 地址：0x279c8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_000279c8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,byte param_5,
                 char *param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_4c [20];
  uint local_38;
  int local_34;

  local_38 = (uint)param_5;
  if (local_38 != 0) {
    return 0;
  }
  local_34 = (param_4 - DAT_0003ef1c) + param_3;
  if (CARRY4(param_4 - DAT_0003ef1c,param_3)) {
    return 0;
  }
  FUN_0000a172(&DAT_0003ef14);
  iVar2 = FUN_0002e174(param_1,auStack_4c);
  if (iVar2 == 0) {
    FUN_0000a2b6(&DAT_0003ef14);
    return 0;
  }
  uVar3 = -param_4 & param_4 + *(int *)(iVar2 + 0x14) + -1;
  iVar5 = uVar3 - *(int *)(iVar2 + 0x14);
  cVar1 = *(char *)(iVar2 + 0x20);
  iVar4 = (*(int *)(iVar2 + 0x18) - iVar5) - param_3;
  if (cVar1 != '\0') {
    *param_6 = '\x01';
  }
  FUN_0002e30a(param_1,iVar2);
  FUN_0002eaa6(param_2,iVar2);
  if (iVar5 == 0) {
    iVar5 = iVar2;
    if (iVar4 == 0) goto LAB_00027aac;
  }
  else {
    *(int *)(iVar2 + 0x18) = iVar5;
    FUN_0002e1e8(param_1,iVar2);
    FUN_0002e98a(param_2,iVar2);
    if (iVar4 == 0) {
      iVar2 = 0;
      goto LAB_00027aac;
    }
    FUN_0000a2b6(&DAT_0003ef14);
    iVar5 = FUN_0002760c();
    if (iVar5 == 0) {
      FUN_00027984(uVar3,param_3);
      return 0;
    }
    FUN_0000a172(&DAT_0003ef14);
  }
  *(int *)(iVar5 + 0x18) = iVar4;
  *(uint *)(iVar5 + 0x14) = uVar3 + param_3;
  *(char *)(iVar5 + 0x20) = cVar1;
  FUN_0002e1e8(param_1,iVar5);
  iVar2 = 0;
  FUN_0002e98a(param_2,iVar5);
LAB_00027aac:
  FUN_0000a2b6(&DAT_0003ef14);
  if (iVar2 != 0) {
    FUN_00027648(iVar2);
  }
  if (*param_6 != '\0') {
    if (cVar1 != '\0') {
      return uVar3;
    }
    FUN_00008f78(uVar3,0,param_3);
  }
  return uVar3;
}
