// 功能：实现 DES_encrypt1：转换、编码或序列化数据；根据条件分支处理，使用常量 0xf0f0f0f、0xffff、0x33333333。
// 名称：DES_encrypt1
// 地址：0x227c8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_encrypt1(uint *data,DES_key_schedule *ks,int enc)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;

  uVar1 = *(uint *)((int)ks->ks + 0x74);
  uVar17 = *(uint *)((int)ks->ks + 0x7c);
  uVar10 = (*data ^ data[1] >> 4) & 0xf0f0f0f;
  uVar2 = *(uint *)((int)ks->ks + 0x6c);
  uVar3 = data[1] ^ uVar10 << 4;
  uVar10 = uVar10 ^ *data;
  uVar19 = uVar3 ^ uVar10 >> 0x10;
  uVar7 = *(uint *)((int)ks->ks + 100);
  uVar10 = uVar10 ^ uVar19 << 0x10;
  uVar3 = uVar3 ^ uVar19 & 0xffff;
  uVar15 = *(uint *)((int)ks->ks + 0x4c);
  uVar8 = *(uint *)((int)ks->ks + 0x5c);
  uVar9 = *(uint *)((int)ks->ks + 0x54);
  uVar19 = (uVar10 ^ uVar3 >> 2) & 0x33333333;
  uVar3 = uVar3 ^ uVar19 << 2;
  uVar19 = uVar19 ^ uVar10;
  uVar11 = *(uint *)((int)ks->ks + 0x44);
  uVar10 = (uVar3 ^ uVar19 >> 8) & 0xff00ff;
  uVar19 = uVar19 ^ uVar10 << 8;
  uVar3 = uVar3 ^ uVar10;
  uVar4 = *(uint *)((int)ks->ks + 0x34);
  uVar12 = *(uint *)((int)ks->ks + 0x3c);
  uVar5 = *(uint *)((int)ks->ks + 0x2c);
  uVar10 = (uVar19 ^ uVar3 >> 1) & 0x55555555;
  uVar6 = *(uint *)((int)ks->ks + 0x24);
  uVar3 = uVar3 ^ uVar10 << 1;
  uVar19 = uVar19 ^ uVar10;
  uVar13 = *(uint *)((int)ks->ks + 0x1c);
  uVar19 = uVar19 >> 0x1d | uVar19 << 3;
  uVar3 = uVar3 >> 0x1d | uVar3 << 3;
  uVar10 = *(uint *)((int)ks->ks + 0x14);
  uVar14 = *(uint *)((int)ks->ks + 0xc);
  if (enc == 0) {
    uVar17 = uVar17 ^ uVar19;
    uVar18 = uVar17 >> 4;
    uVar16 = ks->ks[0xf].deslong[0] ^ uVar19;
    uVar18 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar16 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar16 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar16 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar16 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 | uVar17 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = uVar1 ^ uVar18;
    uVar3 = uVar1 >> 4;
    uVar17 = ks->ks[0xe].deslong[0] ^ uVar18;
    uVar3 = uVar19 ^ *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar17 = ks->ks[0xd].deslong[0] ^ uVar3;
    uVar2 = uVar2 ^ uVar3;
    uVar19 = uVar2 >> 4;
    uVar17 = *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^ uVar18 ^
             *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar2 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[0xc].deslong[0] ^ uVar17;
    uVar7 = uVar7 ^ uVar17;
    uVar19 = uVar7 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[0xb].deslong[0] ^ uVar3;
    uVar8 = uVar8 ^ uVar3;
    uVar19 = uVar8 >> 4;
    uVar17 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar8 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[10].deslong[0] ^ uVar17;
    uVar9 = uVar9 ^ uVar17;
    uVar19 = uVar9 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar9 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[9].deslong[0] ^ uVar3;
    uVar15 = uVar15 ^ uVar3;
    uVar19 = uVar15 >> 4;
    uVar17 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar15 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[8].deslong[0] ^ uVar17;
    uVar11 = uVar11 ^ uVar17;
    uVar19 = uVar11 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar11 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[7].deslong[0] ^ uVar3;
    uVar12 = uVar12 ^ uVar3;
    uVar19 = uVar12 >> 4;
    uVar17 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar12 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[6].deslong[0] ^ uVar17;
    uVar4 = uVar4 ^ uVar17;
    uVar19 = uVar4 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar4 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[5].deslong[0] ^ uVar3;
    uVar5 = uVar5 ^ uVar3;
    uVar19 = uVar5 >> 4;
    uVar17 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar5 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[4].deslong[0] ^ uVar17;
    uVar6 = uVar6 ^ uVar17;
    uVar19 = uVar6 >> 4;
    uVar6 = *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            uVar3 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar6 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = uVar13 ^ uVar6;
    uVar19 = uVar13 >> 4;
    uVar3 = ks->ks[3].deslong[0] ^ uVar6;
    uVar3 = *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            uVar17 ^ *(uint *)(DES_SPtrans + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar3 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar13 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar10 = uVar10 ^ uVar3;
    uVar19 = uVar10 >> 4;
    uVar17 = ks->ks[2].deslong[0] ^ uVar3;
    uVar17 = *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
             uVar6 ^ *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar10 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar10 = ks->ks[1].deslong[0] ^ uVar17;
    uVar14 = uVar14 ^ uVar17;
    uVar19 = uVar14 >> 4;
    uVar10 = *(uint *)(DES_SPtrans + (uVar10 & 0xfc)) ^
             uVar3 ^ *(uint *)(DES_SPtrans + ((uVar10 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar10 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar10 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar14 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[0].deslong[0] ^ uVar10;
    uVar3 = ks->ks[0].deslong[1] ^ uVar10;
    uVar19 = uVar3 >> 4;
    uVar19 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
  }
  else {
    uVar20 = ks->ks[0].deslong[0] ^ uVar19;
    uVar16 = ks->ks[0].deslong[1] ^ uVar19;
    uVar18 = uVar16 >> 4;
    uVar16 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar20 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar20 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar20 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar20 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 | uVar16 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar18 = ks->ks[1].deslong[0] ^ uVar16;
    uVar14 = uVar14 ^ uVar16;
    uVar3 = uVar14 >> 4;
    uVar3 = *(uint *)(DES_SPtrans + (((uVar3 & 0xffffff) >> 0x12) + 0x140) * 4) ^
            uVar19 ^ *(uint *)(DES_SPtrans + ((uVar18 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar18 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar18 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar18 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 | uVar14 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar3 & 0xffff) >> 10) + 0xc0) * 4);
    uVar14 = ks->ks[2].deslong[0] ^ uVar3;
    uVar10 = uVar10 ^ uVar3;
    uVar19 = uVar10 >> 4;
    uVar14 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar14 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar14 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar14 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar14 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar10 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar10 = ks->ks[3].deslong[0] ^ uVar14;
    uVar13 = uVar13 ^ uVar14;
    uVar19 = uVar13 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar10 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar10 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar10 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar10 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar13 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar10 = ks->ks[4].deslong[0] ^ uVar3;
    uVar6 = uVar6 ^ uVar3;
    uVar19 = uVar6 >> 4;
    uVar10 = *(uint *)(DES_SPtrans + ((uVar10 >> 0x1a) + 0x180) * 4) ^ uVar14 ^
             *(uint *)(DES_SPtrans + (uVar10 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar10 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar10 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar6 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[5].deslong[0] ^ uVar10;
    uVar5 = uVar5 ^ uVar10;
    uVar19 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar5 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[6].deslong[0] ^ uVar3;
    uVar4 = uVar4 ^ uVar3;
    uVar19 = uVar4 >> 4;
    uVar10 = uVar10 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar4 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[7].deslong[0] ^ uVar10;
    uVar12 = uVar12 ^ uVar10;
    uVar19 = uVar12 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar12 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[8].deslong[0] ^ uVar3;
    uVar11 = uVar11 ^ uVar3;
    uVar19 = uVar11 >> 4;
    uVar10 = uVar10 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar11 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[9].deslong[0] ^ uVar10;
    uVar15 = uVar15 ^ uVar10;
    uVar19 = uVar15 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar15 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[10].deslong[0] ^ uVar3;
    uVar9 = uVar9 ^ uVar3;
    uVar19 = uVar9 >> 4;
    uVar10 = uVar10 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar9 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[0xb].deslong[0] ^ uVar10;
    uVar8 = uVar8 ^ uVar10;
    uVar19 = uVar8 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar8 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[0xc].deslong[0] ^ uVar3;
    uVar7 = uVar7 ^ uVar3;
    uVar19 = uVar7 >> 4;
    uVar10 = *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             uVar10 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[0xd].deslong[0] ^ uVar10;
    uVar2 = uVar2 ^ uVar10;
    uVar19 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 | uVar2 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[0xe].deslong[0] ^ uVar3;
    uVar1 = uVar1 ^ uVar3;
    uVar19 = uVar1 >> 4;
    uVar10 = *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
             uVar10 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar13 = ks->ks[0xf].deslong[0] ^ uVar10;
    uVar17 = uVar17 ^ uVar10;
    uVar19 = uVar17 >> 4;
    uVar19 = *(uint *)(DES_SPtrans + (uVar13 & 0xfc)) ^
             uVar3 ^ *(uint *)(DES_SPtrans + ((uVar13 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar13 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 | uVar17 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x140) * 4);
  }
  uVar3 = uVar10 >> 3 | uVar10 << 0x1d;
  uVar19 = uVar19 >> 3 | uVar19 << 0x1d;
  uVar17 = (uVar3 ^ uVar19 >> 1) & 0x55555555;
  uVar19 = uVar19 ^ uVar17 << 1;
  uVar3 = uVar3 ^ uVar17;
  uVar17 = (uVar19 ^ uVar3 >> 8) & 0xff00ff;
  uVar3 = uVar3 ^ uVar17 << 8;
  uVar19 = uVar19 ^ uVar17;
  uVar17 = (uVar3 ^ uVar19 >> 2) & 0x33333333;
  uVar19 = uVar19 ^ uVar17 << 2;
  uVar3 = uVar3 ^ uVar17;
  uVar17 = uVar19 ^ uVar3 >> 0x10;
  uVar3 = uVar3 ^ uVar17 << 0x10;
  uVar19 = uVar19 ^ uVar17 & 0xffff;
  uVar17 = (uVar3 ^ uVar19 >> 4) & 0xf0f0f0f;
  *data = uVar3 ^ uVar17;
  data[1] = uVar19 ^ uVar17 << 4;
  return;
}
