// 功能：实现 RC4：处理相关业务逻辑；根据条件分支处理，包含循环遍历。
// 名称：RC4
// 地址：0x134bdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC4(RC4_KEY *key,size_t len,uchar *indata,uchar *outdata)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uchar *puVar9;
  uchar *puVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  uVar5 = (uint)*(byte *)((int)&key->x + 1);
  uVar6 = len >> 3;
  uVar12 = (uint)(byte)key->x;
  if (uVar6 != 0) {
    iVar7 = uVar6 * 8;
    uVar8 = uVar12;
    puVar9 = outdata + 8;
    pbVar3 = indata;
    do {
      puVar10 = puVar9 + 8;
      uVar13 = uVar8 + 1 & 0xff;
      uVar14 = uVar8 + 2 & 0xff;
      uVar15 = uVar8 + 3 & 0xff;
      bVar1 = *(byte *)((int)key->data + (uVar13 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar13 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      uVar13 = uVar8 + 4 & 0xff;
      puVar9[-8] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ *pbVar3;
      bVar1 = *(byte *)((int)key->data + (uVar14 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar14 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      uVar14 = uVar8 + 5 & 0xff;
      puVar9[-7] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ pbVar3[1];
      bVar1 = *(byte *)((int)key->data + (uVar15 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar15 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      uVar15 = uVar8 + 6 & 0xff;
      puVar9[-6] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ pbVar3[2];
      bVar1 = *(byte *)((int)key->data + (uVar13 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar13 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      uVar13 = uVar8 + 7 & 0xff;
      puVar9[-5] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ pbVar3[3];
      bVar1 = *(byte *)((int)key->data + (uVar14 - 6));
      uVar8 = uVar8 + 8 & 0xff;
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar14 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      puVar9[-4] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ pbVar3[4];
      bVar1 = *(byte *)((int)key->data + (uVar15 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar15 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      puVar9[-3] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ pbVar3[5];
      bVar1 = *(byte *)((int)key->data + (uVar13 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar13 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      puVar9[-2] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ pbVar3[6];
      bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      puVar9[-1] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ pbVar3[7];
      puVar9 = puVar10;
      pbVar3 = pbVar3 + 8;
    } while (outdata + 8 + iVar7 != puVar10);
    uVar12 = uVar12 + uVar6 * 8 & 0xff;
    indata = indata + iVar7;
    outdata = outdata + iVar7;
  }
  uVar4 = (undefined1)uVar5;
  uVar11 = (undefined1)uVar12;
  uVar6 = len & 7;
  if (uVar6 != 0) {
    uVar8 = uVar12 + 1 & 0xff;
    bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
    uVar5 = uVar5 + bVar1 & 0xff;
    bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
    *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
    *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
    *outdata = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ *indata;
    if (uVar6 != 1) {
      uVar8 = uVar12 + 2 & 0xff;
      bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
      uVar5 = uVar5 + bVar1 & 0xff;
      bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
      *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
      *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
      outdata[1] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^ indata[1];
      if (uVar6 != 2) {
        uVar8 = uVar12 + 3 & 0xff;
        bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
        uVar5 = uVar5 + bVar1 & 0xff;
        bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
        *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
        *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
        outdata[2] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^
                     indata[2];
        if (uVar6 != 3) {
          uVar8 = uVar12 + 4 & 0xff;
          bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
          uVar5 = uVar5 + bVar1 & 0xff;
          bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
          *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
          *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
          outdata[3] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^
                       indata[3];
          if (uVar6 != 4) {
            uVar8 = uVar12 + 5 & 0xff;
            bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
            uVar5 = uVar5 + bVar1 & 0xff;
            bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
            *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
            *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
            outdata[4] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^
                         indata[4];
            if (uVar6 != 5) {
              uVar8 = uVar12 + 6 & 0xff;
              bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
              uVar5 = uVar5 + bVar1 & 0xff;
              bVar2 = *(byte *)((int)key->data + (uVar5 - 6));
              *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
              *(byte *)((int)key->data + (uVar5 - 6)) = bVar1;
              outdata[5] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^
                           indata[5];
              if (uVar6 != 6) {
                uVar8 = uVar12 + 7 & 0xff;
                bVar1 = *(byte *)((int)key->data + (uVar8 - 6));
                uVar5 = uVar5 + bVar1;
                uVar6 = uVar5 & 0xff;
                bVar2 = *(byte *)((int)key->data + (uVar6 - 6));
                *(byte *)((int)key->data + (uVar8 - 6)) = bVar2;
                *(byte *)((int)key->data + (uVar6 - 6)) = bVar1;
                outdata[6] = *(byte *)((int)key->data + (((uint)bVar1 + (uint)bVar2 & 0xff) - 6)) ^
                             indata[6];
                *(char *)&key->x = (char)(uVar12 + 7);
                *(char *)((int)&key->x + 1) = (char)uVar5;
                return;
              }
            }
          }
        }
      }
    }
    uVar4 = (undefined1)uVar5;
    uVar11 = (undefined1)uVar8;
  }
  *(undefined1 *)&key->x = uVar11;
  *(undefined1 *)((int)&key->x + 1) = uVar4;
  return;
}
