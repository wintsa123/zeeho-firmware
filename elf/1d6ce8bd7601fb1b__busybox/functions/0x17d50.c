// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorAdd、FUN_0009f1b0、CARRY4、FUN_0009fba8，操作全局量 LAB_00017f2a、DAT_000a18d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017d50
// 地址：0x17d50
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_00017d50(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  dVar8 = (double)CONCAT44(param_4,param_3);
  uVar5 = param_2 >> 0x14;
  dVar9 = (double)CONCAT44(param_2,param_1);
  uVar4 = param_4 >> 0x14;
  if ((uVar5 - 1 < 0x7fe) && ((uVar4 & 0x7ff) - 0x3be < 0x80)) {
    uVar6 = 0;
LAB_00017f2a:
    uVar4 = param_2 + 0xc0196aab;
    iVar2 = ((uVar4 & 0xfffff) >> 0xd) * 0x20;
    dVar14 = (double)VectorSignedToFloat((int)uVar4 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = (double)CONCAT44(param_2 - (uVar4 & 0xfff00000),param_1) *
            *(double *)(&DAT_000a18d8 + iVar2) + -1.0;
    dVar10 = *(double *)(&DAT_000a18e8 + iVar2) + dVar14 * 0.6931471805598903;
    dVar13 = dVar9 * dVar9 * -0.5;
    dVar12 = dVar9 + dVar10;
    dVar11 = dVar12 + dVar13;
    dVar9 = *(double *)(&DAT_000a18f0 + iVar2) + dVar14 * 5.497923018708371e-14 +
            (dVar10 - dVar12) + dVar9 + -dVar13 + dVar9 * -0.5 * dVar9 + (dVar12 - dVar11) + dVar13
            + (dVar9 * 0.5000000000000007 + -0.6666666666666679 +
              (dVar9 * -0.6666666663487739 + 0.7999999995323976 +
              (dVar9 * 1.0000415263675542 + -1.142909628459501) * dVar13) * dVar13) * dVar9 * dVar13
    ;
    dVar12 = dVar11 + dVar9;
    dVar10 = dVar8 * dVar12;
    uVar4 = ((uint)((ulonglong)dVar10 >> 0x20) & 0x7fffffff) >> 0x14;
    if (uVar4 - 0x3c9 < 0x3f) {
LAB_00018060:
      dVar13 = dVar10 * 184.6649652337873 + 6755399441055744.0;
      iVar2 = (SUB84(dVar13,0) & 0x7f) * 0x10;
      uVar3 = *(undefined4 *)(&DAT_000a0808 + iVar2);
      iVar1 = *(int *)(&DAT_000a080c + iVar2) + (SUB84(dVar13,0) + uVar6) * 0x2000;
      dVar9 = -dVar10 + dVar8 * dVar12 + ((dVar11 - dVar12) + dVar9) * dVar8 +
              dVar10 + (dVar13 - 6755399441055744.0) * -0.005415212348111709 +
              (dVar13 - 6755399441055744.0) * -1.2864023111638346e-14;
      dVar8 = dVar9 * dVar9;
      dVar8 = dVar9 + *(double *)(&DAT_000a0800 + iVar2) +
              (dVar9 * 0.16666666666665886 + 0.49999999999996786) * dVar8 +
              (dVar9 * 0.008333335853059549 + 0.0416666808410674) * dVar8 * dVar8;
      if (uVar4 == 0) {
        if (((ulonglong)dVar13 & 0x80000000) == 0) {
          dVar9 = (double)VectorAdd(CONCAT44(iVar1,uVar3),0xc0f0000000000000,8);
          dVar9 = (dVar9 + dVar8 * dVar9) * 5.486124068793689e+303;
        }
        else {
          dVar10 = (double)CONCAT44(iVar1 + 0x3fe00000U,uVar3);
          dVar9 = dVar10 + dVar8 * dVar10;
          dVar11 = (double)FUN_0009f1b0(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20));
          if (dVar11 < 1.0) {
            dVar11 = -1.0;
            if (0.0 <= dVar9) {
              dVar11 = 1.0;
            }
            dVar9 = ((dVar11 - (dVar9 + dVar11)) + dVar9 + (dVar10 - dVar9) + dVar8 * dVar10 +
                    dVar9 + dVar11) - dVar11;
            if (dVar9 == 0.0) {
              dVar9 = (double)((ulonglong)(iVar1 + 0x3fe00000U & 0x80000000) << 0x20);
            }
          }
          dVar9 = dVar9 * 2.2250738585072014e-308;
        }
      }
      else {
        dVar9 = (double)CONCAT44(iVar1,uVar3) + dVar8 * (double)CONCAT44(iVar1,uVar3);
      }
      return dVar9;
    }
    if ((int)(uVar4 - 0x3c9) < 0) {
      if (uVar6 == 0) {
        return dVar10 + 1.0;
      }
      return -(dVar10 + 1.0);
    }
    if (uVar4 < 0x409) {
      uVar4 = 0;
      goto LAB_00018060;
    }
    if ((longlong)dVar10 < 0) {
LAB_00018050:
      uVar4 = 0x10000000;
      goto LAB_0009fdbe;
    }
  }
  else {
    iVar1 = param_3 * 2;
    iVar2 = param_4 * 2 + (uint)CARRY4(param_3,param_3);
    uVar6 = iVar2 + -1 + (uint)(iVar1 != 0);
    bVar7 = uVar6 < 0xffe00000;
    if (uVar6 == 0xffdfffff) {
      bVar7 = iVar1 != 0;
    }
    if (!bVar7) {
      if ((iVar1 != 0 || iVar2 != 0) && (param_2 != 0x3ff00000 || param_1 != 0)) {
        uVar4 = param_2 * 2 + (uint)CARRY4(param_1,param_1);
        bVar7 = uVar4 < 0xffe00001;
        if (uVar4 == 0xffe00000) {
          bVar7 = param_1 * 2 == 0;
        }
        if ((!bVar7) || (iVar2 != -0x200000 || iVar1 != 0)) goto LAB_00017dd8;
        if (uVar4 != 0x7fe00000 || param_1 * 2 != 0) {
          if ((uint)(0x7fdfffff < uVar4) == -((int)~param_4 >> 0x1f)) {
            return dVar8 * dVar8;
          }
          return 0.0;
        }
      }
      return 1.0;
    }
    uVar6 = param_2 * 2 + (uint)CARRY4(param_1,param_1) + -1 + (uint)(param_1 * 2 != 0);
    bVar7 = uVar6 < 0xffe00000;
    if (uVar6 == 0xffdfffff) {
      bVar7 = param_1 * 2 != 0;
    }
    if (!bVar7) {
      dVar9 = dVar9 * dVar9;
      if (((int)param_2 < 0) && (iVar2 = FUN_0009fba8(param_3,param_4), iVar2 == 1)) {
        dVar9 = -dVar9;
      }
      if ((int)param_4 < 0) {
        return 1.0 / dVar9;
      }
      return dVar9;
    }
    if ((int)param_2 < 0) {
      iVar2 = FUN_0009fba8(param_3,param_4);
      param_1 = SUB84(dVar9,0);
      param_2 = (uint)((ulonglong)dVar9 >> 0x20);
      if (iVar2 == 0) {
        dVar8 = (double)(((ulonglong)param_2 << 0x20) + ((ulonglong)dVar9 & 0xffffffff));
        dVar8 = dVar8 - dVar8;
        return dVar8 / dVar8;
      }
      uVar5 = uVar5 & 0x7ff;
      uVar6 = (uint)(iVar2 == 1);
      param_2 = param_2 & 0x7fffffff;
      if (iVar2 == 1) {
        uVar6 = 0x40000;
      }
    }
    else {
      uVar6 = 0;
    }
    if ((uVar4 & 0x7ff) - 0x3be < 0x80) {
      if (uVar5 == 0) {
        param_1 = SUB84(dVar9 * 4503599627370496.0,0);
        param_2 = ((uint)((ulonglong)(dVar9 * 4503599627370496.0) >> 0x20) & 0x7fffffff) +
                  0xfcc00000;
      }
      goto LAB_00017f2a;
    }
    if (param_2 == 0x3ff00000 && param_1 == 0) {
      return 1.0;
    }
    if ((uVar4 & 0x7ff) < 0x3be) {
      bVar7 = param_2 < 0x3ff00001;
      if (param_2 == 0x3ff00000) {
        bVar7 = param_1 == 0;
      }
      dVar9 = 1.0;
      if (bVar7) {
        return 1.0 - dVar8;
      }
LAB_00017dd8:
      return dVar8 + dVar9;
    }
    bVar7 = param_2 < 0x3ff00001;
    if (param_2 == 0x3ff00000) {
      bVar7 = param_1 == 0;
    }
    uVar6 = 0;
    if (bVar7 == uVar4 < 0x800) goto LAB_00018050;
  }
  uVar4 = 0x70000000;
LAB_0009fdbe:
  if (uVar6 == 0) {
    dVar8 = (double)((ulonglong)uVar4 << 0x20);
  }
  else {
    dVar8 = -(double)((ulonglong)uVar4 << 0x20);
  }
  return (double)((ulonglong)uVar4 << 0x20) * dVar8;
}
