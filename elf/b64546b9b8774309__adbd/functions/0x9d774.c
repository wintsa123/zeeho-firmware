// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000cc024、DAT_000cc424，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d774
// 地址：0x9d774
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0009d774(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_c;

  local_10 = *param_3 ^
             (uint)param_1[3] ^
             (uint)param_1[2] << 8 ^ (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10;
  local_14 = param_3[1] ^
             (uint)param_1[7] ^
             (uint)param_1[6] << 8 ^ (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10;
  local_18 = param_3[2] ^
             (uint)param_1[0xb] ^
             (uint)param_1[10] << 8 ^ (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10;
  local_1c = param_3[3] ^
             (uint)param_1[0xf] ^
             (uint)param_1[0xe] << 8 ^ (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10;
  local_20 = (int)param_3[0x3c] >> 1;
  local_c = param_3;
  while( true ) {
    uVar1 = local_c[4] ^
            *(uint *)(&DAT_000cc024 + (local_10 >> 0x18) * 4) ^
            *(uint *)(&DAT_000cc424 + (local_14 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_000cc824 + (local_18 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_000ccc24 + (local_1c & 0xff) * 4);
    uVar2 = local_c[5] ^
            *(uint *)(&DAT_000cc024 + (local_14 >> 0x18) * 4) ^
            *(uint *)(&DAT_000cc424 + (local_18 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_000cc824 + (local_1c >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_000ccc24 + (local_10 & 0xff) * 4);
    uVar3 = local_c[6] ^
            *(uint *)(&DAT_000cc024 + (local_18 >> 0x18) * 4) ^
            *(uint *)(&DAT_000cc424 + (local_1c >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_000cc824 + (local_10 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_000ccc24 + (local_14 & 0xff) * 4);
    uVar4 = local_c[7] ^
            *(uint *)(&DAT_000cc024 + (local_1c >> 0x18) * 4) ^
            *(uint *)(&DAT_000cc424 + (local_10 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_000cc824 + (local_14 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_000ccc24 + (local_18 & 0xff) * 4);
    puVar5 = local_c + 8;
    local_20 = local_20 + -1;
    if (local_20 == 0) break;
    local_10 = *puVar5 ^ *(uint *)(&DAT_000cc024 + (uVar1 >> 0x18) * 4) ^
                         *(uint *)(&DAT_000cc424 + (uVar2 >> 0x10 & 0xff) * 4) ^
                         *(uint *)(&DAT_000cc824 + (uVar3 >> 8 & 0xff) * 4) ^
                         *(uint *)(&DAT_000ccc24 + (uVar4 & 0xff) * 4);
    local_14 = local_c[9] ^
               *(uint *)(&DAT_000cc024 + (uVar2 >> 0x18) * 4) ^
               *(uint *)(&DAT_000cc424 + (uVar3 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_000cc824 + (uVar4 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_000ccc24 + (uVar1 & 0xff) * 4);
    local_18 = local_c[10] ^
               *(uint *)(&DAT_000cc024 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(&DAT_000cc424 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_000cc824 + (uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_000ccc24 + (uVar2 & 0xff) * 4);
    local_1c = local_c[0xb] ^
               *(uint *)(&DAT_000cc024 + (uVar4 >> 0x18) * 4) ^
               *(uint *)(&DAT_000cc424 + (uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_000cc824 + (uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_000ccc24 + (uVar3 & 0xff) * 4);
    local_c = puVar5;
  }
  uVar6 = *puVar5 ^ (*(uint *)(&DAT_000cc824 + (uVar1 >> 0x18) * 4) & 0xff000000 |
                    *(uint *)(&DAT_000ccc24 + (uVar2 >> 0x10 & 0xff) * 4) & 0xff0000) ^
                    *(uint *)(&DAT_000cc024 + (uVar3 >> 8 & 0xff) * 4) & 0xff00 ^
                    *(uint *)(&DAT_000cc424 + (uVar4 & 0xff) * 4) & 0xff;
  *param_2 = (char)(uVar6 >> 0x18);
  param_2[1] = (char)(uVar6 >> 0x10);
  param_2[2] = (char)(uVar6 >> 8);
  param_2[3] = (char)uVar6;
  uVar6 = local_c[9] ^
          (*(uint *)(&DAT_000cc824 + (uVar2 >> 0x18) * 4) & 0xff000000 |
          *(uint *)(&DAT_000ccc24 + (uVar3 >> 0x10 & 0xff) * 4) & 0xff0000) ^
          *(uint *)(&DAT_000cc024 + (uVar4 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_000cc424 + (uVar1 & 0xff) * 4) & 0xff;
  param_2[4] = (char)(uVar6 >> 0x18);
  param_2[5] = (char)(uVar6 >> 0x10);
  param_2[6] = (char)(uVar6 >> 8);
  param_2[7] = (char)uVar6;
  uVar6 = local_c[10] ^
          (*(uint *)(&DAT_000cc824 + (uVar3 >> 0x18) * 4) & 0xff000000 |
          *(uint *)(&DAT_000ccc24 + (uVar4 >> 0x10 & 0xff) * 4) & 0xff0000) ^
          *(uint *)(&DAT_000cc024 + (uVar1 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_000cc424 + (uVar2 & 0xff) * 4) & 0xff;
  param_2[8] = (char)(uVar6 >> 0x18);
  param_2[9] = (char)(uVar6 >> 0x10);
  param_2[10] = (char)(uVar6 >> 8);
  param_2[0xb] = (char)uVar6;
  uVar1 = local_c[0xb] ^
          (*(uint *)(&DAT_000cc824 + (uVar4 >> 0x18) * 4) & 0xff000000 |
          *(uint *)(&DAT_000ccc24 + (uVar1 >> 0x10 & 0xff) * 4) & 0xff0000) ^
          *(uint *)(&DAT_000cc024 + (uVar2 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_000cc424 + (uVar3 & 0xff) * 4) & 0xff;
  param_2[0xc] = (char)(uVar1 >> 0x18);
  param_2[0xd] = (char)(uVar1 >> 0x10);
  param_2[0xe] = (char)(uVar1 >> 8);
  param_2[0xf] = (char)uVar1;
  return;
}
