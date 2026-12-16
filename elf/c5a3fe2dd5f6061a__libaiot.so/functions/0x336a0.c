// 功能：实现 core_sha256_process：解析输入并执行相应处理流程；操作全局量 DAT_00040ba8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_sha256_process
// 地址：0x336a0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256_process(int param_1,byte *param_2)

{
  uint *puVar1;
  uint *puVar3;
  uint *puVar2;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_168;
  uint *local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  int *local_14c;
  uint local_148 [5];
  uint local_134;
  uint auStack_130 [67];

  puVar1 = local_148;
  puVar2 = (uint *)(param_1 + 8);
  do {
    puVar3 = puVar2 + 1;
    *puVar1 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (uint *)(param_1 + 0x28));
  uVar7 = 0;
  local_158 = auStack_130[1];
  local_160 = local_134;
  local_15c = local_148[2];
  local_154 = local_148[3];
  local_14c = &DAT_00040ba8;
  puVar1 = auStack_130 + 2;
  while( true ) {
    auStack_130[1] = auStack_130[0];
    local_148[2] = local_148[1];
    local_134 = local_148[4];
    local_148[1] = local_148[0];
    if (uVar7 < 0x10) {
      uVar4 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[3] |
              (uint)param_2[2] << 8;
    }
    else {
      uVar6 = puVar1[-2];
      uVar4 = puVar1[-0xf];
      uVar4 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
              ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10) +
              puVar1[-7] + puVar1[-0x10];
    }
    *puVar1 = uVar4;
    uVar7 = uVar7 + 1;
    param_2 = param_2 + 4;
    iVar5 = uVar4 + ((auStack_130[1] ^ local_160) & local_134 ^ auStack_130[1]) +
                    ((local_134 >> 0xb | local_134 << 0x15) ^ (local_134 >> 6 | local_134 << 0x1a) ^
                    (local_134 >> 0x19 | local_134 << 7)) + *local_14c + local_158;
    local_148[4] = local_154 + iVar5;
    local_154 = local_15c;
    local_148[0] = iVar5 + ((local_148[1] | local_148[2]) & local_15c | local_148[1] & local_148[2])
                           + ((local_148[1] >> 0xd | local_148[1] << 0x13) ^
                              (local_148[1] >> 2 | local_148[1] << 0x1e) ^
                             (local_148[1] >> 0x16 | local_148[1] << 10));
    if (uVar7 == 0x40) break;
    puVar1 = puVar1 + 1;
    auStack_130[0] = local_160;
    local_160 = local_134;
    local_15c = local_148[2];
    local_158 = auStack_130[1];
    local_14c = local_14c + 1;
  }
  auStack_130[0] = local_160;
  local_148[3] = local_15c;
  puVar1 = local_148;
  local_164 = (uint *)(param_1 + 8);
  do {
    puVar2 = local_164 + 1;
    *local_164 = *local_164 + *puVar1;
    puVar1 = puVar1 + 1;
    local_164 = puVar2;
  } while ((uint *)(param_1 + 0x28) != puVar2);
  return;
}
