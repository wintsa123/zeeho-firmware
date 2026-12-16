// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、adler32、crc32、memset，操作全局量 LAB_000123a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000122e4
// 地址：0x122e4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_000122e4(int *param_1)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  size_t sVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint *puVar16;
  uint uVar17;

  sVar12 = param_1[0xb];
  piVar14 = param_1 + 0x5ad;
  while( true ) {
    uVar17 = param_1[0xf] - (param_1[0x1b] + param_1[0x1d]);
    if ((param_1[0xb] + sVar12) - 0x106 <= (uint)param_1[0x1b]) {
      memcpy((void *)param_1[0xe],(void *)(param_1[0xe] + sVar12),sVar12);
      iVar3 = param_1[0x13];
      param_1[0x1c] = param_1[0x1c] - sVar12;
      puVar7 = (ushort *)(param_1[0x11] + iVar3 * 2);
      param_1[0x1b] = param_1[0x1b] - sVar12;
      param_1[0x17] = param_1[0x17] - sVar12;
      do {
        puVar7 = puVar7 + -1;
        if (*puVar7 < sVar12) {
          uVar10 = 0;
        }
        else {
          uVar10 = *puVar7 - (short)sVar12;
        }
        iVar3 = iVar3 + -1;
        *puVar7 = uVar10;
      } while (iVar3 != 0);
      puVar7 = (ushort *)(param_1[0x10] + sVar12 * 2);
      sVar4 = sVar12;
      do {
        puVar7 = puVar7 + -1;
        if (*puVar7 < sVar12) {
          uVar10 = 0;
        }
        else {
          uVar10 = *puVar7 - (short)sVar12;
        }
        sVar4 = sVar4 - 1;
        *puVar7 = uVar10;
      } while (sVar4 != 0);
      uVar17 = uVar17 + sVar12;
    }
    piVar15 = (int *)*param_1;
    uVar5 = piVar15[1];
    if (uVar5 == 0) break;
    if (uVar5 <= uVar17) {
      uVar17 = uVar5;
    }
    if (uVar17 != 0) {
      iVar8 = param_1[0x1d];
      iVar11 = param_1[0x1b];
      iVar3 = param_1[0xe];
      piVar15[1] = uVar5 - uVar17;
      pvVar2 = memcpy((void *)(iVar11 + iVar8 + iVar3),(void *)*piVar15,uVar17);
      if (*(int *)(piVar15[7] + 0x18) == 1) {
        iVar3 = adler32(piVar15[0xc],pvVar2,uVar17);
LAB_000123a2:
        piVar15[0xc] = iVar3;
      }
      else if (*(int *)(piVar15[7] + 0x18) == 2) {
        iVar3 = crc32(piVar15[0xc],pvVar2,uVar17);
        goto LAB_000123a2;
      }
      *piVar15 = *piVar15 + uVar17;
      piVar15[2] = piVar15[2] + uVar17;
    }
    uVar17 = param_1[0x1d] + uVar17;
    param_1[0x1d] = uVar17;
    if (2 < uVar17 + *piVar14) {
      iVar3 = param_1[0xe];
      uVar5 = param_1[0x1b] - *piVar14;
      uVar13 = param_1[0x15];
      uVar9 = param_1[0x16];
      bVar1 = *(byte *)(iVar3 + uVar5);
      param_1[0x12] = (uint)bVar1;
      param_1[0x12] = ((uint)*(byte *)(iVar3 + uVar5 + 1) ^ (uint)bVar1 << (uVar9 & 0xff)) & uVar13;
      do {
        iVar8 = *piVar14;
        if (iVar8 == 0) break;
        iVar11 = param_1[0x11];
        uVar6 = (param_1[0x12] << (uVar9 & 0xff) ^ (uint)*(byte *)(iVar3 + 2 + uVar5)) & uVar13;
        param_1[0x12] = uVar6;
        *(undefined2 *)(param_1[0x10] + (param_1[0xd] & uVar5) * 2) =
             *(undefined2 *)(iVar11 + uVar6 * 2);
        *(short *)(iVar11 + uVar6 * 2) = (short)uVar5;
        uVar5 = uVar5 + 1;
        iVar8 = iVar8 + -1;
        *piVar14 = iVar8;
      } while (2 < iVar8 + uVar17);
    }
    if ((0x105 < uVar17) || (*(int *)(*param_1 + 4) == 0)) break;
  }
  puVar16 = (uint *)(param_1 + 0x5b0);
  uVar5 = param_1[0xf];
  uVar17 = *puVar16;
  if (uVar17 < uVar5) {
    uVar13 = param_1[0x1d] + param_1[0x1b];
    if (uVar17 < uVar13) {
      sVar12 = uVar5 - uVar13;
      if (0x101 < sVar12) {
        sVar12 = 0x102;
      }
      memset((void *)(param_1[0xe] + uVar13),0,sVar12);
      *puVar16 = sVar12 + uVar13;
    }
    else if (uVar17 < uVar13 + 0x102) {
      uVar9 = (uVar13 - uVar17) + 0x102;
      uVar13 = uVar5 - uVar17;
      if (uVar9 <= uVar5 - uVar17) {
        uVar13 = uVar9;
      }
      memset((void *)(uVar17 + param_1[0xe]),0,uVar13);
      *puVar16 = *puVar16 + uVar13;
    }
  }
  return;
}
