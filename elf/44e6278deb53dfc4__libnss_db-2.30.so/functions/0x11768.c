// 功能：实现 _nss_db_getprotobynumber_r：处理相关业务逻辑；调用 FUN_0001393c、coprocessor_movefromRt、snprintf、FUN_00013ab4、FUN_00013d44，使用字符串 "/var/db/protocols.db"，并访问全局量 LAB_00011814，根据条件分支处理。
// 名称：_nss_db_getprotobynumber_r
// 地址：0x11768
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_getprotobynumber_r
              (int param_1,int param_2,void *param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_60 [24];
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [3];

  local_48 = local_30;
  iVar8 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_40 = param_1;
  local_44 = FUN_0001393c("/var/db/protocols.db",local_48);
  iVar1 = local_30[0];
  if (local_44 != 1) {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_5 = *puVar6;
    return local_44;
  }
  if (*(int *)(local_30[0] + 4) != 0) {
    iVar7 = local_30[0];
    do {
      pcVar10 = (char *)(iVar7 + 0x20);
      iVar7 = iVar7 + 0x20;
      if (*pcVar10 == '=') {
        iVar7 = local_30[0] + iVar8 * 0x20;
        snprintf(acStack_60,0x15,"%zd",local_40);
        local_34 = *(int *)(iVar7 + 0x28);
        local_38 = *(int *)(iVar1 + 8);
        uVar2 = FUN_00013ab4(acStack_60);
        iVar8 = *(int *)(iVar7 + 0x24);
        FUN_00013d44(uVar2,iVar8);
        FUN_00013d44(uVar2,iVar8 + -2);
        iVar8 = iVar1 + extraout_r1 * 4;
        local_3c = extraout_r1_00 + 1;
        uVar9 = extraout_r1;
        goto LAB_00011814;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != *(int *)(local_30[0] + 4));
  }
  local_44 = -1;
  FUN_000139ac(local_48);
  return local_44;
LAB_00011814:
  if (*(int *)(iVar8 + local_34) == -1) {
    local_44 = 0;
    FUN_000139ac(local_48);
    return local_44;
  }
  pcVar10 = (char *)(iVar1 + *(int *)(iVar8 + local_34) + local_38);
  uVar9 = uVar9 + local_3c;
  sVar3 = strlen(pcVar10);
  if (param_4 < sVar3 + 1) {
    local_44 = -2;
    *param_5 = 0x22;
    FUN_000139ac(local_48);
    return local_44;
  }
  pvVar4 = memcpy(param_3,pcVar10,sVar3 + 1);
  iVar5 = _nss_files_parse_protoent(pvVar4,param_2,param_3,param_4,param_5);
  if (*(uint *)(iVar7 + 0x24) <= uVar9) {
    uVar9 = uVar9 - *(uint *)(iVar7 + 0x24);
  }
  iVar8 = iVar1 + uVar9 * 4;
  if (iVar5 < 1) {
    if (iVar5 == -1) {
      local_44 = -2;
      goto LAB_00011866;
    }
    goto LAB_00011814;
  }
  if (*(int *)(param_2 + 8) == local_40) {
LAB_00011866:
    FUN_000139ac(local_48);
    return local_44;
  }
  goto LAB_00011814;
}
