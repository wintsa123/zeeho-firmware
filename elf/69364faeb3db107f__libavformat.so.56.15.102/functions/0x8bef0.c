// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strspn、strcmp、strchr、av_strlcpy，使用字符串 "\t\r "，并访问全局量 LAB_0008bf4e，根据条件分支处理。
// 名称：FUN_0008bef0
// 地址：0x8bef0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008bef0(int param_1,byte *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte bVar12;
  ulong local_860;
  int local_83c;
  int local_838;
  byte local_828 [1024];
  uint local_428;
  undefined1 auStack_424 [1024];

  local_428 = 0;
  memset(auStack_424,0,0x3fc);
  iVar11 = 0;
  local_860 = 0;
LAB_0008bf4e:
  sVar1 = strspn((char *)param_2," \t\r\n");
  pbVar4 = param_2 + sVar1;
  if (param_2[sVar1] == 0) {
LAB_0008c090:
    if ((((iVar11 != 0 && local_860 != 0) && ((char)local_428 != '\0')) &&
        (*(int *)(param_1 + 0x230) == 0)) && (iVar11 = *(int *)(param_1 + 8), 0 < iVar11)) {
      piVar10 = (int *)(*(int *)(param_1 + 0xc) + -4);
      iVar7 = 0;
      do {
        piVar10 = piVar10 + 1;
        iVar7 = iVar7 + 1;
        iVar9 = *(int *)(*piVar10 + 4);
        if ((iVar9 != 0) &&
           (iVar3 = strcmp((char *)(*piVar10 + 0x14),(char *)&local_428), iVar3 == 0)) {
          *(ulong *)(iVar9 + 0x18) = local_860;
          return;
        }
      } while (iVar11 != iVar7);
    }
    return;
  }
  if (param_2[sVar1] == 0x2f) {
    pbVar4 = pbVar4 + 1;
  }
  sVar1 = strspn((char *)pbVar4," \t\r\n");
  pbVar4 = pbVar4 + sVar1;
  pbVar6 = (byte *)&local_83c;
  while( true ) {
    pbVar8 = pbVar4 + 1;
    bVar12 = *pbVar4;
    uVar5 = (uint)bVar12;
    pcVar2 = strchr("=",uVar5);
    if (pcVar2 != (char *)0x0) break;
    if (uVar5 == 0) goto LAB_0008c090;
    pbVar4 = pbVar8;
    if ((int)pbVar6 - (int)&local_83c < 0x13) {
      *pbVar6 = bVar12;
      pbVar6 = pbVar6 + 1;
    }
  }
  *pbVar6 = 0;
  if (uVar5 != 0x3d) goto LAB_0008c090;
  if (pbVar4[1] == 0x2f) {
    pbVar4 = pbVar4 + 2;
  }
  else {
    pbVar4 = pbVar4 + 1;
  }
  sVar1 = strspn((char *)pbVar4," \t\r\n");
  param_2 = pbVar4 + sVar1;
  pbVar4 = local_828;
  while( true ) {
    bVar12 = *param_2;
    uVar5 = (uint)bVar12;
    pbVar6 = param_2 + 1;
    pcVar2 = strchr(";, ",uVar5);
    if (uVar5 == 0 || pcVar2 != (char *)0x0) break;
    param_2 = pbVar6;
    if ((int)pbVar4 - (int)local_828 < 0x3ff) {
      *pbVar4 = bVar12;
      pbVar4 = pbVar4 + 1;
    }
  }
  *pbVar4 = 0;
  if (local_83c == 0x6c7275) {
    av_strlcpy(&local_428,local_828,0x400);
    uVar5 = (uint)*param_2;
  }
  else if (local_83c == 0x716573) {
    strtoul((char *)local_828,(char **)0x0,10);
    uVar5 = (uint)*param_2;
  }
  else if ((local_83c == 0x74707472) && (local_838 == 0x656d69)) {
    local_860 = strtoul((char *)local_828,(char **)0x0,10);
    uVar5 = (uint)*param_2;
  }
  if (uVar5 != 0x2c) goto code_r0x0008c02c;
  if (local_860 == 0) {
    param_2 = param_2 + 1;
    local_428 = (uint)local_428._1_3_ << 8;
    iVar11 = 0;
    goto LAB_0008bf4e;
  }
  if ((local_428 & 0xff) == 0) {
    param_2 = param_2 + 1;
    iVar11 = 0;
    local_860 = 0;
    goto LAB_0008bf4e;
  }
  if (*(int *)(param_1 + 0x230) != 0) {
    param_2 = param_2 + 1;
    iVar11 = 0;
    local_428 = (uint)local_428._1_3_ << 8;
    local_860 = 0;
    goto LAB_0008bf4e;
  }
  iVar11 = *(int *)(param_1 + 8);
  if (0 < iVar11) {
    piVar10 = (int *)(*(int *)(param_1 + 0xc) + -4);
    iVar7 = 0;
    do {
      piVar10 = piVar10 + 1;
      iVar7 = iVar7 + 1;
      iVar9 = *(int *)(*piVar10 + 4);
      if ((iVar9 != 0) && (iVar3 = strcmp((char *)(*piVar10 + 0x14),(char *)&local_428), iVar3 == 0)
         ) {
        *(ulong *)(iVar9 + 0x18) = local_860;
        bVar12 = *param_2;
        goto LAB_0008c086;
      }
    } while (iVar11 != iVar7);
    bVar12 = 0x2c;
LAB_0008c086:
    local_428 = local_428 & 0xffffff00;
    local_860 = 0;
    iVar11 = 0;
    if (bVar12 != 0) goto LAB_0008c038;
    goto LAB_0008bf4e;
  }
  local_428 = (uint)local_428._1_3_ << 8;
  iVar11 = 0;
  local_860 = 0;
LAB_0008c038:
  param_2 = param_2 + 1;
  goto LAB_0008bf4e;
code_r0x0008c02c:
  iVar11 = iVar11 + 1;
  if (uVar5 == 0) goto LAB_0008bf4e;
  goto LAB_0008c038;
}
