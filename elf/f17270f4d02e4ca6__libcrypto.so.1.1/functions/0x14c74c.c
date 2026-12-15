// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_001ab2b0、DAT_001ab3b0，读写参数对象字段，使用常量 0xffffff、0xffff。
// 名称：FUN_0014c74c
// 地址：0x14c74c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0014c74c(uint *param_1,undefined1 *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar5 = param_1[1];
  uVar4 = param_1[2];
  uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar4 = param_1[3];
  uVar10 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
  ;
  uVar7 = uVar5 ^ uVar6 ^ param_3[0x1f] ^ uVar10;
  uVar4 = *param_1;
  uVar8 = (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] |
          (uint)(byte)(&DAT_001ab2b0)[uVar7 >> 0x18] << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffffff) >> 0x10] << 0x10;
  uVar9 = uVar8 | (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffff) >> 8] << 8;
  uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) ^ uVar9 ^ ((uint)((byte)(&DAT_001ab2b0)[uVar7 >> 0x18] >> 6) | uVar9 << 2) ^
          (uVar8 >> 0x16 | uVar9 << 10) ^ (uVar9 >> 0xe | uVar9 << 0x12) ^
          (uVar9 >> 8 | (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] << 0x18);
  uVar7 = uVar10 ^ uVar5 ^ param_3[0x1e] ^ uVar4;
  uVar9 = (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] |
          (uint)(byte)(&DAT_001ab2b0)[uVar7 >> 0x18] << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffffff) >> 0x10] << 0x10;
  uVar8 = uVar9 | (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffff) >> 8] << 8;
  uVar8 = uVar6 ^ uVar8 ^ ((uint)((byte)(&DAT_001ab2b0)[uVar7 >> 0x18] >> 6) | uVar8 << 2) ^
          (uVar9 >> 0x16 | uVar8 << 10) ^ (uVar8 >> 0xe | uVar8 << 0x12) ^
          (uVar8 >> 8 | (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] << 0x18);
  uVar7 = uVar10 ^ param_3[0x1d] ^ uVar4 ^ uVar8;
  uVar6 = (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] |
          (uint)(byte)(&DAT_001ab2b0)[uVar7 >> 0x18] << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffffff) >> 0x10] << 0x10;
  uVar9 = uVar6 | (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffff) >> 8] << 8;
  uVar9 = uVar5 ^ uVar9 ^ ((uint)((byte)(&DAT_001ab2b0)[uVar7 >> 0x18] >> 6) | uVar9 << 2) ^
          (uVar6 >> 0x16 | uVar9 << 10) ^ (uVar9 >> 0xe | uVar9 << 0x12) ^
          (uVar9 >> 8 | (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] << 0x18);
  uVar7 = uVar4 ^ uVar8 ^ param_3[0x1c] ^ uVar9;
  uVar5 = (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] |
          (uint)(byte)(&DAT_001ab2b0)[uVar7 >> 0x18] << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffffff) >> 0x10] << 0x10;
  uVar6 = uVar5 | (uint)(byte)(&DAT_001ab2b0)[(uVar7 & 0xffff) >> 8] << 8;
  uVar10 = uVar10 ^ uVar6 ^ ((uint)((byte)(&DAT_001ab2b0)[uVar7 >> 0x18] >> 6) | uVar6 << 2) ^
           (uVar5 >> 0x16 | uVar6 << 10) ^ (uVar6 >> 0xe | uVar6 << 0x12) ^
           (uVar6 >> 8 | (uint)(byte)(&DAT_001ab2b0)[uVar7 & 0xff] << 0x18);
  uVar5 = uVar8 ^ param_3[0x1b] ^ uVar9 ^ uVar10;
  uVar4 = uVar4 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar9 ^ param_3[0x1a] ^ uVar10 ^ uVar4;
  uVar6 = uVar8 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar10 ^ param_3[0x19] ^ uVar4 ^ uVar6;
  uVar5 = uVar9 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar7 = uVar4 ^ uVar6 ^ param_3[0x18] ^ uVar5;
  uVar7 = uVar10 ^ *(uint *)(&DAT_001ab3b0 + (uVar7 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar7 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar7 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffff) >> 8) * 4) << 0x10);
  uVar8 = uVar6 ^ param_3[0x17] ^ uVar5 ^ uVar7;
  uVar8 = uVar4 ^ *(uint *)(&DAT_001ab3b0 + (uVar8 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar8 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar8 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = param_3[0x16] ^ uVar5 ^ uVar7 ^ uVar8;
  uVar9 = uVar6 ^ *(uint *)(&DAT_001ab3b0 + (uVar4 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = uVar7 ^ param_3[0x15] ^ uVar8 ^ uVar9;
  uVar5 = uVar5 ^ *(uint *)(&DAT_001ab3b0 + (uVar4 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = uVar8 ^ uVar9 ^ param_3[0x14] ^ uVar5;
  uVar7 = uVar7 ^ *(uint *)(&DAT_001ab3b0 + (uVar4 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = uVar9 ^ param_3[0x13] ^ uVar5 ^ uVar7;
  uVar4 = uVar8 ^ *(uint *)(&DAT_001ab3b0 + (uVar4 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
  uVar6 = uVar5 ^ param_3[0x12] ^ uVar7 ^ uVar4;
  uVar6 = uVar9 ^ *(uint *)(&DAT_001ab3b0 + (uVar6 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar6 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar6 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar6 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar6 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar6 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar6 & 0xffff) >> 8) * 4) << 0x10);
  uVar8 = uVar7 ^ param_3[0x11] ^ uVar4 ^ uVar6;
  uVar8 = uVar5 ^ *(uint *)(&DAT_001ab3b0 + (uVar8 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar8 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar8 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar4 ^ uVar6 ^ param_3[0x10] ^ uVar8;
  uVar9 = uVar7 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar6 ^ param_3[0xf] ^ uVar8 ^ uVar9;
  uVar4 = uVar4 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar8 ^ param_3[0xe] ^ uVar9 ^ uVar4;
  uVar6 = uVar6 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar9 ^ param_3[0xd] ^ uVar4 ^ uVar6;
  uVar5 = uVar8 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar7 = uVar4 ^ uVar6 ^ param_3[0xc] ^ uVar5;
  uVar7 = uVar9 ^ *(uint *)(&DAT_001ab3b0 + (uVar7 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar7 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar7 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar7 & 0xffff) >> 8) * 4) << 0x10);
  uVar8 = uVar6 ^ param_3[0xb] ^ uVar5 ^ uVar7;
  uVar8 = uVar4 ^ *(uint *)(&DAT_001ab3b0 + (uVar8 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar8 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar8 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar8 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = uVar5 ^ param_3[10] ^ uVar7 ^ uVar8;
  uVar6 = uVar6 ^ *(uint *)(&DAT_001ab3b0 + (uVar4 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = uVar7 ^ param_3[9] ^ uVar8 ^ uVar6;
  uVar4 = uVar5 ^ *(uint *)(&DAT_001ab3b0 + (uVar4 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar8 ^ uVar6 ^ param_3[8] ^ uVar4;
  uVar7 = uVar7 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar6 ^ param_3[7] ^ uVar4 ^ uVar7;
  uVar11 = uVar8 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
           (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
           *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
           (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
           *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
           (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
           *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = param_3[6] ^ uVar4 ^ uVar7 ^ uVar11;
  uVar12 = uVar6 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
           (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
           *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
           (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
           *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
           (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
           *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar5 = uVar7 ^ param_3[5] ^ uVar11 ^ uVar12;
  uVar10 = param_3[1];
  uVar6 = *param_3;
  uVar9 = uVar4 ^ *(uint *)(&DAT_001ab3b0 + (uVar5 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar5 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar5 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = uVar11 ^ uVar12 ^ param_3[4] ^ uVar9;
  uVar7 = uVar7 ^ *(uint *)(&DAT_001ab3b0 + (uVar4 >> 0x18) * 4) ^
          (*(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) >> 0x18 |
          *(uint *)(&DAT_001ab3b0 + (uVar4 & 0xff) * 4) << 8) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) >> 8 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffffff) >> 0x10) * 4) << 0x18) ^
          (*(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) >> 0x10 |
          *(uint *)(&DAT_001ab3b0 + ((uVar4 & 0xffff) >> 8) * 4) << 0x10);
  uVar4 = uVar12 ^ param_3[3] ^ uVar9 ^ uVar7;
  uVar5 = (uint)(byte)(&DAT_001ab2b0)[uVar4 & 0xff] |
          (uint)(byte)(&DAT_001ab2b0)[uVar4 >> 0x18] << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar4 & 0xffffff) >> 0x10] << 0x10;
  uVar8 = uVar5 | (uint)(byte)(&DAT_001ab2b0)[(uVar4 & 0xffff) >> 8] << 8;
  uVar4 = uVar11 ^ uVar8 ^ ((uint)((byte)(&DAT_001ab2b0)[uVar4 >> 0x18] >> 6) | uVar8 << 2) ^
          (uVar5 >> 0x16 | uVar8 << 10) ^ (uVar8 >> 0xe | uVar8 << 0x12) ^
          (uVar8 >> 8 | (uint)(byte)(&DAT_001ab2b0)[uVar4 & 0xff] << 0x18);
  uVar8 = param_3[2] ^ uVar9 ^ uVar7 ^ uVar4;
  bVar1 = (&DAT_001ab2b0)[uVar8 >> 0x18];
  bVar2 = (&DAT_001ab2b0)[uVar8 & 0xff];
  uVar5 = (uint)bVar2 | (uint)bVar1 << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar8 & 0xffffff) >> 0x10] << 0x10;
  uVar8 = uVar5 | (uint)(byte)(&DAT_001ab2b0)[(uVar8 & 0xffff) >> 8] << 8;
  param_2[0xf] = (char)uVar4;
  param_2[0xc] = (char)(uVar4 >> 0x18);
  uVar8 = uVar12 ^ uVar8 ^ ((uint)(bVar1 >> 6) | uVar8 << 2) ^ (uVar5 >> 0x16 | uVar8 << 10) ^
          (uVar8 >> 0xe | uVar8 << 0x12) ^ (uVar8 >> 8 | (uint)bVar2 << 0x18);
  param_2[0xb] = (char)uVar8;
  uVar10 = uVar7 ^ uVar10 ^ uVar4 ^ uVar8;
  bVar1 = (&DAT_001ab2b0)[uVar10 >> 0x18];
  bVar2 = (&DAT_001ab2b0)[uVar10 & 0xff];
  uVar5 = (uint)bVar2 | (uint)bVar1 << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar10 & 0xffffff) >> 0x10] << 0x10;
  uVar10 = uVar5 | (uint)(byte)(&DAT_001ab2b0)[(uVar10 & 0xffff) >> 8] << 8;
  param_2[8] = (char)(uVar8 >> 0x18);
  param_2[9] = (char)(uVar8 >> 0x10);
  uVar5 = uVar9 ^ uVar10 ^ ((uint)(bVar1 >> 6) | uVar10 << 2) ^ (uVar5 >> 0x16 | uVar10 << 10) ^
          (uVar10 >> 0xe | uVar10 << 0x12) ^ (uVar10 >> 8 | (uint)bVar2 << 0x18);
  param_2[7] = (char)uVar5;
  uVar6 = uVar4 ^ uVar8 ^ uVar6 ^ uVar5;
  param_2[10] = (char)(uVar8 >> 8);
  bVar1 = (&DAT_001ab2b0)[uVar6 >> 0x18];
  bVar2 = (&DAT_001ab2b0)[uVar6 & 0xff];
  bVar3 = (&DAT_001ab2b0)[(uVar6 & 0xffff) >> 8];
  uVar6 = (uint)bVar2 | (uint)bVar1 << 0x18 |
          (uint)(byte)(&DAT_001ab2b0)[(uVar6 & 0xffffff) >> 0x10] << 0x10;
  param_2[4] = (char)(uVar5 >> 0x18);
  uVar8 = uVar6 | (uint)bVar3 << 8;
  param_2[6] = (char)(uVar5 >> 8);
  param_2[5] = (char)(uVar5 >> 0x10);
  uVar5 = uVar7 ^ uVar8 ^ ((uint)(bVar1 >> 6) | uVar8 << 2) ^ (uVar6 >> 0x16 | uVar8 << 10) ^
          (uVar8 >> 0xe | uVar8 << 0x12) ^ (uVar8 >> 8 | (uint)bVar2 << 0x18);
  param_2[3] = (char)uVar5;
  *param_2 = (char)(uVar5 >> 0x18);
  param_2[1] = (char)(uVar5 >> 0x10);
  param_2[2] = (char)(uVar5 >> 8);
  param_2[0xd] = (char)(uVar4 >> 0x10);
  param_2[0xe] = (char)(uVar4 >> 8);
  return;
}
