// 功能：实现 mbedtls_internal_sha256_process：解析输入并执行相应处理流程；包含循环遍历，读写参数对象字段，使用常量 0x2000、0x8000，返回处理结果。
// 名称：mbedtls_internal_sha256_process
// 地址：0x1f36c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_internal_sha256_process(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar6;
  int *piVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *local_160;
  int local_154;
  int *local_150;
  int local_148 [8];
  uint local_128 [65];

  local_150 = (int *)(param_1 + 8);
  local_160 = local_148;
  piVar3 = local_160;
  piVar5 = local_150;
  do {
    piVar6 = piVar5 + 1;
    *piVar3 = *piVar5;
    piVar3 = piVar3 + 1;
    piVar5 = piVar6;
  } while ((int *)(param_1 + 0x28) != piVar6);
  pbVar1 = param_2;
  puVar4 = local_128;
  do {
    pbVar2 = pbVar1 + 4;
    *puVar4 = (uint)pbVar1[1] << 0x10 | (uint)*pbVar1 << 0x18 | (uint)pbVar1[3] |
              (uint)pbVar1[2] << 8;
    pbVar1 = pbVar2;
    puVar4 = puVar4 + 1;
  } while (param_2 + 0x40 != pbVar2);
  local_154 = 0;
  do {
    local_154 = local_154 + 8;
    puVar4 = local_128;
  } while (local_154 != 0x10);
  do {
    uVar7 = puVar4[0xe];
    uVar10 = puVar4[1];
    uVar8 = ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            puVar4[9] + *puVar4 +
            ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3);
    puVar4[0x10] = uVar8;
    uVar7 = puVar4[0xf];
    uVar9 = puVar4[2];
    uVar7 = puVar4[10] + uVar10 +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3);
    puVar4[0x11] = uVar7;
    uVar11 = puVar4[3];
    uVar10 = puVar4[0xb] + uVar9 +
             ((uVar8 >> 0x13 | uVar8 * 0x2000) ^ (uVar8 >> 0x11 | uVar8 * 0x8000) ^ uVar8 >> 10) +
             ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3);
    puVar4[0x12] = uVar10;
    uVar9 = puVar4[4];
    uVar11 = ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) +
             ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10) +
             puVar4[0xc] + uVar11;
    puVar4[0x13] = uVar11;
    uVar7 = puVar4[5];
    uVar9 = ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) +
            ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ uVar10 >> 10)
            + uVar9 + puVar4[0xd];
    puVar4[0x14] = uVar9;
    uVar12 = puVar4[6];
    uVar10 = puVar4[0xe] + uVar7 +
             ((uVar11 >> 0x13 | uVar11 * 0x2000) ^ (uVar11 >> 0x11 | uVar11 * 0x8000) ^ uVar11 >> 10
             ) + ((uVar12 >> 0x12 | uVar12 << 0xe) ^ (uVar12 >> 7 | uVar12 << 0x19) ^ uVar12 >> 3);
    puVar4[0x15] = uVar10;
    uVar11 = puVar4[7];
    puVar4[0x16] = puVar4[0xf] + uVar12 +
                   ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^
                   uVar9 >> 10) +
                   ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3)
    ;
    uVar7 = puVar4[8];
    puVar4[0x17] = ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^
                   uVar10 >> 10) + uVar11 + uVar8 +
                   ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3);
    local_154 = local_154 + 8;
    puVar4 = puVar4 + 8;
  } while (local_154 != 0x40);
  do {
    piVar3 = local_150 + 1;
    *local_150 = *local_150 + *local_160;
    local_160 = local_160 + 1;
    local_150 = piVar3;
  } while ((int *)(param_1 + 0x28) != piVar3);
  return 0;
}
