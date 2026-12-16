// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003e676、LAB_0003e6be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e654
// 地址：0x3e654
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_0003e654(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;

  iVar9 = param_1[0x6f];
  iVar3 = *(int *)(iVar9 + 0x10);
  if (iVar3 < 0x8000) {
    uVar5 = *(uint *)(iVar9 + 0x14);
    do {
      while( true ) {
        uVar6 = uVar5 - 1;
        *(uint *)(iVar9 + 0x14) = uVar6;
        uVar5 = uVar6;
        if ((int)uVar6 < 0) break;
LAB_0003e676:
        iVar3 = iVar3 * 2;
        *(int *)(iVar9 + 0x10) = iVar3;
        if (0x7fff < iVar3) goto LAB_0003e6be;
      }
      uVar11 = 0;
      if (param_1[0x68] == 0) {
        puVar12 = (undefined4 *)param_1[6];
        iVar3 = puVar12[1];
        if (iVar3 == 0) {
          iVar3 = (*(code *)puVar12[3])(param_1);
          if (iVar3 == 0) {
            puVar7 = (undefined4 *)*param_1;
            puVar7[5] = 0x18;
            (*(code *)*puVar7)(param_1);
          }
          iVar3 = puVar12[1];
        }
        pbVar4 = (byte *)*puVar12;
        puVar12[1] = iVar3 + -1;
        *puVar12 = pbVar4 + 1;
        uVar11 = (uint)*pbVar4;
        if (uVar11 == 0xff) {
          do {
            puVar12 = (undefined4 *)param_1[6];
            iVar3 = puVar12[1];
            if (iVar3 == 0) {
              iVar3 = (*(code *)puVar12[3])(param_1);
              if (iVar3 == 0) {
                puVar7 = (undefined4 *)*param_1;
                puVar7[5] = 0x18;
                (*(code *)*puVar7)(param_1);
              }
              iVar3 = puVar12[1];
            }
            pbVar4 = (byte *)*puVar12;
            puVar12[1] = iVar3 + -1;
            *puVar12 = pbVar4 + 1;
            uVar5 = (uint)*pbVar4;
          } while (uVar5 == 0xff);
          if (uVar5 != 0) {
            uVar11 = 0;
            param_1[0x68] = uVar5;
          }
        }
        uVar6 = *(uint *)(iVar9 + 0x14);
      }
      uVar5 = uVar6 + 8;
      *(uint *)(iVar9 + 0x14) = uVar5;
      uVar11 = uVar11 | *(int *)(iVar9 + 0xc) << 8;
      *(uint *)(iVar9 + 0xc) = uVar11;
      if (-1 < (int)uVar5) {
        iVar3 = *(int *)(iVar9 + 0x10);
        goto LAB_0003e676;
      }
      uVar5 = uVar6 + 9;
      *(uint *)(iVar9 + 0x14) = uVar5;
      if (uVar5 == 0) {
        iVar3 = 0x10000;
        *(undefined4 *)(iVar9 + 0x10) = 0x10000;
        goto LAB_0003e742;
      }
      iVar3 = *(int *)(iVar9 + 0x10) * 2;
      *(int *)(iVar9 + 0x10) = iVar3;
    } while (iVar3 < 0x8000);
LAB_0003e6be:
    uVar11 = *(uint *)(iVar9 + 0xc);
  }
  else {
    uVar5 = *(uint *)(iVar9 + 0x14);
    uVar11 = *(uint *)(iVar9 + 0xc);
  }
LAB_0003e742:
  bVar1 = *param_2;
  iVar2 = *(int *)(&DAT_00050b44 + (bVar1 & 0x7f) * 4);
  iVar10 = iVar2 >> 0x10;
  iVar3 = iVar3 - iVar10;
  *(int *)(iVar9 + 0x10) = iVar3;
  iVar8 = iVar3 << (uVar5 & 0xff);
  if ((int)uVar11 < iVar8) {
    if (0x7fff < iVar3) goto LAB_0003e776;
    if (iVar3 < iVar10) goto LAB_0003e78c;
  }
  else {
    *(int *)(iVar9 + 0x10) = iVar10;
    *(uint *)(iVar9 + 0xc) = uVar11 - iVar8;
    if (iVar10 <= iVar3) {
LAB_0003e78c:
      *param_2 = (byte)iVar2 ^ bVar1 & 0x80;
      return (bVar1 ^ 0x80) >> 7;
    }
  }
  *param_2 = bVar1 & 0x80 ^ (byte)((uint)iVar2 >> 8);
LAB_0003e776:
  return (uint)(bVar1 >> 7);
}
