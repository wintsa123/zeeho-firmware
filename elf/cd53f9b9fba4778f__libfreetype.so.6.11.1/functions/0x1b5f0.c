// 功能：实现 FT_GlyphLoader_CheckPoints：检查条件或比较数据并返回判断结果；调用 ft_mem_realloc、memmove、FT_GlyphLoader_Reset，操作全局量 LAB_0001b6b4、LAB_0001b624，根据条件分支处理，读写参数对象字段。
// 名称：FT_GlyphLoader_CheckPoints
// 地址：0x1b5f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_GlyphLoader_CheckPoints(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_24 [2];

  uVar6 = param_1[1];
  local_24[0] = 0;
  uVar3 = param_2 + (int)*(short *)((int)param_1 + 0x16) + (int)*(short *)((int)param_1 + 0x3a);
  uVar5 = *param_1;
  if (uVar6 < uVar3) {
    uVar3 = uVar3 + 7 & 0xfffffff8;
    if (0x7fff < uVar3) {
      return 10;
    }
    uVar2 = ft_mem_realloc(uVar5,8,uVar6,uVar3,param_1[6],local_24);
    param_1[6] = uVar2;
    if (local_24[0] != 0) goto LAB_0001b6b4;
    uVar2 = ft_mem_realloc(uVar5,1,uVar6,uVar3,param_1[7],local_24);
    param_1[7] = uVar2;
    if (local_24[0] != 0) goto LAB_0001b6b4;
    if (*(char *)(param_1 + 4) != '\0') {
      iVar4 = ft_mem_realloc(uVar5,8,uVar6 << 1,uVar3 << 1,param_1[10],local_24);
      param_1[10] = iVar4;
      if (local_24[0] != 0) goto LAB_0001b6b4;
      memmove((void *)(iVar4 + uVar3 * 8),(void *)(iVar4 + uVar6 * 8),uVar6 * 8);
      param_1[0xb] = param_1[10] + uVar3 * 8;
    }
    iVar4 = (int)*(short *)(param_1 + 5);
    uVar6 = param_1[2];
    param_1[1] = uVar3;
    uVar3 = param_3 + *(short *)(param_1 + 0xe) + iVar4;
    if (uVar6 < uVar3) goto LAB_0001b624;
    iVar1 = param_1[8];
  }
  else {
    uVar6 = param_1[2];
    uVar3 = param_3 + (int)*(short *)(param_1 + 5) + (int)*(short *)(param_1 + 0xe);
    if (uVar3 <= uVar6) {
      return 0;
    }
LAB_0001b624:
    uVar3 = uVar3 + 3 & 0xfffffffc;
    if (0x7fff < uVar3) {
      return 10;
    }
    iVar1 = ft_mem_realloc(uVar5,2,uVar6,uVar3,param_1[8],local_24);
    param_1[8] = iVar1;
    if (local_24[0] != 0) goto LAB_0001b6b4;
    iVar4 = (int)*(short *)(param_1 + 5);
    param_1[2] = uVar3;
  }
  param_1[0x11] = iVar1 + iVar4 * 2;
  iVar4 = *(short *)((int)param_1 + 0x16) * 8;
  param_1[0x10] = param_1[7] + (int)*(short *)((int)param_1 + 0x16);
  param_1[0xf] = param_1[6] + iVar4;
  if (*(char *)(param_1 + 4) != '\0') {
    param_1[0x13] = param_1[10] + iVar4;
    param_1[0x14] = iVar4 + param_1[0xb];
  }
  if (local_24[0] == 0) {
    return 0;
  }
LAB_0001b6b4:
  FT_GlyphLoader_Reset(param_1);
  return local_24[0];
}
