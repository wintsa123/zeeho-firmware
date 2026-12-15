// 功能：实现 _nss_db_gethostton_r：处理相关业务逻辑；调用 FUN_0001393c、coprocessor_movefromRt、FUN_00013ab4、FUN_00013d44、strlen，使用字符串 "/var/db/ethers.db"，并访问全局量 LAB_000129ec，根据条件分支处理。
// 名称：_nss_db_gethostton_r
// 地址：0x128d8
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_gethostton_r
              (undefined4 param_1,undefined4 *param_2,void *param_3,uint param_4,undefined4 *param_5
              )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  void *pvVar5;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_38;
  int local_30 [3];

  iVar8 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  iVar2 = FUN_0001393c("/var/db/ethers.db",local_30);
  iVar1 = local_30[0];
  if (iVar2 != 1) {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_5 = *puVar6;
    return iVar2;
  }
  if (*(int *)(local_30[0] + 4) != 0) {
    iVar2 = local_30[0];
    do {
      pcVar11 = (char *)(iVar2 + 0x20);
      iVar2 = iVar2 + 0x20;
      if (*pcVar11 == '.') {
        iVar7 = *(int *)(local_30[0] + 8);
        iVar9 = local_30[0] + iVar8 * 0x20;
        iVar8 = *(int *)(iVar9 + 0x28);
        uVar3 = FUN_00013ab4(param_1);
        iVar2 = *(int *)(iVar9 + 0x24);
        FUN_00013d44(uVar3,iVar2);
        FUN_00013d44(uVar3,iVar2 + -2);
        iVar2 = *(int *)(iVar1 + extraout_r1 * 4 + iVar8);
        uVar10 = extraout_r1;
        if (iVar2 == -1) goto LAB_000129ec;
        goto LAB_0001298e;
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)(local_30[0] + 4) != iVar8);
  }
  local_38 = -1;
  goto LAB_000129de;
  while (iVar2 = *(int *)(iVar1 + uVar10 * 4 + iVar8), iVar2 != -1) {
LAB_0001298e:
    pcVar11 = (char *)(iVar1 + iVar2 + iVar7);
    uVar10 = uVar10 + extraout_r1_00 + 1;
    sVar4 = strlen(pcVar11);
    if (param_4 < sVar4 + 1) {
      local_38 = -2;
      *param_5 = 0x22;
      goto LAB_000129de;
    }
    pvVar5 = memcpy(param_3,pcVar11,sVar4 + 1);
    iVar2 = _nss_files_parse_etherent(pvVar5,param_2,param_3,param_4,param_5);
    if (*(uint *)(iVar9 + 0x24) <= uVar10) {
      uVar10 = uVar10 - *(uint *)(iVar9 + 0x24);
    }
    if (iVar2 < 1) {
      if (iVar2 == -1) {
        local_38 = -2;
        goto LAB_000129de;
      }
    }
    else {
      iVar2 = __strcasecmp(*param_2,param_1);
      local_38 = 1;
      if (iVar2 == 0) goto LAB_000129de;
    }
  }
LAB_000129ec:
  local_38 = 0;
LAB_000129de:
  FUN_000139ac(local_30);
  return local_38;
}
