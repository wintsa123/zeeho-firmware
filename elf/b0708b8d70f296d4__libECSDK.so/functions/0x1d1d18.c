// 功能：将一块 Base64 文本解码为字节数据。
// 名称：EVP_DecodeBlock
// 地址：0x1d1d18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecodeBlock(uchar *t,uchar *f,int n)

{
  uint uVar1;
  uint uVar2;
  uchar *puVar3;
  uchar *puVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;

  if ((-1 < (int)((uint)*f << 0x18)) && (0 < n && (&DAT_002df694)[*f] == -0x20)) {
    do {
      f = f + 1;
      n = n - 1;
      if ((int)((uint)*f << 0x18) < 0) break;
    } while (0 < n && (&DAT_002df694)[*f] == -0x20);
  }
  if (n < 4) {
    if ((n & 3U) != 0) {
      return -1;
    }
    if (n < 1) {
      return 0;
    }
  }
  else {
    uVar2 = n - 1;
    pbVar5 = f + uVar2;
    if (-1 < (int)((uint)f[uVar2] << 0x18)) {
      bVar7 = (&DAT_002df694)[f[uVar2]];
      while ((bVar7 | 0x13) == 0xf3) {
        if (uVar2 == 3) {
          return -1;
        }
        pbVar5 = pbVar5 + -1;
        n = uVar2;
        if ((int)((uint)*pbVar5 << 0x18) < 0) break;
        uVar2 = uVar2 - 1;
        bVar7 = (&DAT_002df694)[*pbVar5];
      }
    }
    if ((n & 3U) != 0) {
      return -1;
    }
  }
  puVar4 = t + 3;
  while( true ) {
    if ((int)((uint)*f << 0x18) < 0) {
      bVar7 = 0xff;
      uVar2 = 0xff;
    }
    else {
      bVar7 = (&DAT_002df694)[*f];
      uVar2 = (uint)bVar7;
    }
    if ((int)((uint)f[1] << 0x18) < 0) {
      uVar1 = 0xff;
    }
    else {
      uVar1 = (uint)(byte)(&DAT_002df694)[f[1]];
    }
    if ((f[2] & 0x80) == 0) {
      uVar9 = (uint)(byte)(&DAT_002df694)[f[2]];
    }
    else {
      uVar9 = 0xff;
    }
    if ((f[3] & 0x80) == 0) {
      bVar6 = (&DAT_002df694)[f[3]];
    }
    else {
      bVar6 = 0xff;
    }
    if (((((char)bVar7 < '\0') || ((uVar1 & 0x80) != 0)) || ((uVar9 & 0x80) != 0)) ||
       ((bVar6 & 0x80) != 0)) break;
    iVar8 = (int)puVar4 - (int)t;
    puVar3 = puVar4 + 3;
    puVar4[-1] = (byte)(uVar9 << 6) | bVar6;
    puVar4[-3] = (byte)((uVar1 << 0xc) >> 0x10) | (byte)((uVar2 << 0x12) >> 0x10);
    puVar4[-2] = (byte)((uVar1 << 0xc) >> 8) | (byte)((uVar9 << 6) >> 8);
    puVar4 = puVar3;
    f = f + 4;
    if (t + (n - 1U >> 2) * 3 + 6 == puVar3) {
      return iVar8;
    }
  }
  return -1;
}
