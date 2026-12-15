// 功能：实现 FT_Add_Module：设置、写入或发送数据；调用 strcmp、FT_Remove_Module、ft_mem_alloc、FT_List_Add、FT_Lookup_Renderer，操作全局量 LAB_0001d3fe、LAB_0001d470，根据条件分支处理，包含循环遍历。
// 名称：FT_Add_Module
// 地址：0x1d300
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Add_Module(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *__s2;
  int local_30;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  if (0x20005 < param_2[4]) {
    return 4;
  }
  uVar9 = param_1[4];
  if (uVar9 == 0) {
    iVar1 = *param_1;
  }
  else {
    __s2 = (char *)param_2[2];
    piVar2 = param_1 + 4;
    uVar5 = 0;
    do {
      piVar2 = piVar2 + 1;
      piVar7 = (int *)*piVar2;
      uVar5 = uVar5 + 1;
      iVar6 = *piVar7;
      iVar1 = strcmp(*(char **)(iVar6 + 8),__s2);
      if (iVar1 == 0) {
        if (param_2[3] <= *(int *)(iVar6 + 0xc)) {
          return 5;
        }
        FT_Remove_Module(param_1,piVar7);
        uVar9 = param_1[4];
        break;
      }
    } while (uVar9 != uVar5);
    iVar1 = *param_1;
    if (0x1f < uVar9) {
      return 0x30;
    }
  }
  local_30 = 0;
  piVar2 = (int *)ft_mem_alloc(iVar1,param_2[1],&local_30);
  if (local_30 != 0) {
    return local_30;
  }
  iVar6 = *param_2;
  piVar2[1] = (int)param_1;
  piVar2[2] = iVar1;
  *piVar2 = (int)param_2;
  piVar7 = param_2;
  if (iVar6 << 0x1e < 0) {
    iVar10 = *param_1;
    iVar6 = ft_mem_alloc(iVar10,0xc,local_2c);
    if (local_2c[0] != 0) {
      local_30 = local_2c[0];
      iVar6 = local_30;
      goto LAB_0001d3fe;
    }
    iVar8 = *piVar2;
    iVar3 = *(int *)(iVar8 + 0x24);
    piVar2[3] = iVar8;
    piVar2[4] = iVar3;
    if ((iVar3 == 0x6f75746c) &&
       (pcVar4 = *(code **)(*(int *)(iVar8 + 0x38) + 4), pcVar4 != (code *)0x0)) {
      local_2c[0] = (*pcVar4)(iVar10,piVar2 + 0xd);
      if (local_2c[0] == 0) {
        iVar3 = *(int *)(iVar8 + 0x28);
        piVar2[0xe] = *(int *)(*(int *)(iVar8 + 0x38) + 0x10);
        piVar2[0xf] = iVar3;
        goto LAB_0001d470;
      }
    }
    else {
LAB_0001d470:
      *(int **)(iVar6 + 8) = piVar2;
      FT_List_Add(param_1 + 0x25,iVar6);
      iVar3 = FT_Lookup_Renderer(param_1,0x6f75746c,0);
      param_1[0x27] = iVar3;
      if (local_2c[0] == 0) {
        local_30 = local_2c[0];
        iVar6 = *(int *)*piVar2;
        piVar7 = (int *)*piVar2;
        goto LAB_0001d3a6;
      }
    }
    ft_mem_free(iVar10,iVar6);
    local_30 = local_2c[0];
    iVar6 = local_30;
    if (local_2c[0] != 0) goto LAB_0001d3fe;
    iVar6 = *(int *)*piVar2;
    piVar7 = (int *)*piVar2;
  }
LAB_0001d3a6:
  if (iVar6 << 0x1d < 0) {
    param_1[0x28] = (int)piVar2;
  }
  if ((iVar6 << 0x1f < 0) && (piVar2[3] = (int)piVar7, -1 < iVar6 << 0x16)) {
    local_30 = FT_GlyphLoader_New(iVar1,piVar2 + 6);
    iVar6 = local_30;
    if (local_30 != 0) goto LAB_0001d3fe;
  }
  if ((code *)param_2[6] != (code *)0x0) {
    iVar6 = (*(code *)param_2[6])(piVar2);
    local_30 = 0;
    if (iVar6 != 0) {
LAB_0001d3fe:
      local_30 = iVar6;
      iVar6 = *(int *)*piVar2;
      if ((iVar6 << 0x1f < 0) && (-1 < iVar6 << 0x16)) {
        FT_GlyphLoader_Done(piVar2[6]);
        iVar6 = *(int *)*piVar2;
      }
      if ((((iVar6 << 0x1e < 0) && (iVar6 = piVar2[3], iVar6 != 0)) &&
          (*(int *)(iVar6 + 0x24) == 0x6f75746c)) && (piVar2[0xd] != 0)) {
        (**(code **)(*(int *)(iVar6 + 0x38) + 0x14))();
      }
      ft_mem_free(iVar1,piVar2);
      return local_30;
    }
  }
  iVar1 = param_1[4];
  param_1[4] = iVar1 + 1;
  param_1[iVar1 + 5] = (int)piVar2;
  return local_30;
}
