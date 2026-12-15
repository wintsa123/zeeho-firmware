// 功能：实现 aes_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff、0xffff、0xff0000。
// 名称：aes_encrypt
// 地址：0x648b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 aes_encrypt(uint *param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint local_2c;

  uVar4 = (((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) ^ (uint)param_2[3] |
          (uint)param_2[2] << 8) ^ *param_1;
  local_2c = param_1[1] ^
             (((uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) ^ (uint)param_2[7] |
             (uint)param_2[6] << 8);
  uVar3 = (((uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18) ^ (uint)param_2[0xb] |
          (uint)param_2[10] << 8) ^ param_1[2];
  uVar6 = (((uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) ^ (uint)param_2[0xf] |
          (uint)param_2[0xe] << 8) ^ param_1[3];
  iVar1 = (int)param_1[0x3c] >> 1;
  iVar7 = iVar1;
  puVar8 = param_1;
  while( true ) {
    uVar2 = puVar8[4] ^ *(uint *)(Te0 + (uVar4 >> 0x18) * 4) ^
            (*(uint *)(Te0 + (uVar6 & 0xff) * 4) >> 0x18 | *(uint *)(Te0 + (uVar6 & 0xff) * 4) << 8)
            ^ (*(uint *)(Te0 + ((local_2c & 0xffffff) >> 0x10) * 4) >> 8 |
              *(uint *)(Te0 + ((local_2c & 0xffffff) >> 0x10) * 4) << 0x18) ^
            (*(uint *)(Te0 + ((uVar3 & 0xffff) >> 8) * 4) >> 0x10 |
            *(uint *)(Te0 + ((uVar3 & 0xffff) >> 8) * 4) << 0x10);
    uVar5 = *(uint *)(Te0 + (local_2c >> 0x18) * 4) ^ puVar8[5] ^
            (*(uint *)(Te0 + (uVar4 & 0xff) * 4) >> 0x18 | *(uint *)(Te0 + (uVar4 & 0xff) * 4) << 8)
            ^ (*(uint *)(Te0 + ((uVar3 & 0xffffff) >> 0x10) * 4) >> 8 |
              *(uint *)(Te0 + ((uVar3 & 0xffffff) >> 0x10) * 4) << 0x18) ^
            (*(uint *)(Te0 + ((uVar6 & 0xffff) >> 8) * 4) >> 0x10 |
            *(uint *)(Te0 + ((uVar6 & 0xffff) >> 8) * 4) << 0x10);
    uVar9 = *(uint *)(Te0 + (uVar3 >> 0x18) * 4) ^ puVar8[6] ^
            (*(uint *)(Te0 + (local_2c & 0xff) * 4) >> 0x18 |
            *(uint *)(Te0 + (local_2c & 0xff) * 4) << 8) ^
            (*(uint *)(Te0 + ((uVar6 & 0xffffff) >> 0x10) * 4) >> 8 |
            *(uint *)(Te0 + ((uVar6 & 0xffffff) >> 0x10) * 4) << 0x18) ^
            (*(uint *)(Te0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
            *(uint *)(Te0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
    uVar6 = *(uint *)(Te0 + (uVar6 >> 0x18) * 4) ^ puVar8[7] ^
            (*(uint *)(Te0 + (uVar3 & 0xff) * 4) >> 0x18 | *(uint *)(Te0 + (uVar3 & 0xff) * 4) << 8)
            ^ (*(uint *)(Te0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
              *(uint *)(Te0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
            (*(uint *)(Te0 + ((local_2c & 0xffff) >> 8) * 4) >> 0x10 |
            *(uint *)(Te0 + ((local_2c & 0xffff) >> 8) * 4) << 0x10);
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) break;
    uVar4 = *(uint *)(Te0 + (uVar2 >> 0x18) * 4) ^ puVar8[8] ^
            (*(uint *)(Te0 + (uVar6 & 0xff) * 4) >> 0x18 | *(uint *)(Te0 + (uVar6 & 0xff) * 4) << 8)
            ^ (*(uint *)(Te0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
              *(uint *)(Te0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
            (*(uint *)(Te0 + ((uVar9 & 0xffff) >> 8) * 4) >> 0x10 |
            *(uint *)(Te0 + ((uVar9 & 0xffff) >> 8) * 4) << 0x10);
    local_2c = *(uint *)(Te0 + (uVar5 >> 0x18) * 4) ^ puVar8[9] ^
               (*(uint *)(Te0 + (uVar2 & 0xff) * 4) >> 0x18 |
               *(uint *)(Te0 + (uVar2 & 0xff) * 4) << 8) ^
               (*(uint *)(Te0 + ((uVar9 & 0xffffff) >> 0x10) * 4) >> 8 |
               *(uint *)(Te0 + ((uVar9 & 0xffffff) >> 0x10) * 4) << 0x18) ^
               (*(uint *)(Te0 + ((uVar6 & 0xffff) >> 8) * 4) >> 0x10 |
               *(uint *)(Te0 + ((uVar6 & 0xffff) >> 8) * 4) << 0x10);
    uVar3 = *(uint *)(Te0 + (uVar9 >> 0x18) * 4) ^ puVar8[10] ^
            (*(uint *)(Te0 + (uVar5 & 0xff) * 4) >> 0x18 | *(uint *)(Te0 + (uVar5 & 0xff) * 4) << 8)
            ^ (*(uint *)(Te0 + ((uVar6 & 0xffffff) >> 0x10) * 4) >> 8 |
              *(uint *)(Te0 + ((uVar6 & 0xffffff) >> 0x10) * 4) << 0x18) ^
            (*(uint *)(Te0 + ((uVar2 & 0xffff) >> 8) * 4) >> 0x10 |
            *(uint *)(Te0 + ((uVar2 & 0xffff) >> 8) * 4) << 0x10);
    uVar6 = *(uint *)(Te0 + (uVar6 >> 0x18) * 4) ^ puVar8[0xb] ^
            (*(uint *)(Te0 + (uVar9 & 0xff) * 4) >> 0x18 | *(uint *)(Te0 + (uVar9 & 0xff) * 4) << 8)
            ^ (*(uint *)(Te0 + ((uVar2 & 0xffffff) >> 0x10) * 4) >> 8 |
              *(uint *)(Te0 + ((uVar2 & 0xffffff) >> 0x10) * 4) << 0x18) ^
            (*(uint *)(Te0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
            *(uint *)(Te0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
    puVar8 = puVar8 + 8;
  }
  uVar3 = param_1[iVar1 * 8] ^
          ((*(uint *)(Te0 + (uVar2 >> 0x18) * 4) & 0xff0000) << 8 |
          *(uint *)(Te0 + ((uVar5 & 0xffffff) >> 0x10) * 4) & 0xff0000) ^
          (*(uint *)(Te0 + ((uVar9 & 0xffff) >> 8) * 4) & 0xff00 |
          (*(uint *)(Te0 + (uVar6 & 0xff) * 4) & 0xffff) >> 8);
  *param_3 = (char)(uVar3 >> 0x18);
  param_3[1] = (char)(uVar3 >> 0x10);
  param_3[2] = (char)(uVar3 >> 8);
  param_3[3] = (char)uVar3;
  uVar3 = param_1[iVar1 * 8 + 1] ^
          (*(uint *)(Te0 + ((uVar6 & 0xffff) >> 8) * 4) & 0xff00 |
          (*(uint *)(Te0 + (uVar2 & 0xff) * 4) & 0xffff) >> 8) ^
          ((*(uint *)(Te0 + (uVar5 >> 0x18) * 4) & 0xff0000) << 8 |
          *(uint *)(Te0 + ((uVar9 & 0xffffff) >> 0x10) * 4) & 0xff0000);
  param_3[4] = (char)(uVar3 >> 0x18);
  param_3[5] = (char)(uVar3 >> 0x10);
  param_3[6] = (char)(uVar3 >> 8);
  param_3[7] = (char)uVar3;
  uVar3 = param_1[iVar1 * 8 + 2] ^
          (*(uint *)(Te0 + ((uVar2 & 0xffff) >> 8) * 4) & 0xff00 |
          (*(uint *)(Te0 + (uVar5 & 0xff) * 4) & 0xffff) >> 8) ^
          ((*(uint *)(Te0 + (uVar9 >> 0x18) * 4) & 0xff0000) << 8 |
          *(uint *)(Te0 + ((uVar6 & 0xffffff) >> 0x10) * 4) & 0xff0000);
  param_3[8] = (char)(uVar3 >> 0x18);
  param_3[9] = (char)(uVar3 >> 0x10);
  param_3[10] = (char)(uVar3 >> 8);
  param_3[0xb] = (char)uVar3;
  uVar3 = (*(uint *)(Te0 + ((uVar2 & 0xffffff) >> 0x10) * 4) & 0xff0000 |
          (*(uint *)(Te0 + (uVar6 >> 0x18) * 4) & 0xff0000) << 8) ^
          (*(uint *)(Te0 + ((uVar5 & 0xffff) >> 8) * 4) & 0xff00 |
          (*(uint *)(Te0 + (uVar9 & 0xff) * 4) & 0xffff) >> 8) ^ param_1[iVar1 * 8 + 3];
  param_3[0xc] = (char)(uVar3 >> 0x18);
  param_3[0xd] = (char)(uVar3 >> 0x10);
  param_3[0xe] = (char)(uVar3 >> 8);
  param_3[0xf] = (char)uVar3;
  return 0;
}
