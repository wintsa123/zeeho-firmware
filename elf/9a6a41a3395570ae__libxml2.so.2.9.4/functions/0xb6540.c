// 功能：实现 xmlDictQLookup：查询、读取或获取所需数据；调用 xmlDictLookup、strlen、FUN_000b5a10、FUN_000b59bc、FUN_000c3b0c，操作全局量 LAB_000b6600、LAB_000b65e6，根据条件分支处理，包含循环遍历。
// 名称：xmlDictQLookup
// 地址：0xb6540
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlDictQLookup(int param_1,char *param_2,char *param_3)

{
  size_t __n;
  size_t __n_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *__dest;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  uint local_40;
  int local_30;

  if (param_3 == (char *)0x0 || param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_2 == (char *)0x0) {
    puVar9 = (undefined4 *)xmlDictLookup(param_1,param_3,0xffffffff);
    return puVar9;
  }
  __n = strlen(param_3);
  __n_00 = strlen(param_2);
  iVar7 = *(int *)(param_1 + 8);
  uVar11 = __n + __n_00 + 1;
  if (iVar7 == 0x80) {
    iVar1 = FUN_000b5a10(param_2,__n_00,param_3,__n,*(undefined4 *)(param_1 + 0x18));
  }
  else {
    iVar1 = FUN_000b59bc(param_2,__n_00,param_3,__n,*(undefined4 *)(param_1 + 0x18));
  }
  FUN_000c3b0c(iVar1,iVar7);
  piVar10 = (int *)(*(int *)(param_1 + 4) + extraout_r1 * 0x14);
  if (piVar10[3] == 0) {
    piVar10 = (int *)0x0;
    local_40 = 0;
  }
  else {
    local_40 = 0;
    if (*(int *)(*(int *)(param_1 + 4) + extraout_r1 * 0x14) != 0) {
      local_40 = 0;
      do {
        while ((local_40 = local_40 + 1, piVar10[4] == iVar1 && (piVar10[2] == uVar11))) {
          iVar7 = xmlStrQEqual(param_2,param_3,piVar10[1]);
          if (iVar7 != 0) goto LAB_000b6600;
          piVar10 = (int *)*piVar10;
          if (*piVar10 == 0) goto LAB_000b65e6;
        }
        piVar10 = (int *)*piVar10;
      } while (*piVar10 != 0);
    }
LAB_000b65e6:
    if (((piVar10[4] == iVar1) && (piVar10[2] == uVar11)) &&
       (iVar7 = xmlStrQEqual(param_2,param_3,piVar10[1]), iVar7 != 0)) {
LAB_000b6600:
      return (undefined4 *)piVar10[1];
    }
  }
  iVar7 = *(int *)(param_1 + 0x14);
  local_30 = extraout_r1;
  if (iVar7 != 0) {
    local_30 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(iVar7 + 8);
    if (local_30 == 0x80) {
      if (iVar5 == 0x80) goto LAB_000b663a;
      iVar3 = FUN_000b59bc(param_2,__n_00,param_3,__n,*(undefined4 *)(iVar7 + 0x18));
    }
    else if (iVar5 == 0x80) {
      iVar3 = FUN_000b5a10(param_2,__n_00,param_3,__n,*(undefined4 *)(iVar7 + 0x18));
    }
    else {
LAB_000b663a:
      iVar3 = iVar1;
    }
    FUN_000c3b0c(iVar3,iVar5);
    piVar8 = (int *)(*(int *)(iVar7 + 4) + extraout_r1_00 * 0x14);
    if (piVar8[3] != 0) {
      if (*(int *)(*(int *)(iVar7 + 4) + extraout_r1_00 * 0x14) != 0) {
        do {
          while ((local_40 = local_40 + 1, piVar8[4] == iVar3 && (piVar8[2] == uVar11))) {
            iVar7 = xmlStrQEqual(param_2,param_3,piVar8[1]);
            if (iVar7 != 0) goto LAB_000b6834;
            piVar8 = (int *)*piVar8;
            if (*piVar8 == 0) goto LAB_000b66a0;
          }
          piVar8 = (int *)*piVar8;
        } while (*piVar8 != 0);
      }
LAB_000b66a0:
      if (((piVar8[4] == iVar3) && (piVar8[2] == uVar11)) &&
         (iVar7 = xmlStrQEqual(param_2,param_3,piVar8[1]), iVar7 != 0)) {
LAB_000b6834:
        return (undefined4 *)piVar8[1];
      }
      local_30 = *(int *)(param_1 + 8);
    }
    FUN_000c3b0c(iVar1,local_30);
    local_30 = extraout_r1_01;
  }
  puVar9 = *(undefined4 **)(param_1 + 0x10);
  if (puVar9 != (undefined4 *)0x0) {
    uVar2 = 0;
    uVar4 = 0;
    do {
      __dest = (undefined4 *)puVar9[1];
      if (uVar11 < (uint)(puVar9[2] - (int)__dest)) goto LAB_000b66e6;
      uVar6 = puVar9[3];
      puVar9 = (undefined4 *)*puVar9;
      uVar2 = uVar2 + uVar6;
      if (uVar4 < uVar6) {
        uVar4 = uVar6;
      }
    } while (puVar9 != (undefined4 *)0x0);
    uVar6 = *(uint *)(param_1 + 0x1c);
    if ((uVar6 == 0 || uVar6 <= uVar2) && (uVar6 != 0 && uVar2 != uVar6)) {
      return (undefined4 *)0x0;
    }
    uVar2 = uVar4 << 2;
    if (uVar4 != 0) goto LAB_000b679e;
  }
  uVar2 = 1000;
LAB_000b679e:
  uVar4 = uVar11 * 4;
  if (uVar11 * 4 < uVar2) {
    uVar4 = uVar2;
  }
  puVar9 = (undefined4 *)(*xmlMalloc)(uVar4 + 0x18);
  if (puVar9 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar9 = *(undefined4 *)(param_1 + 0x10);
  puVar9[3] = uVar4;
  puVar9[2] = uVar4 + 0x14 + (int)puVar9;
  __dest = puVar9 + 5;
  puVar9[4] = 0;
  puVar9[1] = __dest;
  *(undefined4 **)(param_1 + 0x10) = puVar9;
LAB_000b66e6:
  memcpy(__dest,param_2,__n_00);
  iVar7 = puVar9[1];
  puVar9[1] = iVar7 + __n_00 + 1;
  *(undefined1 *)(iVar7 + __n_00) = 0x3a;
  memcpy((void *)puVar9[1],param_3,__n);
  iVar7 = puVar9[1];
  puVar9[1] = iVar7 + __n + 1;
  *(undefined1 *)(iVar7 + __n) = 0;
  puVar9[4] = puVar9[4] + 1;
  if (piVar10 == (int *)0x0) {
    iVar7 = *(int *)(param_1 + 4);
    iVar5 = iVar7 + local_30 * 0x14;
    *(undefined4 **)(iVar5 + 4) = __dest;
    *(uint *)(iVar5 + 8) = uVar11;
    *(undefined4 *)(iVar7 + local_30 * 0x14) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 1;
    *(int *)(iVar5 + 0x10) = iVar1;
  }
  else {
    puVar9 = (undefined4 *)(*xmlMalloc)(0x14);
    if (puVar9 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar9[1] = __dest;
    puVar9[2] = uVar11;
    *puVar9 = 0;
    puVar9[3] = 1;
    puVar9[4] = iVar1;
    *piVar10 = (int)puVar9;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if ((3 < local_40) && (*(uint *)(param_1 + 8) < 0xaab)) {
    FUN_000b5b70(param_1,*(uint *)(param_1 + 8) * 6);
  }
  return __dest;
}
