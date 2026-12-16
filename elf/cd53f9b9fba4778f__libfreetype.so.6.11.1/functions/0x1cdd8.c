// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Raccess_Get_HeaderInfo、FT_Raccess_Get_DataOffsets、FUN_00050794、FT_Stream_Seek、FT_Stream_ReadULong，使用字符串 "truetype"，并访问全局量 LAB_0001ce7a，根据条件分支处理。
// 名称：FUN_0001cdd8
// 地址：0x1cdd8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001cdd8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 *param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  undefined1 uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *local_5c;
  int local_58;
  int local_50;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  uVar12 = *param_1;
  iVar2 = FT_Raccess_Get_HeaderInfo();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FT_Raccess_Get_DataOffsets
                    (param_1,param_2,local_3c,local_38,0x504f5354,&local_34,&local_30);
  if (iVar2 != 0) {
    iVar3 = FT_Raccess_Get_DataOffsets
                      (param_1,param_2,local_3c,local_38,0x73666e74,&local_34,&local_30);
    iVar2 = local_30;
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_00050794(param_4,local_30);
    iVar3 = extraout_r1;
    if (extraout_r1 == -1) {
      iVar3 = 0;
    }
    if (iVar3 < iVar2) {
      iVar2 = *(int *)(local_34 + iVar3 * 4);
      uVar15 = *param_1;
      local_2c[0] = FT_Stream_Seek(param_2,iVar2);
      if (local_2c[0] == 0) {
        iVar4 = FT_Stream_ReadULong(param_2,local_2c);
        if (local_2c[0] == 0) {
          if (iVar4 == -1) {
            ft_mem_free(uVar12,local_34);
            return 1;
          }
          local_2c[0] = FUN_0001cc04(param_1,param_2,iVar3,param_5);
          if (local_2c[0] == 0) {
            ft_mem_free(uVar12,local_34);
          }
          else {
            iVar2 = FT_Stream_Seek(param_2,iVar2 + 4);
            if (iVar2 == 0) {
              __s1 = (void *)ft_mem_alloc(uVar15,iVar4,local_2c);
              iVar2 = local_2c[0];
              if (local_2c[0] != 0) {
                ft_mem_free(uVar12,local_34);
                return iVar2;
              }
              local_2c[0] = FT_Stream_Read(param_2,__s1,iVar4);
              if (local_2c[0] != 0) goto LAB_0001ce7a;
              if (iVar4 < 5) {
                pcVar10 = "truetype";
              }
              else {
                iVar2 = memcmp(__s1,&DAT_0005088c,4);
                if (iVar2 == 0) {
                  pcVar10 = "cff";
                }
                else {
                  pcVar10 = "truetype";
                }
              }
              local_2c[0] = FUN_0001cb44(param_1,__s1,iVar4,0,pcVar10,param_5);
            }
            iVar2 = local_2c[0];
            ft_mem_free(uVar12,local_34);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          *(int *)*param_5 = local_30;
          return 0;
        }
      }
LAB_0001ce7a:
      iVar2 = local_2c[0];
      ft_mem_free(uVar12,local_34);
      return iVar2;
    }
LAB_0001cef4:
    ft_mem_free(uVar12);
    return 1;
  }
  local_2c[0] = 1;
  if (1 < param_4 + 1U) goto LAB_0001cef4;
  uVar15 = *param_1;
  if (local_30 < 1) {
    puVar5 = (undefined1 *)ft_mem_alloc(uVar15,2,local_2c);
    iVar2 = local_2c[0];
    if (local_2c[0] != 0) goto LAB_0001cede;
    puVar5[1] = 1;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    *puVar5 = 0x80;
  }
  else {
    local_5c = (undefined4 *)(local_34 + -4);
    iVar3 = 0;
    iVar4 = 0;
    puVar16 = local_5c;
    do {
      puVar16 = puVar16 + 1;
      local_2c[0] = FT_Stream_Seek(param_2,*puVar16);
      iVar4 = iVar4 + 1;
      iVar2 = local_2c[0];
      if (local_2c[0] != 0) goto LAB_0001cede;
      iVar2 = FT_Stream_ReadULong(param_2,local_2c);
      iVar3 = iVar3 + iVar2 + 6;
      iVar2 = local_2c[0];
      if (local_2c[0] != 0) goto LAB_0001cede;
    } while (local_30 != iVar4);
    puVar5 = (undefined1 *)ft_mem_alloc(uVar15,iVar3 + 2,local_2c);
    iVar2 = local_2c[0];
    if (local_2c[0] != 0) goto LAB_0001cede;
    *puVar5 = 0x80;
    iVar14 = 6;
    iVar4 = 2;
    local_50 = 1;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    local_58 = local_2c[0];
    puVar5[1] = 1;
    iVar2 = 0;
    do {
      local_5c = local_5c + 1;
      local_2c[0] = FT_Stream_Seek(param_2,*local_5c);
      if (local_2c[0] != 0) goto LAB_0001d0da;
      iVar6 = FT_Stream_ReadULong(param_2,local_2c);
      if ((local_2c[0] != 0) || (iVar7 = FT_Stream_ReadUShort(param_2,local_2c), local_2c[0] != 0))
      {
        iVar2 = local_2c[0];
        goto LAB_0001cede;
      }
      iVar13 = iVar7 >> 8;
      if (iVar13 != 0) {
        iVar8 = 0;
        if (2 < iVar6) {
          iVar8 = iVar6 + -2;
        }
        if (local_50 == iVar13) {
          iVar6 = iVar14;
          iVar2 = iVar2 + iVar8;
        }
        else {
          if (iVar3 <= iVar4) goto LAB_0001d0da;
          iVar11 = iVar4 + 1;
          iVar17 = iVar4 + 2;
          iVar6 = iVar4 + 3;
          uVar1 = (undefined1)((uint)iVar2 >> 8);
          puVar5[iVar4] = (char)iVar2;
          puVar5[iVar11] = uVar1;
          uVar9 = (undefined1)((uint)iVar2 >> 0x10);
          puVar5[iVar17] = uVar9;
          puVar5[iVar6] = (char)((uint)iVar2 >> 0x18);
          if (iVar13 == 5) {
            if (iVar3 < iVar14) goto LAB_0001d0da;
            puVar5[iVar14] = 0x80;
            puVar5[iVar14 + 1] = 3;
            goto LAB_0001d178;
          }
          if (iVar3 <= iVar14 + 3) goto LAB_0001d0da;
          iVar4 = iVar14 + 2;
          iVar6 = iVar14 + 6;
          puVar5[iVar14] = 0x80;
          puVar5[iVar14 + 1] = (char)((uint)iVar7 >> 8);
          puVar5[iVar4] = 0;
          puVar5[iVar14 + 3] = 0;
          puVar5[iVar14 + 4] = 0;
          puVar5[iVar14 + 5] = 0;
          iVar2 = iVar8;
        }
        local_2c[0] = 1;
        if (((iVar3 < iVar6) || (iVar14 = iVar8 + iVar6, iVar3 < iVar14)) ||
           (local_2c[0] = FT_Stream_Read(param_2,puVar5 + iVar6), local_2c[0] != 0))
        goto LAB_0001d0da;
        local_50 = iVar13;
      }
      local_58 = local_58 + 1;
    } while (local_30 != local_58);
    if (iVar14 <= iVar3) {
      puVar5[iVar14] = 0x80;
      puVar5[iVar14 + 1] = 3;
      if (iVar4 < iVar3) {
        iVar11 = iVar4 + 1;
        iVar17 = iVar4 + 2;
        iVar6 = iVar4 + 3;
        uVar1 = (undefined1)((uint)iVar2 >> 8);
        uVar9 = (undefined1)((uint)iVar2 >> 0x10);
LAB_0001d178:
        local_5c = (undefined4 *)(puVar5 + iVar4);
        *(char *)local_5c = (char)iVar2;
        puVar5[iVar11] = uVar1;
        puVar5[iVar17] = uVar9;
        puVar5[iVar6] = (char)((uint)iVar2 >> 0x18);
        iVar2 = FUN_0001cb44(param_1,puVar5,iVar14 + 2,0,"type1",param_5);
        goto LAB_0001cede;
      }
    }
  }
LAB_0001d0da:
  ft_mem_free(uVar15,puVar5);
  iVar2 = local_2c[0];
LAB_0001cede:
  ft_mem_free(uVar12,local_34);
  if (iVar2 == 0) {
    *(undefined4 *)*param_5 = 1;
    return 0;
  }
  return iVar2;
}
