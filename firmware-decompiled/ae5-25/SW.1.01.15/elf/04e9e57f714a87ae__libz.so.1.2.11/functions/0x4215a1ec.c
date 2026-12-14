// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4215a2a0、LAB_4215a476，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4215a1ec
// 地址：0x4215a1ec
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_4215a1ec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  uint *puVar13;
  uint *puVar14;

  puVar14 = (uint *)(param_1 + 0x16a0);
  if (*puVar14 == 0) {
    uVar6 = *(uint *)(param_1 + 0x16bc);
    uVar9 = *(ushort *)(param_1 + 0x16b8);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x16bc);
    puVar12 = (ushort *)(param_1 + 0x16b8);
    uVar5 = (uint)*(ushort *)(param_1 + 0x16b8);
    puVar13 = (uint *)(param_1 + 0x16bc);
    uVar4 = 0;
    do {
      while( true ) {
        uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x16a4) + uVar4 * 2);
        bVar1 = *(byte *)(*(int *)(param_1 + 0x1698) + uVar4);
        uVar11 = (uint)bVar1;
        uVar4 = uVar4 + 1;
        uVar9 = (ushort)uVar5;
        if (uVar8 != 0) break;
        uVar5 = (uint)*(ushort *)(param_2 + uVar11 * 4 + 2);
        uVar3 = *(ushort *)(param_2 + (short)(ushort)bVar1 * 4);
        if ((int)(0x10 - uVar5) < (int)uVar6) {
          iVar10 = *(int *)(param_1 + 0x14);
          uVar9 = uVar9 | uVar3 << (uVar6 & 0xff);
          *puVar12 = uVar9;
          *(int *)(param_1 + 0x14) = iVar10 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)uVar9;
          iVar10 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar10 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)(*puVar12 >> 8);
          uVar6 = *puVar13 + (uVar5 - 0x10);
          uVar5 = (int)(uint)uVar3 >> (0x10 - *puVar13 & 0xff);
          uVar9 = (ushort)uVar5;
          uVar5 = uVar5 & 0xffff;
          *puVar12 = uVar9;
          *puVar13 = uVar6;
        }
        else {
          uVar8 = uVar6 & 0xff;
          uVar6 = uVar6 + uVar5;
          uVar9 = uVar3 << uVar8 | uVar9;
          uVar5 = (uint)uVar9;
          *puVar12 = uVar9;
          *puVar13 = uVar6;
        }
