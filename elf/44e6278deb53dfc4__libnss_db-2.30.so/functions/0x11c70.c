// 功能：实现 _nss_db_getservbyport_r：处理相关业务逻辑；调用 FUN_0001393c、coprocessor_movefromRt、strlen、snprintf、FUN_00013ab4，使用字符串 "/var/db/services.db"，并访问全局量 LAB_00011d68，根据条件分支处理。
// 名称：_nss_db_getservbyport_r
// 地址：0x11c70
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_getservbyport_r
              (uint param_1,char *param_2,int param_3,void *param_4,uint param_5,undefined4 *param_6
              )

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  void *pvVar4;
  size_t sVar5;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar6;
  int iVar7;
  size_t param3;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_70 [8];
  char acStack_68 [16];
  undefined1 auStack_58 [8];
  char acStack_50 [4];
  int *local_4c;
  int local_48;
  char *local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [3];

  local_4c = local_30;
  iVar10 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_44 = param_2;
  local_40 = param_1;
  local_48 = FUN_0001393c("/var/db/services.db",local_4c);
  iVar1 = local_30[0];
  pcVar11 = local_44;
  if (local_48 != 1) {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_6 = *puVar6;
    return local_48;
  }
  if (*(int *)(local_30[0] + 4) != 0) {
    iVar7 = local_30[0];
    do {
      pcVar8 = (char *)(iVar7 + 0x20);
      iVar7 = iVar7 + 0x20;
      if (*pcVar8 == '=') {
        if (local_44 == (char *)0x0) {
          puVar12 = (undefined4 *)local_70;
          pcVar8 = acStack_68;
          param3 = (local_40 & 0xff) << 8 | local_40 >> 8 & 0xff;
          sVar5 = 0x16;
          pcVar11 = "";
        }
        else {
          sVar2 = strlen(local_44);
          param3 = (local_40 & 0xff) << 8 | local_40 >> 8 & 0xff;
          sVar5 = sVar2 + 0x16;
          iVar7 = -(sVar2 + 0x1d & 0xfffffff8);
          puVar12 = (undefined4 *)(auStack_58 + iVar7);
          pcVar8 = acStack_50 + iVar7;
        }
        *puVar12 = pcVar11;
        iVar7 = iVar1 + iVar10 * 0x20;
        snprintf(pcVar8,sVar5,"%zd/%s",param3,(char *)*puVar12);
        local_34 = *(int *)(iVar7 + 0x28);
        local_38 = *(int *)(iVar1 + 8);
        uVar3 = FUN_00013ab4(pcVar8);
        iVar10 = *(int *)(iVar7 + 0x24);
        FUN_00013d44(uVar3,iVar10);
        FUN_00013d44(uVar3,iVar10 + -2);
        local_3c = extraout_r1_00 + 1;
        iVar10 = *(int *)(iVar1 + extraout_r1 * 4 + local_34);
        uVar9 = extraout_r1;
        if (iVar10 != -1) goto LAB_00011d68;
        goto LAB_00011de2;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != *(int *)(local_30[0] + 4));
  }
  local_48 = -1;
  FUN_000139ac(local_4c);
  return local_48;
LAB_00011d68:
  pcVar11 = (char *)(iVar1 + iVar10 + local_38);
  uVar9 = uVar9 + local_3c;
  sVar5 = strlen(pcVar11);
  if (param_5 < sVar5 + 1) {
    local_48 = -2;
    *param_6 = 0x22;
    FUN_000139ac(local_4c);
    return local_48;
  }
  pvVar4 = memcpy(param_4,pcVar11,sVar5 + 1);
  *puVar12 = param_6;
  iVar10 = _nss_files_parse_servent(pvVar4,param_3,param_4,param_5);
  if (*(uint *)(iVar7 + 0x24) <= uVar9) {
    uVar9 = uVar9 - *(uint *)(iVar7 + 0x24);
  }
  if (iVar10 < 1) {
    if (iVar10 == -1) {
      local_48 = -2;
LAB_00011dae:
      FUN_000139ac(local_4c);
      return local_48;
    }
  }
  else if ((*(uint *)(param_3 + 8) == local_40) &&
          ((local_44 == (char *)0x0 ||
           (iVar10 = strcmp(*(char **)(param_3 + 0xc),local_44), iVar10 == 0)))) goto LAB_00011dae;
  iVar10 = *(int *)(iVar1 + uVar9 * 4 + local_34);
  if (iVar10 == -1) {
LAB_00011de2:
    local_48 = 0;
    FUN_000139ac(local_4c);
    return local_48;
  }
  goto LAB_00011d68;
}
