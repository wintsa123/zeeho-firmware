// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029ed8、memcpy，操作全局量 LAB_0002a0a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a050
// 地址：0x2a050
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002a050(int *param_1,int *param_2,undefined4 *param_3,char *param_4,size_t param_5,
                void *param_6,size_t param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  size_t sVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  size_t sVar12;
  char *pcVar13;
  uint uVar14;
  int local_2c [2];

  uVar14 = param_3[1];
  local_2c[0] = 0;
  uVar10 = uVar14;
  if ((int)param_3[2] < (int)param_5) {
    FUN_00029ed8(param_3,param_3 + 2,param_5,local_2c);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    uVar10 = param_3[1];
  }
  pcVar13 = param_4;
  if ((int)uVar10 < 1) {
    uVar11 = 0;
    sVar12 = param_5;
  }
  else {
    pcVar9 = (char *)((int)*param_3 + -1);
    uVar11 = 0;
    do {
      pcVar9 = pcVar9 + 1;
      if (*pcVar9 != *pcVar13) {
        sVar12 = param_5 - uVar11;
        goto LAB_0002a0a8;
      }
      uVar11 = uVar11 + 1;
      pcVar13 = pcVar13 + 1;
    } while (uVar11 != uVar10);
    sVar12 = param_5 - uVar11;
    pcVar13 = param_4 + uVar11;
  }
LAB_0002a0a8:
  memcpy((void *)*param_3,param_4,param_5);
  param_3[1] = param_5;
  if (uVar14 == 0) {
    pbVar2 = (byte *)*param_2;
  }
  else {
    iVar4 = *param_1;
    uVar10 = (int)uVar11 >> 0x1f;
    iVar3 = *param_2;
    pbVar2 = (byte *)(iVar4 + iVar3);
    do {
      pbVar5 = pbVar2;
      bVar1 = (byte)uVar11;
      uVar11 = uVar11 >> 7 | uVar10 << 0x19;
      uVar10 = uVar10 >> 7;
      *pbVar5 = bVar1 | 0x80;
      pbVar2 = pbVar5 + 1;
    } while (uVar11 != 0 || uVar10 != 0);
    *pbVar5 = bVar1 & 0x7f;
    pbVar2 = pbVar5 + 1 + (*param_2 - (iVar4 + iVar3));
    *param_2 = (int)pbVar2;
  }
  iVar4 = *param_1;
  uVar10 = (int)sVar12 >> 0x1f;
  pbVar5 = pbVar2 + iVar4;
  sVar7 = sVar12;
  do {
    pbVar6 = pbVar5;
    bVar1 = (byte)sVar7;
    sVar7 = sVar7 >> 7 | uVar10 << 0x19;
    uVar10 = uVar10 >> 7;
    pbVar5 = pbVar6 + 1;
    *pbVar6 = bVar1 | 0x80;
  } while (sVar7 != 0 || uVar10 != 0);
  *pbVar6 = bVar1 & 0x7f;
  iVar8 = *param_2;
  iVar3 = *param_1;
  *param_2 = (int)(pbVar5 + (iVar8 - (int)(pbVar2 + iVar4)));
  memcpy(pbVar5 + (iVar8 - (int)(pbVar2 + iVar4)) + iVar3,pcVar13,sVar12);
  iVar4 = *param_2;
  *param_2 = sVar12 + iVar4;
  if (param_6 == (void *)0x0) {
    return 0;
  }
  uVar10 = (int)param_7 >> 0x1f;
  pbVar5 = (byte *)(sVar12 + iVar4 + *param_1);
  pbVar2 = pbVar5;
  sVar12 = param_7;
  do {
    pbVar6 = pbVar2;
    bVar1 = (byte)sVar12;
    sVar12 = sVar12 >> 7 | uVar10 << 0x19;
    uVar10 = uVar10 >> 7;
    pbVar2 = pbVar6 + 1;
    *pbVar6 = bVar1 | 0x80;
  } while (sVar12 != 0 || uVar10 != 0);
  *pbVar6 = bVar1 & 0x7f;
  iVar3 = *param_2;
  iVar4 = *param_1;
  *param_2 = (int)(pbVar2 + (iVar3 - (int)pbVar5));
  memcpy(pbVar2 + (iVar3 - (int)pbVar5) + iVar4,param_6,param_7);
  *param_2 = *param_2 + param_7;
  return 0;
}
