// 功能：实现 ASN1_put_object：设置、写入或发送数据；调用 HintPreloadData，根据条件分支处理，包含循环遍历。
// 名称：ASN1_put_object
// 地址：0x1e101c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_put_object(uchar **pp,int constructed,int length,int tag,int xclass)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar6;
  uint uVar5;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;

  if (constructed == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = 0x20;
  }
  pbVar4 = *pp;
  bVar7 = (byte)xclass & 0xc0 | bVar7;
  pbVar8 = pbVar4 + 1;
  if (tag < 0x1f) {
    *pbVar4 = bVar7 | (byte)tag & 0x1f;
  }
  else {
    *pbVar4 = bVar7 | 0x1f;
    pbVar1 = (byte *)0x0;
    iVar2 = tag;
    while( true ) {
      iVar2 = iVar2 >> 7;
      if (iVar2 == 0) break;
      pbVar1 = pbVar1 + 1;
    }
    pbVar8[(int)pbVar1] = (byte)tag & 0x7f;
    pbVar3 = pbVar4 + (int)pbVar1;
    while( true ) {
      tag = tag >> 7;
      bVar7 = (byte)tag & 0x7f;
      if (pbVar4 == pbVar3) break;
      if (pbVar1 == pbVar3 + ~(uint)pbVar4) {
        *pbVar3 = bVar7;
        pbVar3 = pbVar3 + -1;
      }
      else {
        *pbVar3 = bVar7 | 0x80;
        pbVar3 = pbVar3 + -1;
      }
    }
    pbVar8 = pbVar8 + (int)(pbVar1 + 1);
  }
  if (constructed == 2) {
    *pbVar8 = 0x80;
  }
  else {
    if (0x7f < length) {
      iVar2 = length;
      uVar5 = 0;
      while( true ) {
        uVar9 = uVar5 + 1;
        if (iVar2 >> 8 == 0) break;
        iVar2 = iVar2 >> 8;
        uVar5 = uVar9;
      }
      *pbVar8 = (byte)uVar9 | 0x80;
      if ((int)uVar5 < 0x20) {
        uVar5 = uVar9;
      }
      else {
        pbVar4 = pbVar8 + (uVar5 - 0x21);
        do {
          uVar6 = uVar5;
          uVar5 = uVar6 - 0x20;
          pbVar4[0x22] = (byte)length;
          HintPreloadData(pbVar4);
          bVar7 = (byte)((uint)iVar2 >> 8);
          pbVar4[0x1e] = bVar7;
          pbVar4[0x1d] = bVar7;
          pbVar4[0x1c] = bVar7;
          pbVar4[0x1b] = bVar7;
          pbVar4[0x1a] = bVar7;
          pbVar4[0x19] = bVar7;
          pbVar4[0x18] = bVar7;
          pbVar4[0x17] = bVar7;
          pbVar4[0x16] = bVar7;
          pbVar4[0x15] = bVar7;
          pbVar4[0x14] = bVar7;
          pbVar4[0x13] = bVar7;
          pbVar4[0x12] = bVar7;
          pbVar4[0x11] = bVar7;
          pbVar4[0x10] = bVar7;
          pbVar4[0xf] = bVar7;
          pbVar4[0xe] = bVar7;
          pbVar4[0xd] = bVar7;
          pbVar4[0xc] = bVar7;
          pbVar4[0xb] = bVar7;
          pbVar4[10] = bVar7;
          pbVar4[9] = bVar7;
          pbVar4[8] = bVar7;
          pbVar4[7] = bVar7;
          pbVar4[6] = bVar7;
          pbVar4[5] = bVar7;
          pbVar4[4] = bVar7;
          pbVar4[0x21] = (byte)((uint)length >> 8);
          pbVar4[0x20] = (byte)((uint)length >> 0x10);
          pbVar4[0x1f] = (byte)((uint)length >> 0x18);
          pbVar4[3] = bVar7;
          length = 0;
          pbVar4 = pbVar4 + -0x20;
        } while (0x1f < uVar5);
        length = 0;
        uVar5 = uVar6 - 0x1f;
      }
      pbVar4 = pbVar8 + uVar5;
      do {
        pbVar1 = pbVar4 + -1;
        *pbVar4 = (byte)length;
        length = length >> 8;
        pbVar4 = pbVar1;
      } while (0 < (int)pbVar1 - (int)pbVar8);
      *pp = pbVar8 + 1 + uVar9;
      return;
    }
    *pbVar8 = (byte)length;
  }
  *pp = pbVar8 + 1;
  return;
}
