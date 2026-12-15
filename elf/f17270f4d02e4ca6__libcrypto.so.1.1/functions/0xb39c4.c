// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b39c4
// 地址：0xb39c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b39c4(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  bool bVar11;

  uVar1 = -param_3;
  if ((uint)((int)param_1 + (0xf - (int)param_2)) < 0x1f) {
    *param_1 = (*param_2 ^ *param_1) & uVar1 ^ *param_1;
    param_1[1] = (param_2[1] ^ param_1[1]) & uVar1 ^ param_1[1];
    param_1[2] = (param_2[2] ^ param_1[2]) & uVar1 ^ param_1[2];
    param_1[3] = (param_2[3] ^ param_1[3]) & uVar1 ^ param_1[3];
    param_1[4] = (param_2[4] ^ param_1[4]) & uVar1 ^ param_1[4];
    param_1[5] = (param_2[5] ^ param_1[5]) & uVar1 ^ param_1[5];
    param_1[6] = (param_2[6] ^ param_1[6]) & uVar1 ^ param_1[6];
    param_1[7] = (param_2[7] ^ param_1[7]) & uVar1 ^ param_1[7];
    uVar7 = param_1[9];
    uVar5 = (param_2[8] ^ param_1[8]) & uVar1 ^ param_1[8];
  }
  else {
    uVar5 = param_2[1];
    uVar7 = param_2[2];
    uVar2 = param_2[3];
    *param_1 = (*param_2 ^ *param_1) & uVar1 ^ *param_1;
    param_1[1] = (uVar5 ^ param_1[1]) & uVar1 ^ param_1[1];
    param_1[2] = (uVar7 ^ param_1[2]) & uVar1 ^ param_1[2];
    param_1[3] = (uVar2 ^ param_1[3]) & uVar1 ^ param_1[3];
    uVar5 = param_1[4];
    uVar7 = param_2[5];
    uVar2 = param_2[6];
    uVar3 = param_2[7];
    param_1[4] = (param_2[4] ^ uVar5) & uVar1 ^ uVar5;
    param_1[5] = (uVar7 ^ param_1[5]) & uVar1 ^ param_1[5];
    param_1[6] = (uVar2 ^ param_1[6]) & uVar1 ^ param_1[6];
    param_1[7] = (uVar3 ^ param_1[7]) & uVar1 ^ param_1[7];
    uVar7 = param_1[9];
    uVar5 = (param_2[8] ^ param_1[8]) & uVar1 ^ param_1[8];
  }
  param_1[8] = uVar5;
  puVar9 = param_2 + 10;
  puVar6 = param_1 + 10;
  puVar8 = param_2 + 0xe;
  param_1[9] = (param_2[9] ^ uVar7) & uVar1 ^ uVar7;
  puVar4 = param_1 + 0xe;
  bVar11 = puVar6 <= puVar8;
  bVar10 = puVar8 == puVar6;
  if (bVar11 && !bVar10) {
    bVar11 = puVar9 <= puVar4;
    bVar10 = puVar4 == puVar9;
  }
  if (bVar11 && !bVar10) {
    param_1[10] = (param_2[10] ^ param_1[10]) & uVar1 ^ param_1[10];
    param_1[0xb] = (param_2[0xb] ^ param_1[0xb]) & uVar1 ^ param_1[0xb];
    param_1[0xc] = (param_2[0xc] ^ param_1[0xc]) & uVar1 ^ param_1[0xc];
    param_1[0xd] = (param_2[0xd] ^ param_1[0xd]) & uVar1 ^ param_1[0xd];
    param_1[0xe] = (param_2[0xe] ^ param_1[0xe]) & uVar1 ^ param_1[0xe];
    param_1[0xf] = (param_2[0xf] ^ param_1[0xf]) & uVar1 ^ param_1[0xf];
    param_1[0x10] = (param_2[0x10] ^ param_1[0x10]) & uVar1 ^ param_1[0x10];
    param_1[0x11] = (param_2[0x11] ^ param_1[0x11]) & uVar1 ^ param_1[0x11];
    uVar7 = param_1[0x13];
    uVar5 = (param_2[0x12] ^ param_1[0x12]) & uVar1 ^ param_1[0x12];
  }
  else {
    uVar5 = param_2[0xb];
    uVar7 = param_2[0xc];
    uVar2 = param_2[0xd];
    *puVar6 = (*puVar9 ^ *puVar6) & uVar1 ^ *puVar6;
    param_1[0xb] = (uVar5 ^ param_1[0xb]) & uVar1 ^ param_1[0xb];
    param_1[0xc] = (uVar7 ^ param_1[0xc]) & uVar1 ^ param_1[0xc];
    param_1[0xd] = (uVar2 ^ param_1[0xd]) & uVar1 ^ param_1[0xd];
    uVar5 = param_2[0xf];
    uVar7 = param_2[0x10];
    uVar2 = param_2[0x11];
    *puVar4 = (*puVar8 ^ *puVar4) & uVar1 ^ *puVar4;
    param_1[0xf] = (uVar5 ^ param_1[0xf]) & uVar1 ^ param_1[0xf];
    param_1[0x10] = (uVar7 ^ param_1[0x10]) & uVar1 ^ param_1[0x10];
    param_1[0x11] = (uVar2 ^ param_1[0x11]) & uVar1 ^ param_1[0x11];
    uVar7 = param_1[0x13];
    uVar5 = (param_2[0x12] ^ param_1[0x12]) & uVar1 ^ param_1[0x12];
  }
  param_1[0x12] = uVar5;
  puVar6 = param_1 + 0x14;
  param_1[0x13] = (param_2[0x13] ^ uVar7) & uVar1 ^ uVar7;
  puVar4 = param_1 + 0x18;
  if (param_2 + 0x14 < puVar4 && puVar6 < param_2 + 0x18) {
    param_1[0x14] = (param_2[0x14] ^ param_1[0x14]) & uVar1 ^ param_1[0x14];
    param_1[0x15] = (param_2[0x15] ^ param_1[0x15]) & uVar1 ^ param_1[0x15];
    param_1[0x16] = (param_2[0x16] ^ param_1[0x16]) & uVar1 ^ param_1[0x16];
    param_1[0x17] = (param_2[0x17] ^ param_1[0x17]) & uVar1 ^ param_1[0x17];
    param_1[0x18] = (param_2[0x18] ^ param_1[0x18]) & uVar1 ^ param_1[0x18];
    param_1[0x19] = (param_2[0x19] ^ param_1[0x19]) & uVar1 ^ param_1[0x19];
    param_1[0x1a] = (param_2[0x1a] ^ param_1[0x1a]) & uVar1 ^ param_1[0x1a];
    uVar5 = param_1[0x1c];
    param_1[0x1b] = (param_2[0x1b] ^ param_1[0x1b]) & uVar1 ^ param_1[0x1b];
  }
  else {
    uVar5 = param_2[0x15];
    uVar7 = param_2[0x16];
    uVar2 = param_2[0x17];
    *puVar6 = (param_2[0x14] ^ *puVar6) & uVar1 ^ *puVar6;
    param_1[0x15] = (uVar5 ^ param_1[0x15]) & uVar1 ^ param_1[0x15];
    param_1[0x16] = (uVar7 ^ param_1[0x16]) & uVar1 ^ param_1[0x16];
    param_1[0x17] = (uVar2 ^ param_1[0x17]) & uVar1 ^ param_1[0x17];
    uVar5 = param_2[0x19];
    uVar7 = param_2[0x1a];
    uVar2 = param_2[0x1b];
    *puVar4 = (param_2[0x18] ^ *puVar4) & uVar1 ^ *puVar4;
    param_1[0x19] = (uVar5 ^ param_1[0x19]) & uVar1 ^ param_1[0x19];
    param_1[0x1a] = (uVar7 ^ param_1[0x1a]) & uVar1 ^ param_1[0x1a];
    param_1[0x1b] = (uVar2 ^ param_1[0x1b]) & uVar1 ^ param_1[0x1b];
    uVar5 = param_1[0x1c];
  }
  param_1[0x1c] = (param_2[0x1c] ^ uVar5) & uVar1 ^ uVar5;
  param_1[0x1d] = uVar1 & (param_2[0x1d] ^ param_1[0x1d]) ^ param_1[0x1d];
  return;
}
