// 功能：实现 _nss_db_getntohost_r：处理相关业务逻辑；调用 FUN_0001393c、coprocessor_movefromRt、snprintf、FUN_00013ab4、FUN_00013d44，使用字符串 "/var/db/ethers.db"，并访问全局量 LAB_00012b6c，根据条件分支处理。
// 名称：_nss_db_getntohost_r
// 地址：0x12a08
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_getntohost_r(byte *param_1,int param_2,void *param_3,uint param_4,undefined4 *param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  void *pvVar5;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_68 [28];
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  char *local_34;
  int local_30 [3];

  local_4c = local_30;
  local_30[0] = 0;
  local_30[1] = 0;
  local_48 = FUN_0001393c("/var/db/ethers.db",local_4c);
  iVar2 = local_30[0];
  if (local_48 != 1) {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_5 = *puVar6;
    return local_48;
  }
  if (*(int *)(local_30[0] + 4) != 0) {
    iVar8 = 0;
    iVar7 = local_30[0];
    do {
      pcVar1 = (char *)(iVar7 + 0x20);
      iVar7 = iVar7 + 0x20;
      if (*pcVar1 == '=') {
        local_38 = local_30[0] + iVar8 * 0x20;
        snprintf(acStack_68,0x13,"%x:%x:%x:%x:%x:%x",(uint)*param_1,(uint)param_1[1],
                 (uint)param_1[2],(uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
        iVar7 = local_38;
        local_40 = *(int *)(iVar2 + 8);
        local_3c = *(int *)(local_38 + 0x28);
        uVar3 = FUN_00013ab4(acStack_68);
        iVar7 = *(int *)(iVar7 + 0x24);
        FUN_00013d44(uVar3,iVar7);
        FUN_00013d44(uVar3,iVar7 + -2);
        local_44 = extraout_r1_00 + 1;
        iVar7 = *(int *)(iVar2 + extraout_r1 * 4 + local_3c);
        if (iVar7 == -1) goto LAB_00012b6c;
        uVar9 = extraout_r1;
        goto LAB_00012afa;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != *(int *)(local_30[0] + 4));
  }
  local_48 = -1;
  FUN_000139ac(local_4c);
  return local_48;
LAB_00012afa:
  local_34 = (char *)(iVar7 + local_40 + iVar2);
  uVar9 = uVar9 + local_44;
  sVar4 = strlen(local_34);
  if (param_4 < sVar4 + 1) {
    local_48 = -2;
    *param_5 = 0x22;
    FUN_000139ac(local_4c);
    return local_48;
  }
  pvVar5 = memcpy(param_3,local_34,sVar4 + 1);
  iVar7 = _nss_files_parse_etherent(pvVar5,param_2,param_3,param_4,param_5);
  if (*(uint *)(local_38 + 0x24) <= uVar9) {
    uVar9 = uVar9 - *(uint *)(local_38 + 0x24);
  }
  if (iVar7 < 1) {
    if (iVar7 == -1) {
      local_48 = -2;
LAB_00012b4e:
      FUN_000139ac(local_4c);
      return local_48;
    }
  }
  else {
    iVar7 = memcmp((void *)(param_2 + 4),param_1,6);
    if (iVar7 == 0) goto LAB_00012b4e;
  }
  iVar7 = *(int *)(iVar2 + uVar9 * 4 + local_3c);
  if (iVar7 == -1) {
LAB_00012b6c:
    local_48 = 0;
    FUN_000139ac(local_4c);
    return local_48;
  }
  goto LAB_00012afa;
}
