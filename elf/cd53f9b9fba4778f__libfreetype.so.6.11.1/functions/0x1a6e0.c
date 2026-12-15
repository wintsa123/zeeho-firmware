// 功能：实现 FT_Outline_EmboldenXY：处理相关业务逻辑；调用 FT_Outline_Get_Orientation、FT_Vector_Length、FT_DivFix、FT_MulFix、FT_MulDiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Outline_EmboldenXY
// 地址：0x1a6e0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FT_Outline_EmboldenXY(short *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int local_84;
  int local_80;
  int local_7c;
  int local_6c;
  int local_60;
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_1 == (short *)0x0) {
    return 6;
  }
  iVar14 = param_2 / 2;
  iVar12 = param_3 / 2;
  if ((param_2 - (param_2 >> 0x1f) | param_3 - (param_3 >> 0x1f)) >> 1 != 0) {
    iVar1 = FT_Outline_Get_Orientation();
    if (iVar1 == 2) {
      if (*param_1 != 0) {
        return 6;
      }
    }
    else {
      iVar13 = *(int *)(param_1 + 2);
      if (0 < *param_1) {
        local_40 = 0;
        iVar20 = 0;
        do {
          iVar16 = iVar20 * 8;
          iVar19 = iVar13 + iVar16;
          iVar15 = *(int *)(iVar13 + iVar20 * 8);
          iVar11 = (int)*(short *)(*(int *)(param_1 + 6) + local_40 * 2);
          iVar17 = *(int *)(iVar19 + 4);
          local_38 = iVar15 - *(int *)(iVar13 + iVar11 * 8);
          local_34 = iVar17 - *(int *)(iVar13 + iVar11 * 8 + 4);
          iVar2 = FT_Vector_Length(&local_38);
          if (iVar2 != 0) {
            local_38 = FT_DivFix(local_38,iVar2);
            local_34 = FT_DivFix(local_34,iVar2);
          }
          if (iVar20 <= iVar11) {
            iVar18 = iVar17;
            local_84 = iVar15;
            while( true ) {
              if (iVar20 < iVar11) {
                local_80 = *(int *)(iVar19 + 8);
                local_7c = *(int *)(iVar19 + 0xc);
              }
              else {
                local_80 = iVar15;
                local_7c = iVar17;
              }
              local_30 = local_80 - local_84;
              local_2c = local_7c - iVar18;
              iVar10 = FT_Vector_Length(&local_30);
              if (iVar10 != 0) {
                local_30 = FT_DivFix(local_30,iVar10);
                local_2c = FT_DivFix(local_2c,iVar10);
              }
              iVar3 = FT_MulFix(local_38,local_30);
              iVar4 = FT_MulFix(local_34,local_2c);
              if (iVar4 + iVar3 < -0xefff) {
                iVar2 = 0;
                iVar3 = iVar2;
              }
              else {
                iVar4 = iVar4 + iVar3 + 0x10000;
                iVar3 = local_34 + local_2c;
                local_6c = local_30 + local_38;
                if (iVar1 == 0) {
                  iVar5 = FT_MulFix();
                  iVar3 = -iVar3;
                  iVar6 = FT_MulFix(local_2c,local_38);
                  iVar6 = iVar6 - iVar5;
                }
                else {
                  iVar6 = FT_MulFix();
                  local_6c = -local_6c;
                  iVar5 = FT_MulFix(local_2c,local_38);
                  iVar6 = iVar6 - iVar5;
                }
                if (iVar10 <= iVar2) {
                  iVar2 = iVar10;
                }
                iVar7 = FT_MulFix(iVar14,iVar6);
                iVar8 = FT_MulFix(iVar4,iVar2);
                iVar9 = iVar14;
                iVar5 = iVar4;
                if (iVar8 < iVar7) {
                  iVar9 = iVar2;
                  iVar5 = iVar6;
                }
                iVar3 = FT_MulDiv(iVar3,iVar9,iVar5);
                iVar9 = FT_MulFix(iVar12,iVar6);
                iVar7 = FT_MulFix(iVar4,iVar2);
                iVar5 = iVar12;
                if (iVar7 < iVar9) {
                  iVar5 = iVar2;
                  iVar4 = iVar6;
                }
                iVar2 = FT_MulDiv(local_6c,iVar5,iVar4);
              }
              local_60 = iVar11 + 1;
              iVar20 = iVar20 + 1;
              iVar19 = iVar19 + 8;
              iVar4 = *(int *)(param_1 + 2);
              *(int *)(iVar4 + iVar16) = local_84 + iVar14 + iVar3;
              *(int *)(iVar4 + iVar16 + 4) = iVar18 + iVar12 + iVar2;
              local_38 = local_30;
              local_34 = local_2c;
              if (iVar20 == local_60) break;
              iVar16 = iVar20 * 8;
              local_84 = local_80;
              iVar18 = local_7c;
              iVar2 = iVar10;
            }
          }
          local_60 = iVar11 + 1;
          local_40 = local_40 + 1;
          iVar20 = local_60;
        } while (local_40 < *param_1);
      }
    }
  }
  return 0;
}
