// 功能：实现 FT_Outline_Get_BBox：查询、读取或获取所需数据；调用 FT_Outline_Decompose，操作全局量 PTR_LAB_0001d5cc_1_00073288，根据条件分支处理，包含循环遍历。
// 名称：FT_Outline_Get_BBox
// 地址：0x1d888
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Outline_Get_BBox(short *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_4c;
  undefined1 auStack_40 [8];
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;

  if (param_2 == (int *)0x0) {
    return 6;
  }
  if (param_1 == (short *)0x0) {
    iVar8 = 0x14;
  }
  else {
    iVar8 = (int)param_1[1];
    if ((iVar8 == 0) || (*param_1 < 1)) {
      param_2[2] = 0;
      *param_2 = 0;
      param_2[3] = 0;
      param_2[1] = 0;
      return 0;
    }
    piVar3 = *(int **)(param_1 + 2);
    local_38 = *piVar3;
    local_34 = piVar3[1];
    local_4c = local_34;
    iStack_30 = local_38;
    if (1 < iVar8) {
      piVar3 = piVar3 + 4;
      uVar4 = 1;
      iVar2 = local_34;
      iVar7 = local_38;
      iVar9 = local_38;
      iVar10 = local_34;
      do {
        iVar6 = piVar3[-2];
        iVar5 = piVar3[-1];
        piVar3 = piVar3 + 2;
        pbVar1 = (byte *)(*(int *)(param_1 + 4) + uVar4);
        uVar4 = uVar4 + 1 & 0xffff;
        if (iVar6 <= iVar9) {
          iVar9 = iVar6;
        }
        if (iVar7 < iVar6) {
          iVar7 = iVar6;
        }
        if (iVar5 <= iVar2) {
          iVar2 = iVar5;
        }
        if (iVar10 < iVar5) {
          iVar10 = iVar5;
        }
        if ((*pbVar1 & 3) == 1) {
          if (iVar6 <= local_38) {
            local_38 = iVar6;
          }
          if (iStack_30 < iVar6) {
            iStack_30 = iVar6;
          }
          if (iVar5 <= local_34) {
            local_34 = iVar5;
          }
          if (local_4c < iVar5) {
            local_4c = iVar5;
          }
        }
      } while ((int)uVar4 < iVar8);
      if (local_4c < iVar10 || (iVar2 < local_34 || (iVar9 < local_38 || iStack_30 < iVar7))) {
        local_2c = local_4c;
        iVar8 = FT_Outline_Decompose(param_1,&PTR_LAB_0001d5cc_1_00073288,auStack_40);
        if (iVar8 == 0) {
          *param_2 = local_38;
          param_2[1] = local_34;
          param_2[2] = iStack_30;
          param_2[3] = local_2c;
          return 0;
        }
        return iVar8;
      }
    }
    iVar8 = 0;
    *param_2 = local_38;
    param_2[1] = local_34;
    param_2[2] = iStack_30;
    param_2[3] = local_4c;
  }
  return iVar8;
}
