// 功能：位流打包：把每 8 个位组装成一个字节，按位序写入新分配缓冲并返回。
// 名称：BitStream_toByte
// 地址：0x41ea76ae
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void * BitStream_toByte(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  int iVar9;
  byte *pbVar10;

  uVar8 = *param_1;
  if (uVar8 != 0) {
    uVar1 = uVar8 + 7;
    uVar2 = uVar1;
    if ((int)uVar1 < 0) {
      uVar2 = uVar8 + 0xe;
    }
    pvVar3 = malloc((int)uVar2 >> 3);
    if (pvVar3 != (void *)0x0) {
      pbVar5 = (byte *)param_1[1];
      uVar2 = uVar8 & ~((int)uVar8 >> 0x20);
      if ((int)uVar8 < 0) {
        uVar2 = uVar1;
      }
      uVar1 = (int)uVar2 >> 3;
      pbVar7 = pbVar5;
      for (iVar9 = 0; iVar9 < (int)uVar1; iVar9 = iVar9 + 1) {
        bVar4 = 0;
        pbVar6 = pbVar7;
        do {
          pbVar10 = pbVar6 + 1;
          bVar4 = bVar4 << 1 | *pbVar6;
          pbVar6 = pbVar10;
        } while (pbVar10 != pbVar7 + 8);
        *(byte *)((int)pvVar3 + iVar9) = bVar4;
        pbVar7 = pbVar7 + 8;
      }
      pbVar5 = pbVar5 + (uVar1 & ~((int)uVar2 >> 0x1f)) * 8;
      if ((uVar8 & 7) == 0) {
        return pvVar3;
      }
      bVar4 = 0;
      pbVar7 = pbVar5;
      do {
        pbVar6 = pbVar7 + 1;
        bVar4 = bVar4 << 1 | *pbVar7;
        pbVar7 = pbVar6;
      } while (pbVar5 + (uVar8 & 7) != pbVar6);
      *(byte *)((int)pvVar3 + uVar1) = bVar4;
      return pvVar3;
    }
  }
  return (void *)0x0;
}
