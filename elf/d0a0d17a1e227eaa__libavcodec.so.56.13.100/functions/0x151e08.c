// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_00151e08
// 地址：0x151e08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00151e08(ushort *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_2c;

  param_4 = param_4 * 0x40;
  uVar1 = param_2 & 0xfffffffe;
  pcVar4 = (char *)(param_5 + -1);
  do {
    pcVar4 = pcVar4 + 1;
    iVar2 = (int)*pcVar4;
    iVar3 = iVar2 * 0x40;
    if (iVar3 < 0) {
      param_1 = param_1 + ((int)param_2 >> 1) * 2;
    }
    else {
      uVar5 = (uint)param_1[-1];
      uVar7 = (uint)*param_1;
      iVar8 = uVar5 - uVar7;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_3 << 6) {
        uVar9 = (uint)param_1[-2];
        iVar8 = uVar9 - uVar5;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < param_4) {
          uVar12 = (uint)param_1[1];
          iVar8 = uVar12 - uVar7;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < param_4) {
            iVar8 = param_1[-3] - uVar5;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar8 < param_4) {
              if (iVar3 != 0) {
                local_2c = iVar2 * -0x40;
                iVar8 = ((uint)param_1[-3] + (uVar5 + uVar7 + 1 >> 1) >> 1) - uVar9;
                if ((local_2c <= iVar8) && (local_2c = iVar8, iVar3 <= iVar8)) {
                  local_2c = iVar3;
                }
                param_1[-2] = (short)local_2c + param_1[-2];
              }
              iVar8 = iVar3 + 1;
            }
            else {
              iVar8 = iVar3;
            }
            iVar10 = param_1[2] - uVar7;
            if (iVar10 < 0) {
              iVar10 = -iVar10;
            }
            if (iVar10 < param_4) {
              if (iVar3 != 0) {
                iVar10 = iVar2 * -0x40;
                iVar11 = ((uint)param_1[2] + (uVar5 + uVar7 + 1 >> 1) >> 1) - uVar12;
                if ((iVar10 <= iVar11) && (iVar10 = iVar11, iVar3 <= iVar11)) {
                  iVar10 = iVar3;
                }
                param_1[1] = (short)iVar10 + param_1[1];
              }
              iVar8 = iVar8 + 1;
            }
            iVar10 = (int)((uVar9 - uVar12) + (uVar7 - uVar5) * 4 + 4) >> 3;
            iVar11 = -iVar8;
            if ((-iVar10 == iVar8 || -iVar8 < iVar10) && (iVar11 = iVar8, iVar10 <= iVar8)) {
              iVar11 = iVar10;
            }
            uVar5 = uVar5 + iVar11;
            if ((uVar5 & 0xffffc000) != 0) {
              uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
            }
            uVar9 = uVar7 - iVar11;
            param_1[-1] = (ushort)uVar5;
            if ((uVar9 & 0xffffc000) != 0) {
              uVar9 = (int)(iVar11 - uVar7) >> 0x1f & 0x3fff;
            }
            *param_1 = (ushort)uVar9;
          }
        }
      }
      puVar6 = (undefined2 *)((int)param_1 + uVar1);
      uVar7 = (uint)*(ushort *)((int)param_1 + uVar1);
      uVar5 = (uint)(ushort)puVar6[-1];
      iVar8 = uVar5 - uVar7;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_3 << 6) {
        uVar9 = (uint)(ushort)puVar6[-2];
        iVar8 = uVar9 - uVar5;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < param_4) {
          uVar12 = (uint)(ushort)puVar6[1];
          iVar8 = uVar12 - uVar7;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < param_4) {
            iVar8 = (ushort)puVar6[-3] - uVar5;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar8 < param_4) {
              if (iVar3 != 0) {
                local_2c = iVar2 * -0x40;
                iVar8 = ((uint)(ushort)puVar6[-3] + (uVar5 + uVar7 + 1 >> 1) >> 1) - uVar9;
                if ((local_2c <= iVar8) && (local_2c = iVar8, iVar3 <= iVar8)) {
                  local_2c = iVar3;
                }
                puVar6[-2] = (short)local_2c + puVar6[-2];
              }
              iVar8 = iVar3 + 1;
            }
            else {
              iVar8 = iVar3;
            }
            iVar10 = (ushort)puVar6[2] - uVar7;
            if (iVar10 < 0) {
              iVar10 = -iVar10;
            }
            if (iVar10 < param_4) {
              if (iVar3 != 0) {
                iVar2 = iVar2 * -0x40;
                iVar10 = ((uint)(ushort)puVar6[2] + (uVar5 + uVar7 + 1 >> 1) >> 1) - uVar12;
                if ((iVar2 <= iVar10) && (iVar2 = iVar3, iVar10 <= iVar3)) {
                  iVar2 = iVar10;
                }
                puVar6[1] = (short)iVar2 + puVar6[1];
              }
              iVar8 = iVar8 + 1;
            }
            iVar2 = (int)((uVar9 - uVar12) + (uVar7 - uVar5) * 4 + 4) >> 3;
            iVar3 = -iVar8;
            if ((-iVar2 == iVar8 || -iVar8 < iVar2) && (iVar3 = iVar8, iVar2 <= iVar8)) {
              iVar3 = iVar2;
            }
            uVar5 = uVar5 + iVar3;
            if ((uVar5 & 0xffffc000) != 0) {
              uVar5 = (int)-uVar5 >> 0x1f & 0x3fff;
            }
            uVar9 = uVar7 - iVar3;
            puVar6[-1] = (short)uVar5;
            if ((uVar9 & 0xffffc000) != 0) {
              uVar9 = (int)(iVar3 - uVar7) >> 0x1f & 0x3fff;
            }
            *puVar6 = (short)uVar9;
          }
        }
      }
      param_1 = (ushort *)((int)puVar6 + uVar1);
    }
  } while ((char *)(param_5 + 3) != pcVar4);
  return;
}
