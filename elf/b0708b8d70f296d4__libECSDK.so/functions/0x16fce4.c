// 功能：实现 MemoryPool_Alloc：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、CARRY4、pthread_mutex_unlock、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MemoryPool_Alloc
// 地址：0x16fce4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint * MemoryPool_Alloc(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;
  int *local_30;

  param_3 = param_3 & 0xfffffffc;
  uVar8 = param_3 + 0x20;
  uVar9 = param_4 + (uint)(0xffffffdf < param_3);
  bVar13 = uVar9 <= (uint)param_1[5];
  if (param_1[5] == uVar9) {
    bVar13 = uVar8 <= (uint)param_1[4];
  }
  if (bVar13) {
    if (param_1[2] != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
    }
    local_30 = (int *)param_1[10];
    while( true ) {
      if (local_30 != (int *)0x0) {
        piVar3 = local_30;
        do {
          uVar4 = piVar3[4];
          iVar6 = piVar3[5];
          uVar10 = (param_1[5] - iVar6) - (uint)((uint)param_1[4] < uVar4);
          bVar13 = uVar9 <= uVar10;
          if (uVar10 == uVar9) {
            bVar13 = uVar8 <= param_1[4] - uVar4;
          }
          if (bVar13) {
            for (puVar2 = (uint *)piVar3[8]; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[3]) {
              uVar10 = *puVar2;
              uVar5 = puVar2[1];
              bVar13 = uVar9 <= uVar5;
              if (uVar5 == uVar9) {
                bVar13 = uVar8 <= uVar10;
              }
              if (bVar13) {
                uVar7 = uVar10 - uVar8;
                uVar10 = (uVar5 - uVar9) - (uint)(uVar10 < uVar8);
                if (uVar10 == 0 && uVar7 < 0x1d) {
                  uVar9 = puVar2[2];
                  uVar8 = puVar2[3];
                  if (uVar9 == 0) {
                    piVar3[8] = uVar8;
                  }
                  else {
                    *(uint *)(uVar9 + 0xc) = uVar8;
                    uVar8 = puVar2[3];
                  }
                  if (uVar8 != 0) {
                    *(uint *)(uVar8 + 8) = uVar9;
                  }
                  uVar8 = *puVar2;
                  uVar9 = puVar2[1];
                  puVar2[4] = 0;
                }
                else {
                  puVar11 = (uint *)((int)puVar2 + uVar8);
                  uVar5 = puVar2[1];
                  uVar1 = puVar2[2];
                  uVar12 = puVar2[3];
                  *puVar11 = *puVar2;
                  puVar11[1] = uVar5;
                  puVar11[2] = uVar1;
                  puVar11[3] = uVar12;
                  uVar5 = puVar2[5];
                  puVar11[4] = puVar2[4];
                  puVar11[5] = uVar5;
                  *puVar11 = uVar7;
                  puVar11[1] = uVar10;
                  *(uint **)((int)puVar11 + (uVar7 - 4)) = puVar11;
                  if (puVar11[2] == 0) {
                    uVar10 = puVar11[3];
                    piVar3[8] = (int)puVar11;
                  }
                  else {
                    *(uint **)(puVar11[2] + 0xc) = puVar11;
                    uVar10 = puVar11[3];
                  }
                  if (uVar10 != 0) {
                    *(uint **)(uVar10 + 8) = puVar11;
                  }
                  *puVar2 = uVar8;
                  puVar2[1] = uVar9;
                  puVar2[4] = 0;
                  *(uint **)((int)puVar2 + param_3 + 0x1c) = puVar2;
                }
                uVar10 = piVar3[9];
                puVar2[2] = 0;
                puVar2[3] = uVar10;
                if (uVar10 != 0) {
                  *(uint **)(uVar10 + 8) = puVar2;
                }
                uVar10 = piVar3[6];
                uVar5 = uVar10 - 0x1c;
                piVar3[5] = iVar6 + uVar9 + CARRY4(uVar4,uVar8);
                iVar6 = param_1[2];
                piVar3[4] = uVar4 + uVar8;
                piVar3[9] = (int)puVar2;
                piVar3[6] = uVar5 + uVar8;
                piVar3[7] = piVar3[7] + -1 + (uint)(0x1b < uVar10) + uVar9 + CARRY4(uVar5,uVar8);
                if (iVar6 != 0) {
                  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
                }
                return puVar2 + 6;
              }
            }
          }
          piVar3 = (int *)piVar3[10];
        } while (piVar3 != (int *)0x0);
      }
      if (param_1[1] == 0) break;
      uVar5 = param_1[6];
      uVar7 = param_1[7];
      uVar4 = param_1[8];
      uVar10 = param_1[9];
      bVar13 = uVar10 <= uVar7;
      if (uVar7 == uVar10) {
        bVar13 = uVar4 <= uVar5;
      }
      if (bVar13) {
        return (uint *)0x0;
      }
      uVar1 = param_1[4];
      uVar12 = param_1[5];
      uVar10 = (uVar10 - uVar12) - (uint)(uVar4 < uVar1);
      bVar13 = uVar12 <= uVar10;
      if (uVar10 == uVar12) {
        bVar13 = uVar1 <= uVar4 - uVar1;
      }
      if (!bVar13) {
        uVar12 = uVar10;
        uVar1 = uVar4 - uVar1;
      }
      piVar3 = malloc(uVar1 + 0x30);
      if (piVar3 == (int *)0x0) {
        return (uint *)0x0;
      }
      iVar6 = *param_1;
      piVar3[2] = uVar1;
      piVar3[3] = uVar12;
      piVar3[1] = iVar6;
      piVar3[10] = (int)local_30;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      piVar3[7] = 0;
      piVar3[0xc] = uVar1;
      piVar3[0xd] = uVar12;
      piVar3[0x10] = 1;
      piVar3[0xe] = 0;
      piVar3[0xf] = 0;
      piVar3[9] = 0;
      param_1[10] = (int)piVar3;
      *param_1 = iVar6 + 1;
      param_1[6] = uVar5 + uVar1;
      param_1[7] = uVar12 + uVar7 + CARRY4(uVar5,uVar1);
      *piVar3 = (int)(piVar3 + 0xc);
      piVar3[8] = (int)(piVar3 + 0xc);
      local_30 = piVar3;
    }
    if (param_1[2] != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}
