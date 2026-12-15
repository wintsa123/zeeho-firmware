// 功能：MQRspec_newFrame：为 Micro QR 版本 1..4 构造基础帧并缓存到 DAT_02137030：按尺寸表分配矩阵、复制 7x7 定位图案、标记 0xc0/0x84/0x90 功能模块，最后拷贝返回新矩阵。
// 名称：MQRspec_newFrame
// 地址：0x179f88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void * MQRspec_newFrame(int param_1)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  void *pvVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  size_t __size;
  undefined1 *puVar10;

  if (param_1 - 1U < 4) {
    if (*(int *)(&DAT_02137030 + param_1 * 4) == 0) {
      iVar9 = *(int *)(&DAT_001a8fa4 + param_1 * 0x14);
      pvVar2 = malloc(iVar9 * iVar9);
      if (pvVar2 != (void *)0x0) {
        memset(pvVar2,0,iVar9 * iVar9);
        puVar7 = &DAT_001a9104;
        iVar3 = 7;
        pvVar6 = pvVar2;
        do {
          puVar5 = puVar7 + -1;
          puVar10 = (undefined1 *)((int)pvVar6 + -1);
          do {
            puVar5 = puVar5 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = *puVar5;
          } while (puVar7 + 6 != puVar5);
          iVar3 = iVar3 + -1;
          pvVar6 = (void *)((int)pvVar6 + iVar9);
          puVar7 = puVar7 + 7;
        } while (iVar3 != 0);
        iVar3 = 7;
        pvVar6 = pvVar2;
        do {
          iVar3 = iVar3 + -1;
          *(undefined1 *)((int)pvVar6 + 7) = 0xc0;
          pvVar6 = (void *)((int)pvVar6 + iVar9);
        } while (iVar3 != 0);
        pbVar8 = (byte *)(iVar9 * 7 + (int)pvVar2);
        iVar3 = 7;
        pbVar8[0] = 0xc0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar8[4] = 0;
        pbVar8[5] = 0;
        pbVar8[6] = 0;
        pbVar8[7] = 0;
        *(undefined8 *)((int)pvVar2 + iVar9 * 8 + 1) = 0x84;
        puVar7 = (undefined1 *)(iVar9 + 8 + (int)pvVar2);
        do {
          iVar3 = iVar3 + -1;
          *puVar7 = 0x84;
          puVar7 = puVar7 + iVar9;
        } while (iVar3 != 0);
        pbVar4 = (byte *)((int)pvVar2 + 7);
        for (iVar3 = 1; pbVar8 = pbVar8 + iVar9, iVar3 < iVar9 + -7; iVar3 = iVar3 + 1) {
          bVar1 = (byte)iVar3 & 1 | 0x90;
          pbVar4 = pbVar4 + 1;
          *pbVar4 = bVar1;
          *pbVar8 = bVar1;
        }
      }
      *(void **)(&DAT_02137030 + param_1 * 4) = pvVar2;
    }
    pvVar2 = *(void **)(&DAT_02137030 + param_1 * 4);
    if (pvVar2 != (void *)0x0) {
      __size = *(int *)(&DAT_001a8fa4 + param_1 * 0x14) * *(int *)(&DAT_001a8fa4 + param_1 * 0x14);
      pvVar6 = malloc(__size);
      if (pvVar6 == (void *)0x0) {
        return (void *)0x0;
      }
      memcpy(pvVar6,pvVar2,__size);
      return pvVar6;
    }
  }
  return (void *)0x0;
}
