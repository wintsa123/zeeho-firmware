// 功能：实现 xmlDictLookup：查询、读取或获取所需数据；调用 strlen、FUN_000b5af8、FUN_000b5acc、FUN_000c3b0c、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlDictLookup
// 地址：0xb610c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlDictLookup(int param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  void *pvVar12;
  int local_34;

  if (param_2 != (char *)0x0 && param_1 != 0) {
    if ((int)param_3 < 0) {
      param_3 = strlen(param_2);
    }
    if (*(uint *)(param_1 + 0x1c) != 0 && *(uint *)(param_1 + 0x1c) <= param_3) {
      return (void *)0x0;
    }
    if (0x3fffffff < param_3) {
      return (void *)0x0;
    }
    iVar10 = *(int *)(param_1 + 8);
    if (iVar10 == 0x80) {
      uVar1 = FUN_000b5af8(param_2,param_3);
      local_34 = (uVar1 & 0x7f) * 0x14;
    }
    else if (param_3 == 0) {
      local_34 = 0;
      uVar1 = param_3;
    }
    else {
      uVar1 = FUN_000b5acc(param_2,param_3,*(undefined4 *)(param_1 + 0x18));
      FUN_000c3b0c(uVar1,iVar10);
      local_34 = extraout_r1 * 0x14;
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 4) + local_34);
    if (puVar5[3] == 0) {
      puVar5 = (undefined4 *)0x0;
      uVar9 = 0;
    }
    else {
      puVar8 = *(undefined4 **)(*(int *)(param_1 + 4) + local_34);
      if (puVar8 == (undefined4 *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        puVar6 = puVar5;
        puVar5 = puVar8;
        while( true ) {
          uVar9 = uVar9 + 1;
          if ((puVar6[4] == uVar1) && (puVar6[2] == param_3)) {
            pvVar12 = (void *)puVar6[1];
            iVar2 = memcmp(pvVar12,param_2,param_3);
            if (iVar2 == 0) {
              return pvVar12;
            }
          }
          if ((undefined4 *)*puVar5 == (undefined4 *)0x0) break;
          puVar6 = puVar5;
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      if ((puVar5[4] == uVar1) && (puVar5[2] == param_3)) {
        pvVar12 = (void *)puVar5[1];
        iVar2 = memcmp(pvVar12,param_2,param_3);
        if (iVar2 == 0) {
          return pvVar12;
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 != 0) {
      uVar4 = uVar1;
      if (iVar10 == 0x80) {
        iVar10 = *(int *)(iVar2 + 8);
        if (iVar10 == 0x80) {
          iVar10 = (uVar1 & 0x7f) * 0x14;
        }
        else if (param_3 == 0) {
          iVar10 = 0;
          uVar4 = param_3;
        }
        else {
          uVar4 = FUN_000b5acc(param_2,param_3,*(undefined4 *)(iVar2 + 0x18));
          FUN_000c3b0c(uVar4,iVar10);
          iVar10 = extraout_r1_01 * 0x14;
        }
      }
      else if (*(int *)(iVar2 + 8) == 0x80) {
        uVar4 = FUN_000b5af8(param_2,param_3);
        iVar10 = (uVar4 & 0x7f) * 0x14;
      }
      else {
        FUN_000c3b0c(uVar1);
        iVar10 = extraout_r1_00 * 0x14;
      }
      piVar3 = (int *)(*(int *)(iVar2 + 4) + iVar10);
      if (piVar3[3] != 0) {
        piVar11 = *(int **)(*(int *)(iVar2 + 4) + iVar10);
        if (piVar11 != (int *)0x0) {
          piVar7 = piVar3;
          piVar3 = piVar11;
          while( true ) {
            uVar9 = uVar9 + 1;
            if ((piVar7[4] == uVar4) && (piVar7[2] == param_3)) {
              pvVar12 = (void *)piVar7[1];
              iVar10 = memcmp(pvVar12,param_2,param_3);
              if (iVar10 == 0) {
                return pvVar12;
              }
            }
            if ((int *)*piVar3 == (int *)0x0) break;
            piVar7 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        if ((piVar3[4] == uVar4) && (piVar3[2] == param_3)) {
          pvVar12 = (void *)piVar3[1];
          iVar10 = memcmp(pvVar12,param_2,param_3);
          if (iVar10 == 0) {
            return pvVar12;
          }
        }
      }
    }
    pvVar12 = (void *)FUN_000b5de8(param_1 + 0x10,param_1 + 0x1c,param_2,param_3);
    if (pvVar12 != (void *)0x0) {
      if (puVar5 == (undefined4 *)0x0) {
        iVar10 = *(int *)(param_1 + 4);
        iVar2 = iVar10 + local_34;
        *(void **)(iVar2 + 4) = pvVar12;
        *(size_t *)(iVar2 + 8) = param_3;
        *(undefined4 *)(iVar10 + local_34) = 0;
        *(undefined4 *)(iVar2 + 0xc) = 1;
        *(uint *)(iVar2 + 0x10) = uVar1;
      }
      else {
        puVar8 = (undefined4 *)(*xmlMalloc)(0x14);
        if (puVar8 == (undefined4 *)0x0) {
          return (void *)0x0;
        }
        puVar8[1] = pvVar12;
        puVar8[2] = param_3;
        puVar8[4] = uVar1;
        *puVar8 = 0;
        puVar8[3] = 1;
        *puVar5 = puVar8;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (((uVar9 < 4) || (0xaaa < *(uint *)(param_1 + 8))) ||
         (iVar10 = FUN_000b5b70(param_1,*(uint *)(param_1 + 8) * 6), iVar10 == 0)) {
        return pvVar12;
      }
    }
  }
  return (void *)0x0;
}
