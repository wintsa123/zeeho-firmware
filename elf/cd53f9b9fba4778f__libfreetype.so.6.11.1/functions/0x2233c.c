// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Pos、FT_Stream_ReadFields、ft_mem_alloc、FT_Stream_Seek、FT_Stream_EnterFrame，使用字符串 "Weight"，并访问全局量 DAT_00050adc，根据条件分支处理。
// 名称：FUN_0002233c
// 地址：0x2233c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002233c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint local_54;
  int local_50;
  int local_4c;
  ushort local_48;
  short local_46;
  ushort local_44;
  short local_42;
  ushort local_40;
  ushort local_3e;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  ushort local_2a;

  uVar16 = *(undefined4 *)(param_1 + 100);
  uVar14 = *(undefined4 *)(param_1 + 0x68);
  local_50 = 0;
  if (*(int *)(param_1 + 0x2a4) == 0) {
    local_50 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,uVar14,&local_54);
    if (local_50 != 0) {
      return local_50;
    }
    local_50 = (**(code **)(param_1 + 0x1fc))(param_1,0x66766172,uVar14,&local_54);
    if (local_50 != 0) {
      return local_50;
    }
    iVar7 = FT_Stream_Pos(uVar14);
    local_50 = FT_Stream_ReadFields(uVar14,&DAT_00050adc,&local_4c);
    if (local_50 != 0) {
      return local_50;
    }
    if ((((local_4c != 0x10000) || (local_46 != 2)) || (local_42 != 0x14)) ||
       (((uVar11 = (uint)local_44, 0x3ffe < uVar11 || ((uint)local_3e != (uVar11 + 1) * 4)) ||
        ((0x7eff < local_40 ||
         (local_54 < (uint)local_3e * (uint)local_40 + uVar11 * 0x14 + (uint)local_48)))))) {
      return 8;
    }
    iVar15 = ft_mem_alloc(uVar16,0x28,&local_50);
    *(int *)(param_1 + 0x2a4) = iVar15;
    if (local_50 != 0) {
      return local_50;
    }
    iVar2 = ((uint)local_44 * (uint)local_40 + 5) * 4 + (uint)local_44 * 0x1d + (uint)local_40 * 8;
    *(int *)(iVar15 + 0xc) = iVar2;
    puVar4 = (uint *)ft_mem_alloc(uVar16,iVar2,&local_50);
    if (local_50 != 0) {
      return local_50;
    }
    uVar11 = (uint)local_44;
    uVar17 = (uint)local_40;
    puVar5 = puVar4 + 5 + uVar11 * 6;
    *(uint **)(*(int *)(param_1 + 0x2a4) + 8) = puVar4;
    *puVar4 = uVar11;
    puVar4[2] = uVar17;
    puVar4[3] = (uint)(puVar4 + 5);
    puVar8 = puVar5 + uVar17 * 2;
    puVar4[1] = 0xffffffff;
    puVar4[4] = (uint)puVar5;
    if (uVar17 != 0) {
      uVar12 = 0;
      puVar13 = puVar8;
      do {
        puVar5[uVar12 * 2] = (uint)puVar13;
        uVar12 = uVar12 + 1;
        puVar13 = puVar13 + uVar11;
      } while (uVar12 != uVar17);
      puVar8 = (uint *)(uVar11 * 4 * uVar12 + (int)puVar8);
    }
    if (uVar11 != 0) {
      puVar13 = (uint *)((int)puVar8 + uVar11 * 5);
      puVar5 = puVar4;
      do {
        puVar5[5] = (uint)puVar8;
        puVar8 = (uint *)((int)puVar8 + 5);
        puVar5 = puVar5 + 6;
      } while (puVar8 != puVar13);
    }
    iVar7 = FT_Stream_Seek(uVar14,(uint)local_48 + iVar7);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (local_44 != 0) {
      iVar7 = 0;
      piVar1 = (int *)puVar4[3];
      do {
        local_50 = 0;
        iVar15 = FT_Stream_ReadFields(uVar14,&DAT_00050b00,&local_3c);
        iVar7 = iVar7 + 1;
        if (iVar15 != 0) {
          return iVar15;
        }
        piVar1[4] = local_3c;
        piVar1[1] = local_38;
        piVar1[2] = local_34;
        piVar1[5] = (uint)local_2a;
        piVar1[3] = local_30;
        *(char *)*piVar1 = (char)((uint)local_3c >> 0x18);
        *(char *)(*piVar1 + 1) = (char)*(undefined2 *)((int)piVar1 + 0x12);
        *(char *)(*piVar1 + 2) = (char)((uint)piVar1[4] >> 8);
        *(char *)(*piVar1 + 3) = (char)piVar1[4];
        *(undefined1 *)(*piVar1 + 4) = 0;
        piVar1 = piVar1 + 6;
      } while (iVar7 < (int)(uint)local_44);
    }
    local_50 = 0;
    piVar1 = (int *)puVar4[4];
    for (iVar7 = 0; iVar7 < (int)(uint)local_40; iVar7 = iVar7 + 1) {
      local_50 = FT_Stream_EnterFrame(uVar14,(local_44 + 1) * 4);
      if (local_50 != 0) {
        return local_50;
      }
      iVar15 = FT_Stream_GetUShort(uVar14);
      piVar1[1] = iVar15;
      FT_Stream_GetUShort(uVar14);
      iVar15 = 0;
      if (local_44 != 0) {
        do {
          uVar6 = FT_Stream_GetULong(uVar14);
          *(undefined4 *)(*piVar1 + iVar15 * 4) = uVar6;
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)(uint)local_44);
      }
      FT_Stream_ExitFrame(uVar14);
      piVar1 = piVar1 + 2;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)ft_mem_alloc(uVar16,*(undefined4 *)(*(int *)(param_1 + 0x2a4) + 0xc),&local_50);
    if (local_50 != 0) {
      return local_50;
    }
    memcpy(piVar1,*(void **)(*(int *)(param_1 + 0x2a4) + 8),
           *(size_t *)(*(int *)(param_1 + 0x2a4) + 0xc));
    iVar7 = *piVar1;
    iVar15 = piVar1[2];
    piVar1[3] = (int)(piVar1 + 5);
    piVar3 = piVar1 + 5 + iVar7 * 6;
    piVar9 = piVar3 + iVar15 * 2;
    piVar1[4] = (int)piVar3;
    if (iVar15 != 0) {
      iVar2 = 0;
      piVar10 = piVar9;
      do {
        piVar3[iVar2 * 2] = (int)piVar10;
        iVar2 = iVar2 + 1;
        piVar10 = piVar10 + iVar7;
      } while (iVar15 != iVar2);
      piVar9 = (int *)(iVar7 * 4 * iVar15 + (int)piVar9);
    }
    if (iVar7 != 0) {
      piVar3 = (int *)((int)piVar9 + iVar7 * 5);
      piVar10 = piVar1 + 0xb;
      do {
        iVar7 = piVar10[-2];
        piVar10[-6] = (int)piVar9;
        if (iVar7 == 0x77676874) {
          piVar10[-6] = (int)"Weight";
        }
        else if (iVar7 == 0x77647468) {
          piVar10[-6] = (int)"Width";
        }
        else if (iVar7 == 0x6f70737a) {
          piVar10[-6] = (int)"OpticalSize";
        }
        else if (iVar7 == 0x736c6e74) {
          piVar10[-6] = (int)"Slant";
        }
        piVar9 = (int *)((int)piVar9 + 5);
        piVar10 = piVar10 + 6;
      } while (piVar3 != piVar9);
    }
    *param_2 = piVar1;
  }
  return local_50;
}
