// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00016496、DAT_0001bf6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000163a0
// 地址：0x163a0
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_000163a0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  if (*(int *)(param_1 + 0x16a0) != 0) {
    puVar4 = (uint *)(param_1 + 0x16bc);
    puVar7 = (ushort *)(param_1 + 0x16b8);
    uVar5 = 0;
    do {
      uVar12 = *puVar4;
      uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x16a4) + uVar5 * 2);
      uVar9 = (uint)*(byte *)(*(int *)(param_1 + 0x1698) + uVar5);
      uVar5 = uVar5 + 1;
      if (uVar8 == 0) {
        uVar2 = *(ushort *)(param_2 + uVar9 * 4);
        uVar10 = (uint)*(ushort *)(param_2 + uVar9 * 4 + 2);
        uVar3 = *puVar7 | uVar2 << (uVar12 & 0xff);
        *puVar7 = uVar3;
        if ((int)(0x10 - uVar10) < (int)uVar12) {
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar3;
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
          *puVar7 = (ushort)((int)(uint)uVar2 >> (0x10 - *puVar4 & 0xff));
          *puVar4 = *puVar4 + (uVar10 - 0x10);
        }
        else {
          uVar10 = uVar10 + uVar12;
LAB_00016496:
          *puVar4 = uVar10;
        }
      }
      else {
        bVar1 = (&DAT_0001bf6c)[uVar9];
        iVar6 = bVar1 + 0x101;
        uVar2 = *(ushort *)(param_2 + iVar6 * 4);
        uVar10 = (uint)*(ushort *)(param_2 + iVar6 * 4 + 2);
        uVar3 = *puVar7 | uVar2 << (uVar12 & 0xff);
        *puVar7 = uVar3;
        if ((int)(0x10 - uVar10) < (int)uVar12) {
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar3;
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
          uVar10 = (uVar10 - 0x10) + *puVar4;
          *puVar7 = (ushort)((int)(uint)uVar2 >> (0x10 - *puVar4 & 0xff));
        }
        else {
          uVar10 = uVar10 + uVar12;
        }
        *puVar4 = uVar10;
        iVar6 = (uint)bVar1 * 4;
        iVar11 = *(int *)(&DAT_0001c06c + iVar6);
        if (iVar11 != 0) {
          uVar12 = *puVar4;
          uVar9 = uVar9 - *(int *)(&DAT_0001c0e0 + iVar6) & 0xffff;
          uVar2 = (ushort)(uVar9 << (uVar12 & 0xff)) | *puVar7;
          *puVar7 = uVar2;
          if (0x10 - iVar11 < (int)uVar12) {
            iVar6 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar2;
            iVar6 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
            *puVar7 = (ushort)((int)uVar9 >> (0x10 - *puVar4 & 0xff));
            *puVar4 = *puVar4 + iVar11 + -0x10;
          }
          else {
            *puVar4 = iVar11 + uVar12;
          }
        }
        uVar9 = uVar8 - 1;
        if (uVar9 < 0x100) {
          bVar1 = (&DAT_0001c153)[uVar8];
        }
        else {
          bVar1 = (&DAT_0001c254)[uVar9 >> 7];
        }
        uVar8 = (uint)bVar1;
        uVar10 = *puVar4;
        uVar2 = *(ushort *)(param_3 + uVar8 * 4);
        uVar12 = (uint)*(ushort *)(param_3 + uVar8 * 4 + 2);
        uVar3 = uVar2 << (uVar10 & 0xff) | *puVar7;
        *puVar7 = uVar3;
        if ((int)(0x10 - uVar12) < (int)uVar10) {
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar3;
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
          uVar12 = (uVar12 - 0x10) + *puVar4;
          *puVar7 = (ushort)((int)(uint)uVar2 >> (0x10 - *puVar4 & 0xff));
        }
        else {
          uVar12 = uVar12 + uVar10;
        }
        *puVar4 = uVar12;
        iVar6 = *(int *)(&DAT_0001c354 + uVar8 * 4);
        if (iVar6 != 0) {
          uVar10 = *puVar4;
          uVar8 = uVar9 - *(int *)(&DAT_0001c3cc + uVar8 * 4) & 0xffff;
          uVar2 = (ushort)(uVar8 << (uVar10 & 0xff)) | *puVar7;
          *puVar7 = uVar2;
          if ((int)uVar10 <= 0x10 - iVar6) {
            uVar10 = iVar6 + uVar10;
            goto LAB_00016496;
          }
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar2;
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)(*puVar7 >> 8);
          *puVar7 = (ushort)((int)uVar8 >> (0x10 - *puVar4 & 0xff));
          *puVar4 = *puVar4 + iVar6 + -0x10;
        }
      }
    } while (uVar5 < *(uint *)(param_1 + 0x16a0));
  }
  uVar8 = *(uint *)(param_1 + 0x16bc);
  uVar2 = *(ushort *)(param_2 + 0x400);
  uVar5 = (uint)*(ushort *)(param_2 + 0x402);
  uVar3 = uVar2 << (uVar8 & 0xff) | *(ushort *)(param_1 + 0x16b8);
  if ((int)(0x10 - uVar5) < (int)uVar8) {
    *(ushort *)(param_1 + 0x16b8) = uVar3;
    iVar6 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar3;
    iVar6 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar6) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    iVar6 = (uVar5 - 0x10) + *(int *)(param_1 + 0x16bc);
    *(short *)(param_1 + 0x16b8) =
         (short)((int)(uint)uVar2 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
  }
  else {
    iVar6 = uVar5 + uVar8;
    *(ushort *)(param_1 + 0x16b8) = uVar3;
  }
  *(int *)(param_1 + 0x16bc) = iVar6;
  return;
}
