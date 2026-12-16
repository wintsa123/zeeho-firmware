// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000204c8、FUN_000caf94、strncmp、atoi，使用字符串 "all"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b5d64
// 地址：0xb5d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b5d64(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = strcmp(param_2,"all");
  if (iVar1 == 0) {
    FUN_000204c8(2,"CTRL_IFACE: REMOVE_CRED all");
    uVar4 = 0;
    piVar3 = (int *)*(int *)(*(int *)(param_1 + 0xcc) + 0xc);
    while (piVar3 != (int *)0x0) {
      iVar6 = *piVar3;
      iVar1 = FUN_000caf94(param_1,piVar3);
      if (iVar1 < 0) {
        uVar4 = 0xffffffff;
        FUN_000204c8(2,"Removal of all credentials failed - failed to remove credential id=%d",
                     piVar3[1]);
      }
      piVar3 = (int *)iVar6;
    }
    return uVar4;
  }
  iVar1 = strncmp(param_2,"sp_fqdn=",8);
  if (iVar1 == 0) {
    FUN_000204c8(2,"CTRL_IFACE: REMOVE_CRED SP FQDN \'%s\'",param_2 + 8);
    piVar3 = (int *)*(int *)(*(int *)(param_1 + 0xcc) + 0xc);
    while (piVar3 != (int *)0x0) {
      iVar1 = piVar3[0x15];
      iVar6 = *piVar3;
      if (iVar1 != 0) {
        iVar7 = piVar3[0x16];
        for (iVar5 = 0; iVar7 != iVar5; iVar5 = iVar5 + 1) {
          iVar2 = strcmp(*(char **)(iVar1 + iVar5 * 4),param_2 + 8);
          if (iVar2 == 0) {
            FUN_000caf94(param_1,piVar3);
            break;
          }
        }
      }
      piVar3 = (int *)iVar6;
    }
  }
  else {
    iVar1 = strncmp(param_2,"provisioning_sp=",0x10);
    if (iVar1 != 0) {
      iVar1 = atoi(param_2);
      FUN_000204c8(2,"CTRL_IFACE: REMOVE_CRED id=%d",iVar1);
      uVar4 = FUN_0001d90c(*(undefined4 *)(param_1 + 0xcc),iVar1);
      uVar4 = FUN_000caf94(param_1,uVar4);
      return uVar4;
    }
    FUN_000204c8(2,"CTRL_IFACE: REMOVE_CRED provisioning SP FQDN \'%s\'",param_2 + 0x10);
    piVar3 = (int *)*(int *)(*(int *)(param_1 + 0xcc) + 0xc);
    while (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      if (((char *)piVar3[0xd5] != (char *)0x0) &&
         (iVar6 = strcmp((char *)piVar3[0xd5],param_2 + 0x10), iVar6 == 0)) {
        FUN_000caf94(param_1,piVar3);
      }
      piVar3 = (int *)iVar1;
    }
  }
  return 0;
}
