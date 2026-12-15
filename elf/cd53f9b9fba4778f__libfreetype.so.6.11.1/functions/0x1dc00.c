// 功能：实现 FT_Bitmap_Convert：转换、编码或序列化数据；调用 FUN_00050794、ft_mem_qrealloc、memcpy、ft_gray_for_premultiplied_srgb_bgra，操作全局量 LAB_0001de22，按多分支选择处理路径，包含循环遍历。
// 名称：FT_Bitmap_Convert
// 地址：0x1dc00
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Bitmap_Convert(undefined4 *param_1,uint *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int extraout_r1;
  undefined1 *puVar3;
  byte *pbVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  void *__src;
  undefined1 *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  size_t __n;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  int local_2c [2];

  local_2c[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  uVar5 = *(byte *)((int)param_2 + 0x12) - 1;
  if (uVar5 < 7) {
    uVar13 = *param_1;
    *(undefined1 *)((int)param_3 + 0x12) = 2;
    iVar12 = param_3[2] * *param_3;
    uVar5 = *param_2;
    param_3[1] = param_2[1];
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    uVar9 = param_2[1];
    *param_3 = uVar5;
    if ((0 < param_4) && (FUN_00050794(uVar9,param_4), extraout_r1 != 0)) {
      uVar9 = uVar9 + (param_4 - extraout_r1);
    }
    param_3[2] = uVar9;
    if ((0 < (int)uVar9) && ((int)((ulonglong)uVar9 * (ulonglong)uVar5 >> 0x20) != 0)) {
      return 6;
    }
    if (iVar12 < (int)(uVar9 * uVar5)) {
      uVar5 = ft_mem_qrealloc(uVar13,1,iVar12,uVar9 * uVar5,param_3[3],local_2c);
      param_3[3] = uVar5;
      if (local_2c[0] != 0) {
        return local_2c[0];
      }
    }
    uVar5 = *(byte *)((int)param_2 + 0x12) - 1;
  }
  else {
    local_2c[0] = 6;
  }
  switch(uVar5) {
  case 0:
    uVar5 = *param_2;
    pbVar17 = (byte *)param_2[3];
    puVar10 = (undefined1 *)param_3[3];
    *(undefined2 *)(param_3 + 4) = 2;
    if (0 < (int)uVar5) {
      do {
        uVar9 = param_2[1];
        iVar12 = (int)uVar9 >> 3;
        if (iVar12 < 1) {
          puVar3 = puVar10;
          pbVar18 = pbVar17;
        }
        else {
          pbVar18 = pbVar17 + -1;
          puVar3 = puVar10;
          do {
            pbVar18 = pbVar18 + 1;
            bVar1 = *pbVar18;
            uVar9 = (uint)bVar1;
            *puVar3 = (char)((int)uVar9 >> 7);
            puVar3[2] = (char)((uVar9 & 0x3f) >> 5);
            puVar3[3] = (char)((uVar9 & 0x1f) >> 4);
            puVar3[4] = (char)((uVar9 & 0xf) >> 3);
            puVar3[1] = (char)((uVar9 & 0x7f) >> 6);
            puVar3[5] = (char)((uVar9 & 7) >> 2);
            puVar3[6] = (char)((uVar9 & 3) >> 1);
            puVar3[7] = bVar1 & 1;
            puVar3 = puVar3 + 8;
          } while (pbVar17 + iVar12 + -1 != pbVar18);
          uVar9 = param_2[1];
          puVar3 = puVar10 + iVar12 * 8;
          pbVar18 = pbVar17 + iVar12;
        }
        if ((uVar9 & 7) != 0) {
          uVar14 = (uint)*pbVar18;
          puVar15 = puVar3;
          do {
            puVar19 = puVar15 + 1;
            *puVar15 = (char)((uVar14 & 0xff) >> 7);
            uVar14 = uVar14 << 1;
            puVar15 = puVar19;
          } while (puVar19 != puVar3 + (uVar9 & 7));
        }
        uVar5 = uVar5 - 1;
        pbVar17 = pbVar17 + param_2[2];
        puVar10 = puVar10 + param_3[2];
      } while (uVar5 != 0);
    }
    break;
  case 1:
  case 4:
  case 5:
    uVar9 = *param_2;
    __n = param_2[1];
    uVar14 = param_2[2];
    __src = (void *)param_2[3];
    *(undefined2 *)(param_3 + 4) = 0x100;
    uVar5 = param_3[2];
    pvVar6 = (void *)param_3[3];
    if (0 < (int)uVar9) {
      do {
        pvVar6 = memcpy(pvVar6,__src,__n);
        uVar9 = uVar9 - 1;
        pvVar6 = (void *)((int)pvVar6 + uVar5);
        __src = (void *)((int)__src + uVar14);
      } while (uVar9 != 0);
      return local_2c[0];
    }
    break;
  case 2:
    uVar5 = *param_2;
    pbVar17 = (byte *)param_2[3];
    puVar10 = (undefined1 *)param_3[3];
    *(undefined2 *)(param_3 + 4) = 4;
    if (0 < (int)uVar5) {
      uVar9 = param_2[1];
      while( true ) {
        iVar12 = (int)uVar9 >> 2;
        pbVar18 = pbVar17;
        puVar3 = puVar10;
        if (0 < iVar12) {
          pbVar18 = pbVar17 + -1;
          do {
            pbVar18 = pbVar18 + 1;
            bVar1 = *pbVar18;
            uVar9 = (uint)bVar1;
            puVar3[1] = (char)((uVar9 & 0x3f) >> 4);
            *puVar3 = (char)((int)uVar9 >> 6);
            puVar3[2] = (char)((uVar9 & 0xf) >> 2);
            puVar3[3] = bVar1 & 3;
            puVar3 = puVar3 + 4;
          } while (pbVar17 + iVar12 + -1 != pbVar18);
          uVar9 = param_2[1];
          pbVar18 = pbVar17 + iVar12;
          puVar3 = puVar10 + iVar12 * 4;
        }
        if ((uVar9 & 3) != 0) {
          uVar14 = (uint)*pbVar18;
          puVar15 = puVar3;
          do {
            puVar19 = puVar15 + 1;
            *puVar15 = (char)((uVar14 & 0xff) >> 6);
            uVar14 = uVar14 << 2;
            puVar15 = puVar19;
          } while (puVar19 != puVar3 + (uVar9 & 3));
        }
        uVar5 = uVar5 - 1;
        pbVar17 = pbVar17 + param_2[2];
        puVar10 = puVar10 + param_3[2];
        if (uVar5 == 0) break;
        uVar9 = param_2[1];
      }
    }
    break;
  case 3:
    uVar5 = *param_2;
    pbVar17 = (byte *)param_2[3];
    pbVar18 = (byte *)param_3[3];
    *(undefined2 *)(param_3 + 4) = 0x10;
    if (0 < (int)uVar5) {
      uVar9 = param_2[1];
      iVar12 = (int)uVar9 >> 1;
      pbVar4 = pbVar17;
      pbVar11 = pbVar18;
      if (iVar12 < 1) goto LAB_0001de22;
      do {
        pbVar4 = pbVar17 + -1;
        pbVar11 = pbVar18;
        do {
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
          pbVar11[1] = bVar1 & 0xf;
          *pbVar11 = (byte)((int)(uint)bVar1 >> 4);
          pbVar11 = pbVar11 + 2;
        } while (pbVar17 + iVar12 + -1 != pbVar4);
        uVar9 = param_2[1];
        pbVar4 = pbVar17 + iVar12;
        pbVar11 = pbVar18 + iVar12 * 2;
        while( true ) {
          if ((int)(uVar9 << 0x1f) < 0) {
            *pbVar11 = *pbVar4 >> 4;
          }
          uVar5 = uVar5 - 1;
          pbVar17 = pbVar17 + param_2[2];
          pbVar18 = pbVar18 + param_3[2];
          if (uVar5 == 0) {
            return local_2c[0];
          }
          uVar9 = param_2[1];
          iVar12 = (int)uVar9 >> 1;
          pbVar4 = pbVar17;
          pbVar11 = pbVar18;
          if (0 < iVar12) break;
LAB_0001de22:
          pbVar17 = pbVar4;
          pbVar18 = pbVar11;
        }
      } while( true );
    }
    break;
  case 6:
    uVar9 = *param_2;
    uVar5 = param_2[2];
    uVar14 = param_2[3];
    uVar16 = param_3[2];
    puVar10 = (undefined1 *)param_3[3];
    *(undefined2 *)(param_3 + 4) = 0x100;
    if (0 < (int)uVar9) {
      do {
        uVar8 = param_2[1];
        if (0 < (int)uVar8) {
          uVar7 = uVar14;
          puVar3 = puVar10;
          do {
            uVar2 = ft_gray_for_premultiplied_srgb_bgra(uVar7);
            puVar15 = puVar3 + 1;
            *puVar3 = uVar2;
            uVar7 = uVar7 + 4;
            puVar3 = puVar15;
          } while (puVar10 + uVar8 != puVar15);
        }
        uVar9 = uVar9 - 1;
        puVar10 = puVar10 + uVar16;
        uVar14 = uVar14 + uVar5;
      } while (uVar9 != 0);
      return local_2c[0];
    }
  }
  return local_2c[0];
}
