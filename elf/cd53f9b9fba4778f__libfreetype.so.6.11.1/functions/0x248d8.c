// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002233c、FT_Stream_Pos、FT_Stream_ReadFields、ft_mem_realloc、FT_Stream_EnterFrame，操作全局量 DAT_00050d6c、LAB_00024920，根据条件分支处理，包含循环遍历。
// 名称：FUN_000248d8
// 地址：0x248d8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000248d8(int param_1,int param_2,void *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  void *pvVar13;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  ushort local_38;
  ushort local_36;
  int local_34;
  ushort local_30;
  ushort local_2e;
  int local_2c;

  piVar9 = *(int **)(param_1 + 0x2a4);
  uVar10 = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)(param_1 + 0x2a0) = 0;
  local_48 = 0;
  if (piVar9 == (int *)0x0) {
    iVar6 = FUN_0002233c(param_1,0);
    if (iVar6 != 0) {
      return iVar6;
    }
    piVar9 = *(int **)(param_1 + 0x2a4);
  }
  local_48 = 0;
  if (*(int *)piVar9[2] != param_2) {
    return 6;
  }
  if (param_2 != 0) {
    piVar5 = (int *)((int)param_3 + -4);
    iVar6 = 0;
    do {
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + 1;
      if (0x20000 < *piVar5 + 0x10000U) {
        return 6;
      }
    } while (param_2 != iVar6);
  }
  if (piVar9[9] == 0) {
    iVar6 = *(int *)(param_1 + 0x68);
    uVar11 = *(undefined4 *)(iVar6 + 0x1c);
    local_44 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,iVar6,auStack_40);
    if (local_44 != 0) {
      return local_44;
    }
    iVar2 = FT_Stream_Pos(iVar6);
    local_44 = FT_Stream_ReadFields(iVar6,&DAT_00050d6c,&local_3c);
    if (local_44 != 0) {
      return local_44;
    }
    piVar9[6] = (uint)local_36;
    piVar9[8] = (uint)local_30;
    if ((local_3c != 0x10000) || (local_38 != *(ushort *)piVar9[2])) {
      return 8;
    }
    iVar3 = ft_mem_realloc(uVar11,4,0,local_30 + 1,0,&local_44);
    piVar9[9] = iVar3;
    if (local_44 != 0) {
      return local_44;
    }
    if ((local_2e & 1) == 0) {
      iVar3 = FT_Stream_EnterFrame(iVar6,(piVar9[8] + 1) * 2);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar8 = 0;
      local_44 = 0;
      do {
        iVar3 = FT_Stream_GetUShort(iVar6);
        uVar4 = piVar9[8];
        *(int *)(piVar9[9] + uVar8 * 4) = local_2c + iVar2 + iVar3 * 2;
        uVar8 = uVar8 + 1;
      } while (uVar8 <= uVar4);
    }
    else {
      iVar3 = FT_Stream_EnterFrame(iVar6,(piVar9[8] + 1) * 4);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar8 = 0;
      local_44 = 0;
      do {
        iVar3 = FT_Stream_GetULong(iVar6);
        uVar4 = piVar9[8];
        *(int *)(piVar9[9] + uVar8 * 4) = local_2c + iVar2 + iVar3;
        uVar8 = uVar8 + 1;
      } while (uVar8 <= uVar4);
    }
    FT_Stream_ExitFrame(iVar6);
    if (piVar9[6] != 0) {
      iVar3 = ft_mem_realloc(uVar11,4,0,piVar9[6] * (uint)local_38,0,&local_44);
      piVar9[7] = iVar3;
      if (local_44 != 0) {
        return local_44;
      }
      local_44 = FT_Stream_Seek(iVar6,local_34 + iVar2);
      if (local_44 != 0) {
        return local_44;
      }
      iVar2 = FT_Stream_EnterFrame(iVar6,piVar9[6] * (uint)local_38 * 2);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar4 = piVar9[6];
      local_44 = 0;
      for (uVar8 = 0; uVar8 < uVar4; uVar8 = uVar8 + 1) {
        uVar12 = 0;
        if (local_38 != 0) {
          do {
            sVar1 = FT_Stream_GetUShort(iVar6);
            iVar2 = uVar8 * local_38 + uVar12;
            uVar12 = uVar12 + 1;
            *(int *)(piVar9[7] + iVar2 * 4) = (int)sVar1 << 2;
          } while (uVar12 < local_38);
          uVar4 = piVar9[6];
        }
      }
      FT_Stream_ExitFrame(iVar6);
    }
    local_48 = local_44;
    if (local_44 != 0) {
      return local_44;
    }
  }
  pvVar13 = (void *)piVar9[1];
  if (pvVar13 == (void *)0x0) {
    pvVar13 = (void *)ft_mem_realloc(uVar10,4,0,param_2,0,&local_48);
    piVar9[1] = (int)pvVar13;
    if (local_48 == 0) {
      *piVar9 = param_2;
      memcpy(pvVar13,param_3,param_2 << 2);
      *(undefined1 *)(param_1 + 0x2a0) = 1;
      if (*(int *)(param_1 + 0x288) != 0) {
        FUN_00023f24(param_1,*(undefined4 *)(param_1 + 0x68));
      }
    }
  }
  else {
    piVar5 = (int *)((int)pvVar13 + -4);
    piVar7 = (int *)((int)param_3 + -4);
    iVar6 = 0;
    if (param_2 != 0) {
      do {
        piVar5 = piVar5 + 1;
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
        if (*piVar5 != *piVar7) {
          *piVar9 = param_2;
          memcpy(pvVar13,param_3,param_2 << 2);
          *(undefined1 *)(param_1 + 0x2a0) = 1;
          if (*(int *)(param_1 + 0x288) != 0) {
            ft_mem_free(uVar10);
            *(undefined4 *)(param_1 + 0x288) = 0;
            FUN_00024224(param_1,*(undefined4 *)(param_1 + 0x68));
            return local_48;
          }
          goto LAB_00024920;
        }
      } while (param_2 != iVar6);
    }
    *piVar9 = param_2;
    memcpy(pvVar13,param_3,param_2 << 2);
    *(undefined1 *)(param_1 + 0x2a0) = 1;
  }
LAB_00024920:
  return local_48;
}
