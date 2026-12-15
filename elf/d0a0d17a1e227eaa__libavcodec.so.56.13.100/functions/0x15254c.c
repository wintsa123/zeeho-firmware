// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff。
// 名称：FUN_0015254c
// 地址：0x15254c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015254c(ushort *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  param_2 = param_2 >> 1;
  puVar4 = param_1 + -param_2;
  pcVar5 = (char *)(param_5 + -1);
  param_4 = param_4 << 6;
  do {
    puVar1 = param_1 + 2;
    pcVar5 = pcVar5 + 1;
    uVar2 = (*pcVar5 + -1) * 0x40;
    uVar6 = uVar2 + 1;
    if (0 < (int)uVar6) {
      uVar9 = (uint)*puVar4;
      uVar10 = (uint)*param_1;
      iVar7 = uVar9 - uVar10;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 < param_3 * 0x40) {
        iVar7 = puVar1[param_2 * -2 + -2] - uVar9;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar7 < param_4) {
          iVar7 = puVar1[param_2 + -2] - uVar10;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar7 < param_4) {
            uVar8 = (int)(((uint)puVar1[param_2 * -2 + -2] - (uint)puVar1[param_2 + -2]) +
                          (uVar10 - uVar9) * 4 + 4) >> 3;
            uVar3 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar8) && (uVar3 = uVar8, (int)uVar6 <= (int)uVar8)) {
              uVar3 = uVar6;
            }
            uVar9 = uVar9 + uVar3;
            if ((uVar9 & 0xffffc000) != 0) {
              uVar9 = (int)-uVar9 >> 0x1f & 0x3fff;
            }
            uVar8 = uVar10 - uVar3;
            *puVar4 = (ushort)uVar9;
            if ((uVar8 & 0xffffc000) != 0) {
              uVar8 = (int)(uVar3 - uVar10) >> 0x1f & 0x3fff;
            }
            *param_1 = (ushort)uVar8;
          }
        }
      }
      uVar9 = (uint)puVar4[1];
      uVar10 = (uint)param_1[1];
      iVar7 = uVar9 - uVar10;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 < param_3 * 0x40) {
        iVar7 = puVar1[param_2 * -2 + -1] - uVar9;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar7 < param_4) {
          iVar7 = puVar1[param_2 + -1] - uVar10;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar7 < param_4) {
            uVar8 = (int)(((uint)puVar1[param_2 * -2 + -1] - (uint)puVar1[param_2 + -1]) +
                          (uVar10 - uVar9) * 4 + 4) >> 3;
            uVar3 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar8) && (uVar3 = uVar6, (int)uVar8 <= (int)uVar6)) {
              uVar3 = uVar8;
            }
            uVar9 = uVar9 + uVar3;
            if ((uVar9 & 0xffffc000) != 0) {
              uVar9 = (int)-uVar9 >> 0x1f & 0x3fff;
            }
            uVar2 = uVar10 - uVar3;
            puVar4[1] = (ushort)uVar9;
            if ((uVar2 & 0xffffc000) != 0) {
              uVar2 = (int)(uVar3 - uVar10) >> 0x1f & 0x3fff;
            }
            param_1[1] = (ushort)uVar2;
          }
        }
      }
    }
    puVar4 = puVar4 + 2;
    param_1 = puVar1;
  } while ((char *)(param_5 + 3) != pcVar5);
  return;
}
