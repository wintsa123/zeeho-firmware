// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005b740，使用字符串 "[agc] Clipping detected. clipped_ratio="，并访问全局量 LAB_0005bb54，根据条件分支处理。
// 名称：FUN_0005baa0
// 地址：0x5baa0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005baa0(int *param_1,undefined4 *param_2,uint param_3,uint param_4,int param_5,int *param_6
                )

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  ushort uVar12;
  short sVar13;

  puVar11 = (ushort *)*param_2;
  if (*param_1 == 8000) {
    uVar8 = 0x157c;
  }
  else {
    uVar8 = 11000;
  }
  uVar7 = (int)(short)*puVar11 * (int)(short)*puVar11;
  if (param_4 < 2) {
LAB_0005bb54:
    *(undefined2 *)(param_1 + 0xa6) = 1;
  }
  else {
    sVar13 = 0;
    puVar1 = puVar11;
    do {
      uVar12 = puVar1[1];
      puVar2 = puVar1 + 1;
      if (uVar7 < uVar8) {
        uVar7 = (int)(short)uVar12 * (int)(short)uVar12 + uVar7;
      }
      sVar13 = sVar13 - ((short)(*puVar1 ^ uVar12) >> 0xf);
      puVar1 = puVar2;
    } while (puVar2 != puVar11 + param_4 + 0x7fffffff);
    if ((sVar13 < 6 || uVar7 < 500) || ((0xf < sVar13 && ((uVar7 <= uVar8 || (0x13 < sVar13))))))
    goto LAB_0005bb54;
    *(undefined2 *)(param_1 + 0xa6) = 0;
  }
  uVar8 = (uint)(short)param_1[0x57];
  param_5 = param_5 << (uVar8 & 0xff);
  if (param_1[0x4c] == param_5) {
    iVar10 = param_1[0x51];
    if (param_1[0x4f] <= param_1[0x51]) {
      iVar10 = param_1[0x4f];
    }
    if (0x7f < iVar10) {
      uVar12 = *(ushort *)("[agc] Clipping detected. clipped_ratio=" + iVar10 * 2 + 0xc);
      goto LAB_0005bbb8;
    }
    iVar3 = 0x7f - iVar10;
  }
  else {
    param_1[0x4c] = param_5;
    iVar10 = 0x7f;
    param_1[0x4f] = 0x7f;
    *param_6 = 0x7f;
    iVar3 = 0;
    param_1[0x4e] = 0x7f;
  }
  uVar12 = (&DAT_00093bf4)[iVar3];
LAB_0005bbb8:
  uVar7 = (uint)uVar12;
  if (param_4 != 0) {
    puVar11 = puVar11 + -1;
    iVar9 = 0;
    iVar3 = iVar10;
    do {
      puVar11 = puVar11 + 1;
      iVar10 = (int)(uVar7 * (int)(short)*puVar11) >> 10;
      if (iVar10 < 0x8000) {
        if (iVar10 < -0x8000) {
          iVar10 = iVar3 + -1;
          if (iVar10 < 0x7f) {
            uVar12 = 0x8000;
            uVar7 = (uint)(ushort)(&DAT_00093bf4)[0x80 - iVar3];
          }
          else {
            uVar12 = 0x8000;
            uVar7 = (uint)*(ushort *)("[agc] Clipping detected. clipped_ratio=" + iVar3 * 2 + 0xc);
          }
        }
        else {
          uVar12 = (ushort)iVar10;
          iVar10 = iVar3;
        }
      }
      else {
        if (iVar3 + -1 < 0x7f) {
          uVar12 = (&DAT_00093bf4)[0x80 - iVar3];
        }
        else {
          uVar12 = *(ushort *)("[agc] Clipping detected. clipped_ratio=" + iVar3 * 2 + 0xc);
        }
        uVar7 = (uint)uVar12;
        uVar12 = 0x7fff;
        iVar10 = iVar3 + -1;
      }
      *puVar11 = uVar12;
      if (1 < param_3) {
        piVar4 = param_2 + 1;
        do {
          piVar5 = piVar4 + 1;
          iVar3 = (int)(uVar7 * (int)*(short *)(*piVar4 + iVar9)) >> 10;
          uVar6 = 0x8000;
          if (iVar3 < 0x8000) {
            if (-0x8001 < iVar3) {
              uVar6 = (undefined2)iVar3;
            }
          }
          else {
            uVar6 = 0x7fff;
          }
          *(undefined2 *)(*piVar4 + iVar9) = uVar6;
          piVar4 = piVar5;
        } while (piVar5 != param_2 + param_3);
      }
      iVar9 = iVar9 + 2;
      iVar3 = iVar10;
    } while (iVar9 != param_4 * 2);
    uVar8 = (uint)(short)param_1[0x57];
  }
  param_1[0x4e] = iVar10;
  *param_6 = iVar10 >> (uVar8 & 0xff);
  iVar10 = FUN_0005b740();
  return -(uint)(iVar10 != 0);
}
