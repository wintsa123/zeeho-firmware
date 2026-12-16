// 功能：实现 FT_Raccess_Get_DataOffsets：查询、读取或获取所需数据；调用 FT_Stream_Seek、FT_Stream_ReadUShort、FT_Stream_ReadULong、ft_mem_realloc、FT_Stream_Skip，操作全局量 LAB_0001bb56、LAB_00018358_1，根据条件分支处理，包含循环遍历。
// 名称：FT_Raccess_Get_DataOffsets
// 地址：0x1ba48
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Raccess_Get_DataOffsets
              (undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
              int *param_6,size_t *param_7)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__base;
  uint uVar6;
  size_t __nmemb;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  int local_2c [2];

  uVar8 = *param_1;
  local_2c[0] = FT_Stream_Seek(param_2,param_3);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  iVar2 = FT_Stream_ReadUShort(param_2,local_2c);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  iVar9 = 0;
  while( true ) {
    iVar3 = FT_Stream_ReadULong(param_2,local_2c);
    iVar9 = iVar9 + 1;
    if (((local_2c[0] != 0) || (iVar4 = FT_Stream_ReadUShort(param_2,local_2c), local_2c[0] != 0))
       || (iVar5 = FT_Stream_ReadUShort(param_2,local_2c), local_2c[0] != 0)) {
      return local_2c[0];
    }
    if (iVar3 == param_5) break;
    if (iVar9 == iVar2 + 1) {
      return 1;
    }
  }
  *param_7 = iVar4 + 1;
  local_2c[0] = FT_Stream_Seek(param_2,param_3 + iVar5);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  __base = (void *)ft_mem_realloc(uVar8,8,0,*param_7,0,local_2c);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  __nmemb = *param_7;
  if (0 < (int)__nmemb) {
    iVar2 = 0;
    puVar10 = (uint *)((int)__base + 4);
    do {
      uVar1 = FT_Stream_ReadUShort(param_2,local_2c);
      iVar2 = iVar2 + 1;
      *(undefined2 *)(puVar10 + -1) = uVar1;
      if (((local_2c[0] != 0) || (local_2c[0] = FT_Stream_Skip(param_2,2), local_2c[0] != 0)) ||
         (uVar6 = FT_Stream_ReadULong(param_2,local_2c), local_2c[0] != 0)) goto LAB_0001bb56;
      local_2c[0] = FT_Stream_Skip(param_2,4);
      if (local_2c[0] != 0) goto LAB_0001bb56;
      *puVar10 = uVar6 & 0xffffff;
      __nmemb = *param_7;
      puVar10 = puVar10 + 2;
    } while (iVar2 < (int)__nmemb);
  }
  qsort(__base,__nmemb,8,(__compar_fn_t)&LAB_00018358_1);
  iVar2 = ft_mem_realloc(uVar8,4,0,*param_7,0,local_2c);
  if (local_2c[0] == 0) {
    if (0 < (int)*param_7) {
      piVar7 = (int *)(iVar2 + -4);
      iVar9 = 0;
      do {
        iVar3 = iVar9 * 8;
        iVar9 = iVar9 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = *(int *)((int)__base + iVar3 + 4) + param_4;
      } while (iVar9 < (int)*param_7);
    }
    *param_6 = iVar2;
    local_2c[0] = 0;
  }
LAB_0001bb56:
  ft_mem_free(uVar8,__base);
  return local_2c[0];
}
