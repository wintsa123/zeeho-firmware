// 功能：实现 rijndaelKeySetupEnc：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00、0xffff、0xff0000。
// 名称：rijndaelKeySetupEnc
// 地址：0x645d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rijndaelKeySetupEnc(uint *param_1,byte *param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;

  *param_1 = ((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) ^ (uint)param_2[3] |
             (uint)param_2[2] << 8;
  param_1[1] = ((uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) ^ (uint)param_2[7] |
               (uint)param_2[6] << 8;
  param_1[2] = ((uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18) ^ (uint)param_2[0xb] |
               (uint)param_2[10] << 8;
  param_1[3] = ((uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) ^ (uint)param_2[0xf] |
               (uint)param_2[0xe] << 8;
  if (param_3 == 0x80) {
    puVar1 = param_1 + 0x28;
    pbVar5 = &rcons;
    do {
      uVar4 = param_1[3];
      uVar3 = *(uint *)(Te0 + (uVar4 & 0xff) * 4) & 0xff00 ^ *param_1 ^
              *(uint *)(Te0 + ((uVar4 & 0xffff) >> 8) * 4) & 0xff0000 ^
              (uint)(byte)Te0[(uVar4 >> 0x18) * 4 + 1] ^ (uint)*pbVar5 << 0x18 ^
              (*(uint *)(Te0 + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff0000) << 8;
      param_1[4] = uVar3;
      uVar3 = uVar3 ^ param_1[1];
      param_1[5] = uVar3;
      uVar3 = uVar3 ^ param_1[2];
      param_1[6] = uVar3;
      param_1[7] = uVar3 ^ uVar4;
      param_1 = param_1 + 4;
      pbVar5 = pbVar5 + 1;
    } while (puVar1 != param_1);
    uVar2 = 10;
  }
  else {
    param_1[4] = ((uint)param_2[0x11] << 0x10 | (uint)param_2[0x10] << 0x18) ^ (uint)param_2[0x13] |
                 (uint)param_2[0x12] << 8;
    param_1[5] = ((uint)param_2[0x15] << 0x10 | (uint)param_2[0x14] << 0x18) ^ (uint)param_2[0x17] |
                 (uint)param_2[0x16] << 8;
    puVar1 = param_1;
    if (param_3 == 0xc0) {
      pbVar5 = (byte *)0x11db43;
      puVar6 = param_1 + 0x2a;
      puVar1 = param_1 + 0x30;
      do {
        uVar4 = param_1[5];
        pbVar5 = pbVar5 + 1;
        uVar3 = *param_1 ^ (uint)*pbVar5 << 0x18 ^ *(uint *)(Te0 + (uVar4 & 0xff) * 4) & 0xff00 ^
                *(uint *)(Te0 + ((uVar4 & 0xffff) >> 8) * 4) & 0xff0000 ^
                (uint)(byte)Te0[(uVar4 >> 0x18) * 4 + 1] ^
                (*(uint *)(Te0 + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff0000) << 8;
        param_1[6] = uVar3;
        uVar3 = uVar3 ^ param_1[1];
        param_1[7] = uVar3;
        uVar3 = param_1[2] ^ uVar3;
        param_1[8] = uVar3;
        uVar3 = uVar3 ^ param_1[3];
        param_1[9] = uVar3;
        if (param_1 == puVar6) {
          return 0xc;
        }
        uVar3 = uVar3 ^ param_1[4];
        param_1[10] = uVar3;
        param_1[0xb] = uVar3 ^ uVar4;
        param_1 = param_1 + 6;
      } while (param_1 != puVar1);
    }
    puVar1[6] = ((uint)param_2[0x19] << 0x10 | (uint)param_2[0x18] << 0x18) ^ (uint)param_2[0x1b] |
                (uint)param_2[0x1a] << 8;
    puVar1[7] = ((uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1c] << 0x18) ^ (uint)param_2[0x1f] |
                (uint)param_2[0x1e] << 8;
    if (param_3 == 0x100) {
      pbVar5 = (byte *)0x11db43;
      puVar6 = puVar1 + 0x30;
      puVar7 = puVar1 + 0x38;
      do {
        uVar3 = puVar1[7];
        pbVar5 = pbVar5 + 1;
        uVar4 = *puVar1 ^ (uint)*pbVar5 << 0x18 ^ *(uint *)(Te0 + (uVar3 & 0xff) * 4) & 0xff00 ^
                *(uint *)(Te0 + ((uVar3 & 0xffff) >> 8) * 4) & 0xff0000 ^
                (uint)(byte)Te0[(uVar3 >> 0x18) * 4 + 1] ^
                (*(uint *)(Te0 + ((uVar3 & 0xffffff) >> 0x10) * 4) & 0xff0000) << 8;
        puVar1[8] = uVar4;
        uVar4 = uVar4 ^ puVar1[1];
        puVar1[9] = uVar4;
        uVar4 = uVar4 ^ puVar1[2];
        puVar1[10] = uVar4;
        uVar4 = uVar4 ^ puVar1[3];
        puVar1[0xb] = uVar4;
        if (puVar6 == puVar1) {
          return 0xe;
        }
        uVar4 = ((*(uint *)(Te0 + (uVar4 >> 0x18) * 4) & 0xff0000) << 8 |
                *(uint *)(Te0 + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff0000) ^
                (*(uint *)(Te0 + ((uVar4 & 0xffff) >> 8) * 4) & 0xff00 |
                (uint)(byte)Te0[(uVar4 & 0xff) * 4 + 1]) ^ puVar1[4];
        puVar1[0xc] = uVar4;
        uVar4 = uVar4 ^ puVar1[5];
        puVar1[0xd] = uVar4;
        uVar4 = uVar4 ^ puVar1[6];
        puVar1[0xe] = uVar4;
        puVar1[0xf] = uVar3 ^ uVar4;
        puVar1 = puVar1 + 8;
      } while (puVar7 != puVar1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
