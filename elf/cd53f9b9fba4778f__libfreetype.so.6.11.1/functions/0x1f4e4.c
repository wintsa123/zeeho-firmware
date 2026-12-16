// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f370、FT_Vector_From_Polar、FUN_0001f1c4、FT_Angle_Diff、FT_Cos，操作全局量 LAB_0001f518、LAB_0001f68a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f4e4
// 地址：0x1f4e4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001f4e4(int *param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar9 = param_1[0xc];
  if (iVar9 == 0) {
    iVar9 = FUN_0001f370();
    return iVar9;
  }
  iVar8 = param_1[0xf];
  piVar7 = param_1 + param_2 * 8 + 0x10;
  uVar6 = param_2 * -0xb40000 + 0x5a0000;
  if (iVar9 == 1) {
LAB_0001f518:
    FT_Vector_From_Polar(&local_30,iVar8,param_1[1] + uVar6);
    iVar9 = param_1[2];
    iVar8 = param_1[3];
    *(undefined1 *)(piVar7 + 4) = 0;
    local_30 = local_30 + iVar9;
    local_2c = local_2c + iVar8;
    iVar9 = FUN_0001f1c4(piVar7,&local_30);
  }
  else {
    iVar2 = FT_Angle_Diff(*param_1,param_1[1]);
    if (iVar2 == 0xb40000) {
      local_40 = *param_1;
      uVar3 = uVar6;
    }
    else {
      local_40 = *param_1 + iVar2 / 2 + uVar6;
      uVar3 = iVar2 / 2;
    }
    iVar2 = FT_Cos(uVar3);
    lVar1 = (longlong)iVar2 * (longlong)param_1[0xe];
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar5 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    if ((int)uVar5 < 0x10000) {
      if (iVar9 != 2) goto LAB_0001f518;
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x3a) goto LAB_0001f68a;
      lVar1 = (longlong)param_1[0xe] * (longlong)iVar8;
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      FT_Vector_From_Polar
                (&local_38,(uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000,local_40)
      ;
      local_38 = local_38 + param_1[2];
      local_34 = local_34 + param_1[3];
      uVar3 = FT_Sin(uVar3);
      uVar4 = FT_MulDiv(iVar8,0x10000 - uVar5,(uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
      FT_Vector_From_Polar(&local_30,uVar4,local_40 + uVar6);
      local_30 = local_30 + local_38;
      local_2c = local_2c + local_34;
      iVar9 = FUN_0001f1c4(piVar7,&local_30,0);
      if (iVar9 != 0) {
        return iVar9;
      }
      FT_Vector_From_Polar(&local_30,uVar4,local_40 - uVar6);
      local_30 = local_38 + local_30;
      local_2c = local_34 + local_2c;
      iVar9 = FUN_0001f1c4(piVar7,&local_30,0);
      if (iVar9 != 0) {
        return iVar9;
      }
      if (param_3 != 0) {
        return 0;
      }
      FT_Vector_From_Polar(&local_30,iVar8,param_1[1] + uVar6);
      iVar8 = param_1[2];
      iVar9 = param_1[3];
    }
    else {
LAB_0001f68a:
      uVar4 = FT_DivFix(param_1[0xf]);
      FT_Vector_From_Polar(&local_30,uVar4,local_40);
      local_30 = local_30 + param_1[2];
      local_2c = param_1[3] + local_2c;
      iVar9 = FUN_0001f1c4(piVar7,&local_30,0);
      if (iVar9 != 0) {
        return iVar9;
      }
      if (param_3 != 0) {
        return 0;
      }
      FT_Vector_From_Polar(&local_30,param_1[0xf],param_1[1] + uVar6);
      iVar8 = param_1[2];
      iVar9 = param_1[3];
    }
    local_30 = local_30 + iVar8;
    local_2c = local_2c + iVar9;
    iVar9 = FUN_0001f1c4(piVar7,&local_30,0);
  }
  return iVar9;
}
