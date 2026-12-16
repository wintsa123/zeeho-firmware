// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_realloc、memcpy，操作全局量 LAB_002b8878、LAB_002b8972，根据条件分支处理，包含循环遍历。
// 名称：FUN_002b8838
// 地址：0x2b8838
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002b8838(int *param_1,int param_2,int *param_3,size_t *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  size_t *psVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;

  iVar2 = param_1[6];
  psVar8 = param_4;
  while (0 < iVar2) {
    iVar2 = param_1[1];
    iVar4 = param_1[7];
    param_1[7] = iVar4 + 1;
    param_1[1] = iVar2 + 1;
    bVar1 = *(byte *)(*param_1 + iVar4);
    psVar8 = (size_t *)(uint)bVar1;
    *(byte *)(*param_1 + iVar2) = bVar1;
    iVar2 = param_1[6] + -1;
    param_1[6] = iVar2;
  }
  if (*param_4 == 0) {
    if (param_2 != -100) {
      iVar2 = param_1[1];
      param_1[2] = iVar2;
      goto LAB_002b8878;
    }
    sVar7 = param_1[1];
    param_1[2] = sVar7;
    param_1[7] = sVar7;
    *param_4 = sVar7;
    if (param_1[1] == 0) {
      return 0;
    }
    iVar2 = av_fast_realloc(*param_1,param_1 + 3,param_1[1] + 0x20,sVar7,param_4);
    if (iVar2 == 0) goto LAB_002b8972;
    sVar7 = 0x20;
    *param_1 = iVar2;
    param_2 = 0;
LAB_002b8954:
    memcpy((void *)(iVar2 + param_1[1]),(void *)*param_3,sVar7);
    iVar2 = *param_1;
  }
  else {
    iVar2 = param_1[1];
    param_1[2] = iVar2;
    if (param_2 == -100) {
      iVar2 = av_fast_realloc(*param_1,param_1 + 3,iVar2 + *param_4 + 0x20,*param_4,param_4);
      if (iVar2 == 0) {
        param_1[1] = 0;
        return 0xfffffff4;
      }
      *param_1 = iVar2;
      memcpy((void *)(iVar2 + param_1[1]),(void *)*param_3,*param_4);
      param_1[1] = param_1[1] + *param_4;
      return 0xffffffff;
    }
LAB_002b8878:
    param_1[7] = iVar2 + param_2;
    *param_4 = iVar2 + param_2;
    if (param_1[1] == 0) goto LAB_002b8884;
    iVar2 = av_fast_realloc(*param_1,param_1 + 3,param_1[1] + param_2 + 0x20,psVar8,param_4);
    if (iVar2 == 0) {
LAB_002b8972:
      param_1[1] = 0;
      param_1[7] = 0;
      return 0xfffffff4;
    }
    *param_1 = iVar2;
    if (-0x20 < param_2) {
      sVar7 = param_2 + 0x20;
      goto LAB_002b8954;
    }
  }
  param_1[1] = 0;
  *param_3 = iVar2;
LAB_002b8884:
  if (param_2 < 0) {
    iVar2 = param_1[6];
    pbVar11 = (byte *)(*param_1 + param_1[2]);
    uVar6 = param_1[4];
    uVar3 = param_1[8];
    uVar5 = param_1[9];
    pbVar9 = (byte *)(*param_1 + param_1[2] + param_2);
    do {
      uVar5 = uVar5 << 8 | uVar3 >> 0x18;
      uVar6 = (uint)*pbVar9 | uVar6 << 8;
      param_1[4] = uVar6;
      pbVar10 = pbVar9 + 1;
      uVar3 = uVar3 << 8 | (uint)*pbVar9;
      param_1[8] = uVar3;
      param_1[9] = uVar5;
      param_1[6] = (int)(pbVar10 + ((iVar2 - (int)pbVar11) - param_2));
      pbVar9 = pbVar10;
    } while (pbVar10 != pbVar11);
  }
  return 0;
}
