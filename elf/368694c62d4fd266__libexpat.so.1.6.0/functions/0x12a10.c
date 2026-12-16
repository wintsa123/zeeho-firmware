// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012a10
// 地址：0x12a10
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012a10(int param_1,int *param_2,byte *param_3,size_t param_4)

{
  byte bVar1;
  void *pvVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *local_38;

  iVar16 = param_2[2];
  if (iVar16 == 0) {
    if (param_4 == 0) {
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(param_2 + 1) = 6;
    param_2[2] = 0x40;
    pvVar2 = (void *)(**(code **)param_2[4])(0x100);
    *param_2 = (int)pvVar2;
    if (pvVar2 == (void *)0x0) {
      param_2[2] = 0;
      return (undefined4 *)0x0;
    }
    memset(pvVar2,0,0x100);
    uVar5 = (uint)*param_3;
    uVar8 = *(uint *)(param_1 + 0x1f0);
    if (uVar5 != 0) {
      pbVar6 = param_3;
      do {
        uVar8 = uVar8 * 0xf4243 ^ uVar5;
        pbVar6 = pbVar6 + 1;
        uVar5 = (uint)*pbVar6;
      } while (uVar5 != 0);
    }
    iVar16 = (param_2[2] - 1U & uVar8) * 4;
    puVar13 = (undefined4 *)(*param_2 + iVar16);
  }
  else {
    uVar5 = (uint)*param_3;
    uVar8 = *(uint *)(param_1 + 0x1f0);
    if (uVar5 != 0) {
      pbVar6 = param_3;
      uVar10 = uVar5;
      do {
        uVar8 = uVar10 ^ uVar8 * 0xf4243;
        pbVar6 = pbVar6 + 1;
        uVar10 = (uint)*pbVar6;
      } while (uVar10 != 0);
    }
    iVar9 = *param_2;
    uVar10 = iVar16 - 1U & uVar8;
    puVar13 = *(undefined4 **)(iVar9 + uVar10 * 4);
    if (puVar13 != (undefined4 *)0x0) {
      uVar14 = 0;
      do {
        pbVar6 = (byte *)*puVar13;
        if (*pbVar6 == uVar5) {
          uVar11 = uVar5;
          pbVar12 = param_3;
          do {
            if (uVar11 == 0) {
              return puVar13;
            }
            pbVar12 = pbVar12 + 1;
            uVar11 = (uint)*pbVar12;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar6 == uVar11);
        }
        if (uVar14 == 0) {
          uVar14 = (iVar16 - 1U & 0x3ff) >> 2 &
                   (-iVar16 & uVar8) >> (*(byte *)(param_2 + 1) - 1 & 0xff) | 1;
        }
        if (uVar10 < uVar14) {
          uVar10 = uVar10 + iVar16;
        }
        uVar10 = uVar10 - uVar14;
        puVar13 = *(undefined4 **)(iVar9 + uVar10 * 4);
      } while (puVar13 != (undefined4 *)0x0);
    }
    if (param_4 == 0) {
      return (undefined4 *)0x0;
    }
    if ((uint)param_2[3] >> (uint)(byte)((char)param_2[1] - 1) == 0) {
      iVar16 = uVar10 * 4;
      puVar13 = (undefined4 *)(iVar9 + iVar16);
    }
    else {
      bVar4 = (char)param_2[1] + 1;
      uVar5 = (uint)bVar4;
      iVar9 = 1 << uVar5;
      uVar10 = iVar9 - 1;
      pvVar2 = (void *)(**(code **)param_2[4])(4 << uVar5);
      if (pvVar2 == (void *)0x0) {
        return (undefined4 *)0x0;
      }
      memset(pvVar2,0,4 << uVar5);
      iVar16 = param_2[2];
      if (iVar16 == 0) {
        local_38 = (undefined4 *)*param_2;
      }
      else {
        local_38 = (undefined4 *)*param_2;
        puVar13 = local_38;
        do {
          puVar15 = puVar13 + 1;
          puVar13 = (undefined4 *)*puVar13;
          if (puVar13 != (undefined4 *)0x0) {
            pbVar6 = (byte *)*puVar13;
            uVar14 = *(uint *)(param_1 + 0x1f0);
            bVar1 = *pbVar6;
            while (bVar1 != 0) {
              uVar14 = (uint)bVar1 ^ uVar14 * 0xf4243;
              pbVar6 = pbVar6 + 1;
              bVar1 = *pbVar6;
            }
            uVar11 = uVar10 & uVar14;
            if (*(int *)((int)pvVar2 + uVar11 * 4) != 0) {
              uVar14 = (uVar10 & 0x3ff) >> 2 & (-iVar9 & uVar14) >> (uVar5 - 1 & 0xff) | 1;
              do {
                if (uVar11 < uVar14) {
                  uVar11 = (iVar9 + uVar11) - uVar14;
                }
                else {
                  uVar11 = uVar11 - uVar14;
                }
              } while (*(int *)((int)pvVar2 + uVar11 * 4) != 0);
            }
            *(undefined4 **)((int)pvVar2 + uVar11 * 4) = puVar13;
          }
          puVar13 = puVar15;
        } while (puVar15 != local_38 + iVar16);
      }
      (**(code **)(param_2[4] + 8))(local_38);
      uVar14 = uVar10 & uVar8;
      *(byte *)(param_2 + 1) = bVar4;
      iVar16 = uVar14 * 4;
      iVar7 = *(int *)((int)pvVar2 + uVar14 * 4);
      puVar13 = (undefined4 *)((int)pvVar2 + iVar16);
      *param_2 = (int)pvVar2;
      param_2[2] = iVar9;
      if (iVar7 != 0) {
        uVar5 = (-iVar9 & uVar8) >> (uVar5 - 1 & 0xff) & uVar10 >> 2 & 0xff | 1;
        do {
          if (uVar14 < uVar5) {
            uVar14 = (iVar9 + uVar14) - uVar5;
          }
          else {
            uVar14 = uVar14 - uVar5;
          }
          iVar16 = uVar14 * 4;
          puVar13 = (undefined4 *)((int)pvVar2 + iVar16);
        } while (*(int *)((int)pvVar2 + uVar14 * 4) != 0);
      }
    }
  }
  uVar3 = (**(code **)param_2[4])(param_4);
  iVar9 = *param_2;
  *puVar13 = uVar3;
  if (*(void **)(iVar9 + iVar16) == (void *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(*(void **)(iVar9 + iVar16),0,param_4);
  iVar9 = param_2[3];
  puVar13 = *(undefined4 **)(*param_2 + iVar16);
  *puVar13 = param_3;
  param_2[3] = iVar9 + 1;
  return puVar13;
}
