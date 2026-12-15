// 功能：实现 RC4_set_key：设置、写入或发送数据；根据条件分支处理，包含循环遍历。
// 名称：RC4_set_key
// 地址：0x134f1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC4_set_key(RC4_KEY *key,int len,uchar *data)

{
  byte bVar1;
  RC4_KEY *pRVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  bool bVar9;

  puVar7 = (undefined8 *)((int)&key->x + 2);
  *(undefined1 *)&key->x = 0;
  *(undefined1 *)((int)&key->x + 1) = 0;
  uVar5 = 0;
  *puVar7 = 0x706050403020100;
  *(undefined8 *)((int)key->data + 2) = 0xf0e0d0c0b0a0908;
  *(undefined8 *)((int)key->data + 10) = 0x1716151413121110;
  *(undefined8 *)((int)key->data + 0x12) = 0x1f1e1d1c1b1a1918;
  *(undefined8 *)((int)key->data + 0x1a) = 0x2726252423222120;
  *(undefined8 *)((int)key->data + 0x22) = 0x2f2e2d2c2b2a2928;
  *(undefined8 *)((int)key->data + 0x2a) = 0x3736353433323130;
  *(undefined8 *)((int)key->data + 0x32) = 0x3f3e3d3c3b3a3938;
  *(undefined8 *)((int)key->data + 0x3a) = 0x4746454443424140;
  *(undefined8 *)((int)key->data + 0x42) = 0x4f4e4d4c4b4a4948;
  *(undefined8 *)((int)key->data + 0x4a) = 0x5756555453525150;
  *(undefined8 *)((int)key->data + 0x52) = 0x5f5e5d5c5b5a5958;
  *(undefined8 *)((int)key->data + 0x5a) = 0x6766656463626160;
  *(undefined8 *)((int)key->data + 0x62) = 0x6f6e6d6c6b6a6968;
  *(undefined8 *)((int)key->data + 0x6a) = 0x7776757473727170;
  *(undefined8 *)((int)key->data + 0x72) = 0x7f7e7d7c7b7a7978;
  *(undefined8 *)((int)key->data + 0x7a) = 0x8786858483828180;
  *(undefined8 *)((int)key->data + 0x82) = 0x8f8e8d8c8b8a8988;
  *(undefined8 *)((int)key->data + 0x8a) = 0x9796959493929190;
  *(undefined8 *)((int)key->data + 0x92) = 0x9f9e9d9c9b9a9998;
  *(undefined8 *)((int)key->data + 0x9a) = 0xa7a6a5a4a3a2a1a0;
  *(undefined8 *)((int)key->data + 0xa2) = 0xafaeadacabaaa9a8;
  *(undefined8 *)((int)key->data + 0xaa) = 0xb7b6b5b4b3b2b1b0;
  *(undefined8 *)((int)key->data + 0xb2) = 0xbfbebdbcbbbab9b8;
  *(undefined8 *)((int)key->data + 0xba) = 0xc7c6c5c4c3c2c1c0;
  *(undefined8 *)((int)key->data + 0xc2) = 0xcfcecdcccbcac9c8;
  *(undefined8 *)((int)key->data + 0xca) = 0xd7d6d5d4d3d2d1d0;
  *(undefined8 *)((int)key->data + 0xd2) = 0xdfdedddcdbdad9d8;
  iVar4 = 0;
  *(undefined8 *)((int)key->data + 0xda) = 0xe7e6e5e4e3e2e1e0;
  *(undefined8 *)((int)key->data + 0xe2) = 0xefeeedecebeae9e8;
  *(undefined8 *)((int)key->data + 0xea) = 0xf7f6f5f4f3f2f1f0;
  *(undefined8 *)((int)key->data + 0xf2) = 0xfffefdfcfbfaf9f8;
  pRVar2 = key;
  while( true ) {
    while( true ) {
      pbVar6 = data + iVar4;
      pbVar8 = (byte *)(iVar4 + 1);
      bVar1 = *(byte *)((int)&pRVar2->x + 2);
      bVar9 = (byte *)len != pbVar8;
      if (bVar9) {
        pbVar8 = pbVar8 + (int)data;
        iVar4 = iVar4 + 2;
      }
      if (!bVar9) {
        pbVar8 = data;
      }
      if (!bVar9) {
        iVar4 = 1;
      }
      bVar9 = len == iVar4;
      uVar5 = uVar5 + (uint)*pbVar6 + (uint)bVar1 & 0xff;
      if (bVar9) {
        iVar4 = 1;
      }
      *(undefined1 *)((int)&pRVar2->x + 2) = *(undefined1 *)((int)puVar7 + uVar5);
      *(byte *)((int)puVar7 + uVar5) = bVar1;
      bVar1 = *(byte *)((int)&pRVar2->x + 3);
      uVar5 = (uint)*pbVar8 + (uint)bVar1 + uVar5 & 0xff;
      pbVar6 = data;
      if (!bVar9) {
        pbVar6 = data + iVar4;
        iVar4 = iVar4 + 1;
      }
      bVar9 = len == iVar4;
      if (bVar9) {
        iVar4 = 1;
      }
      *(undefined1 *)((int)&pRVar2->x + 3) = *(undefined1 *)((int)puVar7 + uVar5);
      *(byte *)((int)puVar7 + uVar5) = bVar1;
      bVar1 = (byte)pRVar2->y;
      pbVar8 = data;
      if (!bVar9) {
        pbVar8 = data + iVar4;
        iVar4 = iVar4 + 1;
      }
      uVar5 = (uint)*pbVar6 + (uint)bVar1 + uVar5 & 0xff;
      *(undefined1 *)&pRVar2->y = *(undefined1 *)((int)puVar7 + uVar5);
      *(byte *)((int)puVar7 + uVar5) = bVar1;
      bVar1 = *(byte *)((int)&pRVar2->y + 1);
      uVar5 = (uint)*pbVar8 + (uint)bVar1 + uVar5 & 0xff;
      if (len == iVar4) break;
      puVar3 = &pRVar2->y;
      *(undefined1 *)((int)&pRVar2->y + 1) = *(undefined1 *)((int)puVar7 + uVar5);
      *(byte *)((int)puVar7 + uVar5) = bVar1;
      pRVar2 = (RC4_KEY *)puVar3;
      if (key->data + 0x3e == puVar3) {
        return;
      }
    }
    *(undefined1 *)((int)&pRVar2->y + 1) = *(undefined1 *)((int)puVar7 + uVar5);
    *(byte *)((int)puVar7 + uVar5) = bVar1;
    if (key->data + 0x3e == &pRVar2->y) break;
    iVar4 = 0;
    pRVar2 = (RC4_KEY *)&pRVar2->y;
  }
  return;
}