LAB_4215a2a0:
        if (*puVar14 <= uVar4) goto LAB_4215a476;
      }
      bVar1 = (&DAT_42160ea0)[uVar11];
      iVar10 = bVar1 + 0x101;
      uVar3 = *(ushort *)(param_2 + iVar10 * 4);
      uVar5 = (uint)*(ushort *)(param_2 + iVar10 * 4 + 2);
      if ((int)(0x10 - uVar5) < (int)uVar6) {
        iVar10 = *(int *)(param_1 + 0x14);
        uVar9 = uVar9 | uVar3 << (uVar6 & 0xff);
        *puVar12 = uVar9;
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)uVar9;
        iVar10 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)(*puVar12 >> 8);
        uVar6 = *puVar13;
        uVar5 = (uVar5 - 0x10) + uVar6;
        *puVar13 = uVar5;
        uVar9 = (ushort)((int)(uint)uVar3 >> (0x10 - uVar6 & 0xff));
      }
      else {
        uVar5 = uVar5 + uVar6;
        uVar9 = uVar3 << (uVar6 & 0xff) | uVar9;
        *puVar13 = uVar5;
      }
      iVar10 = (uint)bVar1 * 4;
      iVar7 = *(int *)(&DAT_42160fa0 + iVar10);
      if (iVar7 != 0) {
        uVar6 = uVar11 - *(int *)(&DAT_42161018 + iVar10) & 0xffff;
        if (0x10 - iVar7 < (int)uVar5) {
          iVar10 = *(int *)(param_1 + 0x14);
          uVar9 = uVar9 | (ushort)(uVar6 << (uVar5 & 0xff));
          *puVar12 = uVar9;
          *(int *)(param_1 + 0x14) = iVar10 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)uVar9;
          iVar10 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar10 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)(*puVar12 >> 8);
          uVar11 = *puVar13;
          uVar5 = iVar7 + -0x10 + uVar11;
          *puVar13 = uVar5;
          uVar9 = (ushort)((int)uVar6 >> (0x10 - uVar11 & 0xff));
        }
        else {
          uVar11 = uVar5 & 0xff;
          uVar5 = uVar5 + iVar7;
          uVar9 = uVar9 | (ushort)(uVar6 << uVar11);
          *puVar13 = uVar5;
        }
      }
      uVar11 = uVar8 - 1;
      if (uVar11 < 0x100) {
        bVar1 = (&DAT_4216108f)[uVar8];
      }
      else {
        bVar1 = (&DAT_42161190)[uVar11 >> 7];
      }
      uVar8 = (uint)bVar1;
      iVar10 = uVar8 * 4;
      uVar6 = (uint)*(ushort *)(param_3 + iVar10 + 2);
      if ((int)(0x10 - uVar6) < (int)uVar5) {
        uVar3 = *(ushort *)(param_3 + uVar8 * 4);
        iVar7 = *(int *)(param_1 + 0x14);
        uVar9 = uVar9 | uVar3 << (uVar5 & 0xff);
        *puVar12 = uVar9;
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar7) = (char)uVar9;
        iVar7 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar7) = (char)(*puVar12 >> 8);
        uVar5 = (int)(uint)uVar3 >> (0x10 - *puVar13 & 0xff);
        uVar6 = (uVar6 - 0x10) + *puVar13;
        uVar9 = (ushort)uVar5;
        uVar5 = uVar5 & 0xffff;
        *puVar12 = uVar9;
        *puVar13 = uVar6;
      }
      else {
        uVar6 = uVar6 + uVar5;
        uVar9 = *(short *)(param_3 + uVar8 * 4) << (uVar5 & 0xff) | uVar9;
        uVar5 = (uint)uVar9;
        *puVar12 = uVar9;
        *puVar13 = uVar6;
      }
      iVar7 = *(int *)(&DAT_42161290 + iVar10);
      if (iVar7 == 0) goto LAB_4215a2a0;
      uVar5 = uVar11 - *(int *)(&DAT_42161308 + iVar10) & 0xffff;
      if ((int)uVar6 <= 0x10 - iVar7) {
        uVar8 = uVar6 & 0xff;
        uVar6 = uVar6 + iVar7;
        uVar9 = (ushort)(uVar5 << uVar8) | uVar9;
        uVar5 = (uint)uVar9;
        *puVar12 = uVar9;
        *puVar13 = uVar6;
        goto LAB_4215a2a0;
      }
      iVar10 = *(int *)(param_1 + 0x14);
      uVar9 = uVar9 | (ushort)(uVar5 << (uVar6 & 0xff));
      *puVar12 = uVar9;
      *(int *)(param_1 + 0x14) = iVar10 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)uVar9;
      iVar10 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar10 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)(*puVar12 >> 8);
      uVar6 = *puVar13 + iVar7 + -0x10;
      uVar5 = (int)uVar5 >> (0x10 - *puVar13 & 0xff);
      uVar9 = (ushort)uVar5;
      uVar5 = uVar5 & 0xffff;
      *puVar12 = uVar9;
      *puVar13 = uVar6;
    } while (uVar4 < *puVar14);
  }
LAB_4215a476:
  uVar4 = (uint)*(ushort *)(param_2 + 0x402);
  if ((int)(0x10 - uVar4) < (int)uVar6) {
    uVar3 = *(ushort *)(param_2 + 0x400);
    iVar10 = *(int *)(param_1 + 0x14);
    uVar9 = uVar9 | uVar3 << (uVar6 & 0xff);
    *(int *)(param_1 + 0x14) = iVar10 + 1;
    *(ushort *)(param_1 + 0x16b8) = uVar9;
    *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)uVar9;
    iVar10 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar10 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar10) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    iVar10 = *(int *)(param_1 + 0x16bc);
    *(uint *)(param_1 + 0x16bc) = (uVar4 - 0x10) + iVar10;
    *(short *)(param_1 + 0x16b8) = (short)((int)(uint)uVar3 >> (0x10U - iVar10 & 0xff));
    return;
  }
  sVar2 = *(short *)(param_2 + 0x400);
  *(uint *)(param_1 + 0x16bc) = uVar4 + uVar6;
  *(ushort *)(param_1 + 0x16b8) = uVar9 | sVar2 << (uVar6 & 0xff);
  return;
}
