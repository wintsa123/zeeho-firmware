// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038844，操作全局量 DAT_00053778、DAT_000537a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e310
// 地址：0x2e310
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0002e310(void)

{
  uint uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *local_858;
  uint *local_854;
  uint *local_850;
  uint *local_84c;
  uint *local_848;
  byte *local_844;
  uint auStack_828 [256];
  int aiStack_428 [257];

  uVar5 = 1;
  iVar2 = 0;
  puVar6 = auStack_828;
  do {
    aiStack_428[uVar5] = iVar2;
    *puVar6 = uVar5;
    iVar2 = iVar2 + 1;
    uVar1 = 0;
    if ((uVar5 & 0x80) != 0) {
      uVar1 = 0x1b;
    }
    uVar5 = (uVar5 ^ uVar5 << 1 ^ uVar1) & 0xff;
    puVar6 = puVar6 + 1;
  } while (iVar2 != 0x100);
  uVar5 = 1;
  iVar2 = 0;
  puVar6 = &DAT_00053778;
  do {
    iVar2 = iVar2 + 1;
    *puVar6 = uVar5;
    uVar1 = 0;
    if ((uVar5 & 0x80) != 0) {
      uVar1 = 0x1b;
    }
    uVar5 = (uVar1 ^ uVar5 << 1) & 0xff;
    puVar6 = puVar6 + 1;
  } while (iVar2 != 10);
  iVar2 = 1;
  DAT_000537a0 = 99;
  DAT_00053903 = 0;
  do {
    uVar8 = auStack_828[0xff - aiStack_428[iVar2]];
    uVar5 = (int)uVar8 >> 7 | uVar8 << 1;
    uVar11 = uVar5 & 0xff;
    uVar1 = (uVar5 & 0xff) >> 7;
    uVar5 = uVar11 << 1;
    uVar3 = (uVar5 & 0xff) >> 7;
    uVar5 = ((uVar5 & 0x7f) >> 6 | (uVar3 | (uVar1 | uVar5 & 0x3f) << 1) << 1) ^ uVar8 ^ uVar11 ^
            (uVar1 | uVar5 & 0xff) ^ (uVar3 | (uVar1 | uVar5 & 0x7f) << 1) ^ 99;
    (&DAT_000537a0)[iVar2] = (char)uVar5;
    (&DAT_000538a0)[uVar5] = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  iVar2 = 0;
  local_844 = &DAT_000537a0;
  local_848 = &DAT_000539a0;
  local_84c = &DAT_00053da0;
  local_850 = &DAT_000541a0;
  local_854 = &DAT_000549a0;
  local_858 = &DAT_00054da0;
  pbVar7 = &DAT_000538a0;
  puVar6 = &DAT_000555a0;
  puVar9 = &DAT_000545a0;
  puVar10 = &DAT_000551a0;
  do {
    uVar1 = (uint)*pbVar7;
    uVar5 = (uint)*local_844;
    if ((*local_844 & 0x80) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x1b;
    }
    uVar3 = uVar3 ^ uVar5 << 1;
    uVar8 = uVar3 & 0xff;
    uVar11 = uVar5 ^ uVar8;
    uVar8 = (uVar5 << 0x10 | uVar5 << 8) ^ uVar8;
    uVar5 = uVar8 | uVar11 << 0x18;
    *local_854 = uVar5;
    *local_858 = uVar11 | uVar8 << 8;
    *puVar10 = uVar5 >> 0x10 | uVar8 << 0x10;
    *puVar6 = uVar5 >> 8 | uVar3 << 0x18;
    if (uVar1 == 0) {
      uVar5 = 0;
      uVar3 = 0;
    }
    else {
      iVar4 = aiStack_428[uVar1];
      FUN_00038844(aiStack_428[0xe] + iVar4,0xff);
      uVar3 = auStack_828[extraout_r1];
      FUN_00038844(iVar4 + aiStack_428[9],0xff);
      uVar5 = auStack_828[extraout_r1_00] << 8;
    }
    if (uVar1 == 0) {
      uVar8 = 0;
    }
    else {
      FUN_00038844(aiStack_428[uVar1] + aiStack_428[0xd],0xff);
      uVar8 = auStack_828[extraout_r1_01] << 0x10;
    }
    uVar8 = uVar3 ^ uVar5 ^ uVar8;
    uVar11 = 0;
    if (uVar1 != 0) {
      FUN_00038844(aiStack_428[uVar1] + aiStack_428[0xb],0xff);
      uVar11 = auStack_828[extraout_r1_02] << 0x18;
    }
    uVar11 = uVar11 ^ uVar8;
    iVar2 = iVar2 + 1;
    *local_848 = uVar11;
    *local_84c = uVar11 >> 0x18 | uVar8 << 8;
    *puVar9 = uVar11 >> 8 | uVar3 << 0x18;
    *local_850 = uVar11 >> 0x10 | (uVar3 ^ uVar5) << 0x10;
    pbVar7 = pbVar7 + 1;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
    local_858 = local_858 + 1;
    local_854 = local_854 + 1;
    local_850 = local_850 + 1;
    local_84c = local_84c + 1;
    local_848 = local_848 + 1;
    local_844 = local_844 + 1;
  } while (iVar2 != 0x100);
  return;
}
