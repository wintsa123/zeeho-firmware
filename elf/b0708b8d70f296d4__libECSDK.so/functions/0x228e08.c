// 功能：实现 DES_encrypt2：转换、编码或序列化数据；根据条件分支处理，使用常量 0x180、0xffff、0xffffff。
// 名称：DES_encrypt2
// 地址：0x228e08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_encrypt2(uint *data,DES_key_schedule *ks,int enc)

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

  uVar17 = *(uint *)((int)ks->ks + 0x7c);
  uVar8 = data[1] >> 0x1d | data[1] << 3;
  uVar1 = *(uint *)((int)ks->ks + 0x74);
  uVar16 = *data >> 0x1d | *data << 3;
  uVar2 = *(uint *)((int)ks->ks + 100);
  uVar9 = *(uint *)((int)ks->ks + 0x6c);
  uVar3 = *(uint *)((int)ks->ks + 0x54);
  uVar10 = *(uint *)((int)ks->ks + 0x5c);
  uVar11 = *(uint *)((int)ks->ks + 0x4c);
  uVar4 = *(uint *)((int)ks->ks + 0x44);
  uVar12 = *(uint *)((int)ks->ks + 0x3c);
  uVar5 = *(uint *)((int)ks->ks + 0x34);
  uVar13 = *(uint *)((int)ks->ks + 0x2c);
  uVar6 = *(uint *)((int)ks->ks + 0x24);
  uVar14 = *(uint *)((int)ks->ks + 0x1c);
  uVar7 = *(uint *)((int)ks->ks + 0x14);
  uVar15 = *(uint *)((int)ks->ks + 0xc);
  if (enc == 0) {
    uVar20 = ks->ks[0xf].deslong[0] ^ uVar16;
    uVar17 = uVar17 ^ uVar16;
    uVar18 = uVar17 >> 4;
    uVar18 = uVar8 ^ *(uint *)(DES_SPtrans + ((uVar20 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar20 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar20 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar20 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 | uVar17 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar17 = ks->ks[0xe].deslong[0] ^ uVar18;
    uVar1 = uVar1 ^ uVar18;
    uVar8 = uVar1 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar17 = ks->ks[0xd].deslong[0] ^ uVar16;
    uVar9 = uVar9 ^ uVar16;
    uVar8 = uVar9 >> 4;
    uVar9 = uVar18 ^ *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 | uVar9 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar17 = ks->ks[0xc].deslong[0] ^ uVar9;
    uVar2 = uVar2 ^ uVar9;
    uVar8 = uVar2 >> 4;
    uVar16 = *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^ uVar16 ^
             *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar2 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar17 = ks->ks[0xb].deslong[0] ^ uVar16;
    uVar10 = uVar10 ^ uVar16;
    uVar8 = uVar10 >> 4;
    uVar17 = uVar9 ^ *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar10 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[10].deslong[0] ^ uVar17;
    uVar3 = uVar3 ^ uVar17;
    uVar8 = uVar3 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[9].deslong[0] ^ uVar16;
    uVar11 = uVar11 ^ uVar16;
    uVar8 = uVar11 >> 4;
    uVar17 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar11 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[8].deslong[0] ^ uVar17;
    uVar4 = uVar4 ^ uVar17;
    uVar8 = uVar4 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar4 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[7].deslong[0] ^ uVar16;
    uVar12 = uVar12 ^ uVar16;
    uVar8 = uVar12 >> 4;
    uVar17 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar12 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[6].deslong[0] ^ uVar17;
    uVar5 = uVar5 ^ uVar17;
    uVar8 = uVar5 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar5 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[5].deslong[0] ^ uVar16;
    uVar13 = uVar13 ^ uVar16;
    uVar8 = uVar13 >> 4;
    uVar17 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar13 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[4].deslong[0] ^ uVar17;
    uVar6 = uVar6 ^ uVar17;
    uVar8 = uVar6 >> 4;
    uVar9 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 | uVar6 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar16 = ks->ks[3].deslong[0] ^ uVar9;
    uVar14 = uVar14 ^ uVar9;
    uVar8 = uVar14 >> 4;
    uVar16 = *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             uVar17 ^ *(uint *)(DES_SPtrans + ((uVar16 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar16 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar16 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar16 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar14 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar7 = uVar7 ^ uVar16;
    uVar8 = uVar7 >> 4;
    uVar17 = ks->ks[2].deslong[0] ^ uVar16;
    uVar17 = uVar9 ^ *(uint *)(DES_SPtrans + ((uVar17 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar17 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar17 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[1].deslong[0] ^ uVar17;
    uVar15 = uVar15 ^ uVar17;
    uVar8 = uVar15 >> 4;
    uVar9 = *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
            uVar16 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 | uVar15 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar14 = ks->ks[0].deslong[0] ^ uVar9;
    uVar16 = ks->ks[0].deslong[1] ^ uVar9;
    uVar8 = uVar16 >> 4;
    uVar8 = uVar17 ^ *(uint *)(DES_SPtrans + ((uVar14 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar14 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar14 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar14 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 | uVar16 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
  }
  else {
    uVar19 = ks->ks[0].deslong[0] ^ uVar16;
    uVar20 = ks->ks[0].deslong[1] ^ uVar16;
    uVar18 = uVar20 >> 4;
    uVar18 = uVar8 ^ *(uint *)(DES_SPtrans + ((uVar19 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar19 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar19 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 | uVar20 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar18 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar20 = ks->ks[1].deslong[0] ^ uVar18;
    uVar15 = uVar15 ^ uVar18;
    uVar8 = uVar15 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar20 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar20 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar20 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar20 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar15 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar15 = ks->ks[2].deslong[0] ^ uVar16;
    uVar7 = uVar7 ^ uVar16;
    uVar8 = uVar7 >> 4;
    uVar7 = uVar18 ^ *(uint *)(DES_SPtrans + ((uVar15 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (uVar15 & 0xfc)) ^
            *(uint *)(DES_SPtrans + (((uVar15 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar15 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar15 = ks->ks[3].deslong[0] ^ uVar7;
    uVar14 = uVar14 ^ uVar7;
    uVar8 = uVar14 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar15 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar15 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar15 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar15 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar14 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar14 = ks->ks[4].deslong[0] ^ uVar16;
    uVar6 = uVar6 ^ uVar16;
    uVar8 = uVar6 >> 4;
    uVar14 = uVar7 ^ *(uint *)(DES_SPtrans + ((uVar14 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar14 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar14 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar14 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar6 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar6 = ks->ks[5].deslong[0] ^ uVar14;
    uVar13 = uVar13 ^ uVar14;
    uVar8 = uVar13 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar6 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar6 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar6 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar6 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar13 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar6 = ks->ks[6].deslong[0] ^ uVar16;
    uVar5 = uVar5 ^ uVar16;
    uVar8 = uVar5 >> 4;
    uVar14 = uVar14 ^ *(uint *)(DES_SPtrans + ((uVar6 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar6 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar6 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar6 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar5 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar5 = ks->ks[7].deslong[0] ^ uVar14;
    uVar12 = uVar12 ^ uVar14;
    uVar8 = uVar12 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar5 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar5 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar5 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar5 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar12 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar5 = ks->ks[8].deslong[0] ^ uVar16;
    uVar4 = uVar4 ^ uVar16;
    uVar8 = uVar4 >> 4;
    uVar14 = uVar14 ^ *(uint *)(DES_SPtrans + ((uVar5 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar5 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar5 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar5 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar4 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar4 = ks->ks[9].deslong[0] ^ uVar14;
    uVar11 = uVar11 ^ uVar14;
    uVar8 = uVar11 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar4 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar4 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar4 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar11 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar4 = ks->ks[10].deslong[0] ^ uVar16;
    uVar3 = uVar3 ^ uVar16;
    uVar8 = uVar3 >> 4;
    uVar14 = uVar14 ^ *(uint *)(DES_SPtrans + ((uVar4 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar4 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar4 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[0xb].deslong[0] ^ uVar14;
    uVar10 = uVar10 ^ uVar14;
    uVar8 = uVar10 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar3 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar3 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar10 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[0xc].deslong[0] ^ uVar16;
    uVar2 = uVar2 ^ uVar16;
    uVar8 = uVar2 >> 4;
    uVar14 = *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             uVar14 ^ *(uint *)(DES_SPtrans + ((uVar3 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar3 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar2 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = ks->ks[0xd].deslong[0] ^ uVar14;
    uVar9 = uVar9 ^ uVar14;
    uVar8 = uVar9 >> 4;
    uVar16 = uVar16 ^ *(uint *)(DES_SPtrans + ((uVar2 >> 0x1a) + 0x180) * 4) ^
             *(uint *)(DES_SPtrans + (uVar2 & 0xfc)) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffff) >> 10) + 0x80) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar2 & 0xffffff) >> 0x12) + 0x100) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 | uVar9 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
             *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar9 = ks->ks[0xe].deslong[0] ^ uVar16;
    uVar1 = uVar1 ^ uVar16;
    uVar8 = uVar1 >> 4;
    uVar9 = *(uint *)(DES_SPtrans + (uVar9 & 0xfc)) ^
            uVar14 ^ *(uint *)(DES_SPtrans + ((uVar9 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar9 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar9 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar14 = ks->ks[0xf].deslong[0] ^ uVar9;
    uVar17 = uVar17 ^ uVar9;
    uVar8 = uVar17 >> 4;
    uVar8 = *(uint *)(DES_SPtrans + (uVar14 & 0xfc)) ^
            uVar16 ^ *(uint *)(DES_SPtrans + ((uVar14 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar14 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar14 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 | uVar17 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(DES_SPtrans + (((uVar8 & 0xffffff) >> 0x12) + 0x140) * 4);
  }
  *data = uVar9 >> 3 | uVar9 << 0x1d;
  data[1] = uVar8 >> 3 | uVar8 << 0x1d;
  return;
}
