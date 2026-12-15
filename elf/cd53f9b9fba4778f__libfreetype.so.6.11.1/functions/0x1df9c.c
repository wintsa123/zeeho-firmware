// 功能：实现 FT_Bitmap_Embolden：处理相关业务逻辑；调用 FT_Bitmap_New、FT_Bitmap_Convert、FT_Bitmap_Done、memset、ft_mem_qrealloc，操作全局量 LAB_0001e20e，按多分支选择处理路径，包含循环遍历。
// 名称：FT_Bitmap_Embolden
// 地址：0x1df9c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Bitmap_Embolden(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  void *__s;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  void *pvVar14;
  undefined4 uVar15;
  int iVar16;
  int local_58;
  int local_54;
  int local_50;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if ((param_2 == (int *)0x0) || (param_2[3] == 0)) {
    return 6;
  }
  local_58 = (int)(param_3 + 0x20U) >> 6;
  local_54 = (int)(param_4 + 0x20U) >> 6;
  iVar8 = (int)(param_3 + 0x20U | param_4 + 0x20U) >> 6;
  if (iVar8 == 0) {
    return 0;
  }
  if (iVar8 < 0) {
    return 6;
  }
  iVar8 = *(byte *)((int)param_2 + 0x12) - 1;
  switch(iVar8) {
  case 0:
    uVar3 = param_2[2];
    iVar6 = *param_2;
    uVar15 = *param_1;
    iVar9 = param_2[1];
    iVar12 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    if (7 < local_58) {
      local_58 = 8;
    }
    goto switchD_0001e0d8_caseD_1;
  case 2:
  case 3:
    iVar8 = param_2[1] + local_58;
    if (*(byte *)((int)param_2 + 0x12) == 3) {
      iVar6 = iVar8 + 6;
      if (-1 < iVar8 + 3) {
        iVar6 = iVar8 + 3;
      }
      iVar6 = iVar6 >> 2;
    }
    else {
      iVar6 = (iVar8 + 1) / 2;
    }
    FT_Bitmap_New(&local_40);
    iVar8 = FT_Bitmap_Convert(param_1,param_2,&local_40,iVar6);
    if (iVar8 != 0) {
      return iVar8;
    }
    FT_Bitmap_Done(param_1,param_2);
    *param_2 = local_40;
    param_2[1] = iStack_3c;
    param_2[2] = iStack_38;
    param_2[3] = iStack_34;
    param_2[4] = local_30;
    param_2[5] = iStack_2c;
    iVar8 = *(byte *)((int)param_2 + 0x12) - 1;
    break;
  case 4:
    local_58 = local_58 * 3;
    goto LAB_0001e20e;
  case 5:
    local_54 = local_54 * 3;
LAB_0001e20e:
    uVar3 = param_2[2];
    iVar6 = *param_2;
    uVar15 = *param_1;
    iVar9 = param_2[1];
    iVar12 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    goto switchD_0001e0d8_caseD_2;
  case 6:
    return 0;
  }
  uVar3 = param_2[2];
  iVar6 = *param_2;
  uVar15 = *param_1;
  iVar9 = param_2[1];
  iVar12 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  switch(iVar8) {
  case 1:
switchD_0001e0d8_caseD_1:
    iVar8 = 1;
    uVar11 = (uint)(local_58 + 7 + iVar9) >> 3;
    break;
  case 2:
  case 5:
  case 6:
switchD_0001e0d8_caseD_2:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iVar8 = 8;
    uVar11 = iVar9 + local_58;
    break;
  case 3:
    iVar8 = 2;
    uVar11 = (uint)(local_58 + 3 + iVar9) >> 2;
    break;
  case 4:
    iVar8 = 4;
    uVar11 = (uint)(local_58 + 1 + iVar9) >> 1;
    break;
  default:
    return 0x12;
  }
  if (local_54 == 0 && (int)uVar11 <= iVar12) {
    uVar11 = iVar8 * (iVar9 + local_58);
    if ((int)uVar11 < iVar12 * 8) {
      pvVar13 = (void *)param_2[3];
      if (0 < iVar6) {
        pvVar14 = (void *)((int)pvVar13 + ((int)uVar11 >> 3) + 1);
        do {
          pvVar13 = (void *)((int)pvVar13 + iVar12);
          __s = (void *)((int)pvVar14 + -1);
          if ((uVar11 & 7) != 0) {
            *(byte *)((int)pvVar14 + -1) =
                 *(byte *)((int)pvVar14 + -1) & (byte)(0xff00 >> (uVar11 & 7));
            __s = pvVar14;
          }
          pvVar14 = (void *)((int)pvVar14 + iVar12);
          if (__s < pvVar13) {
            memset(__s,0,(int)pvVar13 - (int)__s);
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        pvVar13 = (void *)param_2[3];
        iVar6 = *param_2;
        uVar3 = param_2[2];
      }
      uVar11 = uVar3;
    }
    else {
      pvVar13 = (void *)param_2[3];
      uVar11 = uVar3;
    }
  }
  else {
    pvVar13 = (void *)ft_mem_qrealloc(uVar15,iVar6 + local_54,0,uVar11,0,&local_40);
    if (local_40 != 0) {
      return local_40;
    }
    uVar3 = iVar8 * iVar9 + 7U >> 3;
    if (param_2[2] < 1) {
      if (0 < *param_2) {
        iVar8 = 0;
        iVar6 = 0;
        pvVar14 = pvVar13;
        do {
          iVar8 = iVar8 + 1;
          memcpy(pvVar14,(void *)(param_2[3] + iVar6),uVar3);
          iVar6 = iVar6 + iVar12;
          pvVar14 = (void *)((int)pvVar14 + uVar11);
        } while (iVar8 < *param_2);
      }
    }
    else if (0 < *param_2) {
      pvVar14 = (void *)(uVar11 * local_54 + (int)pvVar13);
      iVar8 = 0;
      iVar6 = 0;
      do {
        iVar8 = iVar8 + 1;
        memcpy(pvVar14,(void *)(param_2[3] + iVar6),uVar3);
        pvVar14 = (void *)((int)pvVar14 + uVar11);
        iVar6 = iVar6 + iVar12;
      } while (iVar8 < *param_2);
    }
    ft_mem_free(uVar15,param_2[3]);
    param_2[3] = (int)pvVar13;
    if (param_2[2] < 0) {
      uVar11 = -uVar11;
    }
    iVar6 = *param_2;
    param_2[2] = uVar11;
  }
  if ((int)uVar11 < 1) {
    uVar11 = -uVar11;
    iVar8 = uVar11 * (iVar6 + -1);
  }
  else {
    iVar8 = uVar11 * local_54;
  }
  iVar8 = iVar8 + (int)pvVar13;
  if (0 < iVar6) {
    iVar9 = uVar11 - 1;
    local_50 = 0;
    do {
      if (iVar9 != -1) {
        iVar10 = (-2 - local_58) + uVar11;
        iVar6 = -iVar9;
        pbVar4 = (byte *)(iVar8 + iVar9);
        iVar12 = iVar9;
        do {
          iVar16 = iVar12 + -1;
          bVar1 = *pbVar4;
          iVar7 = iVar16;
          if (local_58 != 0) {
            do {
              if (*(char *)((int)param_2 + 0x12) == '\x01') {
                bVar2 = *pbVar4 | (byte)((int)(uint)bVar1 >> (iVar12 - iVar7 & 0xffU));
                *pbVar4 = bVar2;
                if (iVar12 != 0) {
                  *pbVar4 = bVar2 | pbVar4[-1] << (iVar6 + 8 + iVar7 & 0xffU);
                }
              }
              else {
                if (iVar7 < 0) break;
                uVar3 = (uint)*pbVar4 + (uint)*(byte *)(iVar8 + iVar7);
                if ((int)(short)param_2[4] <= (int)uVar3) {
                  *pbVar4 = (char)param_2[4] - 1;
                  break;
                }
                *pbVar4 = (byte)uVar3;
                if ((int)(short)param_2[4] - 1U == (uVar3 & 0xff)) break;
              }
              iVar7 = iVar7 + -1;
            } while (iVar10 != iVar7);
          }
          iVar10 = iVar10 + -1;
          iVar6 = iVar6 + 1;
          pbVar4 = pbVar4 + -1;
          iVar12 = iVar16;
        } while (iVar16 != -1);
      }
      if (local_54 == 0) {
        iVar6 = param_2[2];
      }
      else {
        iVar12 = 1;
        iVar6 = param_2[2];
        do {
          if (uVar11 != 0) {
            pbVar4 = (byte *)(iVar8 + -1);
            pbVar5 = (byte *)(~(iVar6 * iVar12) + iVar8);
            do {
              pbVar4 = pbVar4 + 1;
              pbVar5 = pbVar5 + 1;
              *pbVar5 = *pbVar5 | *pbVar4;
            } while ((byte *)(iVar8 + iVar9) != pbVar4);
            iVar6 = param_2[2];
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != local_54 + 1);
      }
      iVar8 = iVar8 + iVar6;
      iVar6 = *param_2;
      local_50 = local_50 + 1;
    } while (local_50 < iVar6);
  }
  *param_2 = iVar6 + local_54;
  param_2[1] = param_2[1] + local_58;
  return 0;
}
