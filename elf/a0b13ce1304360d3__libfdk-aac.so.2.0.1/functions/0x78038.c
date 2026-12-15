// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0007c730，操作全局量 LAB_00078072、LAB_000780be，根据条件分支处理，包含循环遍历。
// 名称：FUN_00078038
// 地址：0x78038
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00078038(int param_1,int *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  uint uVar12;
  byte bVar13;
  ushort uVar14;
  byte *pbVar15;
  undefined *puVar16;
  undefined *puVar17;
  int local_5c;
  int local_44;
  int local_34;
  byte local_30 [12];

  iVar4 = param_2[0x10];
  uVar9 = (uint)*(byte *)((int)param_2 + 5);
  uVar12 = (uint)*(byte *)(param_1 + 0x22);
  *param_2 = 0;
  if ((char)param_2[1] == '\0' && uVar9 == 1) {
    if ((param_4 & 1) == 0) {
      param_2[0x11] = 0;
      local_34 = 6;
      local_44 = 7;
      uVar12 = 0;
    }
    else {
      uVar12 = param_2[0x11];
      if (uVar12 != 1) goto LAB_00078072;
      local_34 = 5;
      local_44 = 6;
    }
  }
  else {
    param_2[0x11] = uVar12;
    if (uVar12 == 1) {
      local_34 = 5;
      local_44 = 6;
    }
    else {
LAB_00078072:
      local_34 = 6;
      local_44 = 7;
    }
    if (uVar9 == 0) goto LAB_000780be;
  }
  iVar7 = 0;
  pbVar8 = (byte *)((int)param_2 + 0xf);
  pbVar15 = local_30;
  do {
    pbVar10 = pbVar8 + 1;
    bVar13 = *(byte *)((uint)*pbVar8 + param_1 + 0x28);
    iVar7 = iVar7 + (uint)bVar13;
    *param_2 = iVar7;
    *pbVar15 = bVar13;
    pbVar8 = pbVar10;
    pbVar15 = pbVar15 + 1;
  } while ((int)(pbVar10 + (-0xf - (int)param_2)) < (int)uVar9);
  if (0x1c0 < iVar7) {
    return 0;
  }
LAB_000780be:
  if (iVar4 == 2) {
    if (uVar12 == 0) {
      iVar7 = 1;
      puVar17 = &DAT_000c0fe0;
      puVar16 = &DAT_000c1040;
    }
    else {
      iVar7 = 1;
      puVar17 = &DAT_000c0e88;
      puVar16 = &DAT_000c0eb8;
    }
  }
  else if (uVar12 == 0) {
    puVar17 = &DAT_000c10a0;
    puVar16 = &DAT_000c1190;
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    puVar17 = &DAT_000c0ee8;
    puVar16 = &DAT_000c0f64;
  }
  local_5c = 0;
  *(undefined1 *)(param_2 + 0xf9) = 0;
  if (uVar9 != 0) {
    puVar6 = param_3 + 2;
    uVar12 = 0;
    pbVar8 = (byte *)((int)param_2 + 0x21);
    do {
      uVar5 = (uint)*pbVar8;
      if (uVar5 == 0) {
        uVar5 = param_3[1];
        if (iVar4 == 2) {
          uVar3 = local_34 - uVar5;
          uVar2 = 0;
          if ((int)uVar3 < 1) {
            uVar3 = *param_3;
          }
          else {
            if (uVar3 != 0x20) {
              uVar2 = *param_3 << (uVar3 & 0xff);
            }
            uVar3 = FUN_00099df8(puVar6);
            uVar5 = param_3[1] + 0x20;
            *param_3 = uVar3;
          }
          param_3[1] = uVar5 - local_34;
          *(short *)((int)param_2 + (local_5c + 0x28) * 2) =
               (short)(((uVar3 >> (uVar5 - local_34 & 0xff) | uVar2) & (&DAT_000c5e24)[local_34]) <<
                      iVar7);
          uVar5 = (uint)*pbVar8;
        }
        else {
          uVar2 = local_44 - uVar5;
          if ((int)uVar2 < 1) {
            uVar2 = *param_3;
            uVar14 = (ushort)*pbVar8;
          }
          else {
            if (uVar2 == 0x20) {
              uVar14 = 0;
            }
            else {
              uVar14 = (ushort)(*param_3 << (uVar2 & 0xff));
            }
            uVar2 = FUN_00099df8(puVar6);
            uVar5 = param_3[1] + 0x20;
            *param_3 = uVar2;
          }
          param_3[1] = uVar5 - local_44;
          *(ushort *)((int)param_2 + (local_5c + 0x28) * 2) =
               ((ushort)(uVar2 >> (uVar5 - local_44 & 0xff)) | uVar14) &
               (ushort)(&DAT_000c5e24)[local_44];
          uVar5 = (uint)*pbVar8;
        }
      }
      uVar2 = (uint)local_30[uVar12];
      if ((int)(1 - uVar5) < (int)uVar2) {
        puVar11 = (undefined2 *)((int)param_2 + (local_5c + 0x28 + (1 - uVar5)) * 2);
        while( true ) {
          if (uVar5 == 0) {
            iVar1 = FUN_0007c730(puVar17,param_3);
            *puVar11 = (short)(iVar1 << iVar7);
          }
          else {
            iVar1 = FUN_0007c730(puVar16,param_3);
            *puVar11 = (short)(iVar1 << iVar7);
          }
          if ((undefined2 *)((int)param_2 + (uVar2 + local_5c) * 2 + 0x50) == puVar11 + 1) break;
          puVar11 = puVar11 + 1;
          uVar5 = (uint)*pbVar8;
        }
      }
      local_5c = uVar2 + local_5c;
      if ((param_4 & 0x404) == 0x404) {
        if (param_3[1] == 0) {
          uVar5 = FUN_00099df8(puVar6);
          param_3[1] = 0x1f;
          uVar2 = uVar5 >> 0x1f;
          *param_3 = uVar5;
        }
        else {
          uVar5 = param_3[1] - 1;
          param_3[1] = uVar5;
          uVar2 = *param_3 >> (uVar5 & 0xff) & 1;
        }
        *(byte *)(param_2 + 0xf9) = *(byte *)(param_2 + 0xf9) | (byte)(uVar2 << (uVar12 & 0xff));
        if (uVar2 == 0) {
          pbVar8[0x3c4] = 0;
        }
        else {
          uVar5 = param_3[1];
          if ((int)(2 - uVar5) < 1) {
            uVar2 = *param_3;
            bVar13 = 0;
          }
          else {
            bVar13 = (byte)(*param_3 << (2 - uVar5 & 0xff));
            uVar2 = FUN_00099df8(puVar6);
            uVar5 = param_3[1] + 0x20;
            *param_3 = uVar2;
          }
          param_3[1] = uVar5 - 2;
          pbVar8[0x3c4] = ((byte)(uVar2 >> (uVar5 - 2 & 0xff)) | bVar13) & 3;
        }
      }
      uVar12 = uVar12 + 1;
      pbVar8 = pbVar8 + 1;
    } while (uVar9 != uVar12);
  }
  return 1;
}
