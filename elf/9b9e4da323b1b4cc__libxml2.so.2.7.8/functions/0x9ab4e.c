// 功能：实现 xmlDictQLookup：查询、读取或获取所需数据；调用 xmlDictLookup、strlen、FUN_0009a362、FUN_0009a2a4、FUN_000a638c，操作全局量 LAB_0009ad4a、LAB_0009ac38，根据条件分支处理，包含循环遍历。
// 名称：xmlDictQLookup
// 地址：0x9ab4e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlDictQLookup(int param_1,char *param_2,char *param_3)

{
  void *pvVar1;
  size_t __n;
  size_t __n_00;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint local_3c;
  int local_30;

  if (param_1 == 0) {
    return (void *)0x0;
  }
  if (param_3 == (char *)0x0) {
    return (void *)0x0;
  }
  if (param_2 == (char *)0x0) {
    pvVar1 = (void *)xmlDictLookup(param_1,param_3,0xffffffff);
    return pvVar1;
  }
  __n = strlen(param_3);
  __n_00 = strlen(param_2);
  iVar5 = *(int *)(param_1 + 8);
  iVar4 = __n_00 + 1 + __n;
  if (iVar5 == 0x80) {
    iVar2 = FUN_0009a362();
  }
  else {
    iVar2 = FUN_0009a2a4(param_2,__n_00,param_3,__n);
  }
  FUN_000a638c(iVar2,iVar5);
  piVar6 = (int *)(extraout_r1 * 0x14 + *(int *)(param_1 + 4));
  if (piVar6[3] == 0) {
    piVar6 = (int *)0x0;
    local_3c = 0;
  }
  else {
    local_3c = 0;
    for (; *piVar6 != 0; piVar6 = (int *)*piVar6) {
      if (((iVar2 == piVar6[4]) && (piVar6[2] == iVar4)) &&
         (iVar5 = xmlStrQEqual(param_2,param_3,piVar6[1]), iVar5 != 0)) goto LAB_0009ad4a;
      local_3c = local_3c + 1;
    }
    if (((iVar2 == piVar6[4]) && (piVar6[2] == iVar4)) &&
       (iVar5 = xmlStrQEqual(param_2,param_3,piVar6[1]), iVar5 != 0)) {
LAB_0009ad4a:
      return (void *)piVar6[1];
    }
  }
  iVar5 = *(int *)(param_1 + 0x14);
  local_30 = extraout_r1;
  if (iVar5 == 0) goto LAB_0009ac38;
  iVar7 = *(int *)(iVar5 + 8);
  if (*(int *)(param_1 + 8) == 0x80) {
    if (iVar7 == 0x80) goto LAB_0009ac0a;
    iVar3 = FUN_0009a2a4(param_2,__n_00,param_3,__n);
  }
  else if (iVar7 == 0x80) {
    iVar3 = FUN_0009a362(param_2,__n_00,param_3,__n);
  }
  else {
LAB_0009ac0a:
    iVar3 = iVar2;
  }
  FUN_000a638c(iVar3,iVar7);
  piVar8 = (int *)(extraout_r1_00 * 0x14 + *(int *)(iVar5 + 4));
  if (piVar8[3] != 0) {
    for (; *piVar8 != 0; piVar8 = (int *)*piVar8) {
      if (((iVar3 == piVar8[4]) && (piVar8[2] == iVar4)) &&
         (iVar5 = xmlStrQEqual(param_2,param_3,piVar8[1]), iVar5 != 0)) goto LAB_0009ad96;
      local_3c = local_3c + 1;
    }
    if (((iVar3 == piVar8[4]) && (piVar8[2] == iVar4)) &&
       (iVar5 = xmlStrQEqual(param_2,param_3,piVar8[1]), iVar5 != 0)) {
LAB_0009ad96:
      return (void *)piVar8[1];
    }
  }
  FUN_000a638c(iVar2,*(undefined4 *)(param_1 + 8));
  local_30 = extraout_r1_01;
LAB_0009ac38:
  puVar9 = *(undefined4 **)(param_1 + 0x10);
  iVar7 = __n + __n_00 + 1;
  iVar5 = 0;
  while (puVar9 != (undefined4 *)0x0) {
    if (iVar7 < (int)(puVar9[2] - puVar9[1])) goto LAB_0009ac8e;
    piVar8 = puVar9 + 3;
    puVar9 = (undefined4 *)*puVar9;
    if (iVar5 < *piVar8) {
      iVar5 = *piVar8;
    }
  }
  if (iVar5 == 0) {
    iVar5 = 1000;
  }
  else {
    iVar5 = iVar5 << 2;
  }
  iVar7 = iVar7 * 4;
  if (iVar5 < iVar7) {
    iVar5 = iVar7;
  }
  puVar9 = (undefined4 *)(*xmlMalloc)(iVar5 + 0x18);
  if (puVar9 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  puVar9[4] = 0;
  puVar9[1] = puVar9 + 5;
  puVar9[3] = iVar5;
  puVar9[2] = iVar5 + 0x14 + (int)puVar9;
  *puVar9 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar9;
LAB_0009ac8e:
  pvVar1 = (void *)puVar9[1];
  memcpy(pvVar1,param_2,__n_00);
  iVar5 = puVar9[1];
  puVar9[1] = iVar5 + __n_00 + 1;
  *(undefined1 *)(iVar5 + __n_00) = 0x3a;
  memcpy((void *)puVar9[1],param_3,__n);
  iVar5 = puVar9[1];
  puVar9[1] = iVar5 + __n + 1;
  *(undefined1 *)(iVar5 + __n) = 0;
  puVar9[4] = puVar9[4] + 1;
  if (piVar6 == (int *)0x0) {
    puVar9 = (undefined4 *)(local_30 * 0x14 + *(int *)(param_1 + 4));
  }
  else {
    puVar9 = (undefined4 *)(*xmlMalloc)(0x14);
    if (puVar9 == (undefined4 *)0x0) {
      return (void *)0x0;
    }
  }
  puVar9[1] = pvVar1;
  puVar9[2] = iVar4;
  *puVar9 = 0;
  puVar9[3] = 1;
  puVar9[4] = iVar2;
  if (piVar6 != (int *)0x0) {
    *piVar6 = (int)puVar9;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (local_3c < 4) {
    return pvVar1;
  }
  if (*(int *)(param_1 + 8) < 0xaab) {
    FUN_0009a440(param_1,*(int *)(param_1 + 8) * 6);
    return pvVar1;
  }
  return pvVar1;
}
