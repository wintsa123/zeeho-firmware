// 功能：实现 logf64：处理相关业务逻辑；调用 CARRY4、FUN_41f40188、FUN_41f401bc、VectorSignedToFloat，操作全局量 DAT_41f61060、DAT_41f60fc8，根据条件分支处理，返回处理结果。
// 名称：logf64
// 地址：0x41f23078
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double logf64(double __x)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  if (uVar2 + 0xc0120000 < 0x30900) {
    if (__x == 1.0) {
      dVar10 = 0.0;
    }
    else {
      dVar6 = __x - 1.0;
      dVar11 = dVar6 * dVar6;
      dVar7 = (dVar6 + dVar6 * 134217728.0) - dVar6 * 134217728.0;
      dVar8 = dVar6 * dVar11;
      dVar9 = dVar7 * dVar7 * -0.5;
      dVar10 = dVar6 + dVar9;
      dVar10 = dVar10 + (dVar6 - dVar10) + dVar9 + (dVar6 - dVar7) * -0.5 * (dVar6 + dVar7) +
                        (dVar6 * -0.24999999999998432 + 0.3333333333333352 +
                         dVar11 * 0.19999999999320328 +
                        (dVar6 * 0.14285715076560868 + -0.16666666669929706 +
                         dVar11 * -0.12499997863982555 +
                        (dVar6 * -0.10000486757818193 + 0.11110712032936046 +
                         dVar11 * 0.09181994006195467 + dVar8 * -0.08328363062289341) * dVar8) *
                        dVar8) * dVar8;
    }
  }
  else {
    uVar4 = uVar2 >> 0x10;
    if (0x7fdf < uVar4 - 0x10) {
      if (uVar2 * 2 + (uint)CARRY4(SUB84(__x,0),SUB84(__x,0)) == 0 &&
          ((ulonglong)__x & 0x7fffffff) == 0) {
        uVar5 = FUN_41f40188(1);
        return (double)CONCAT44(extraout_s1_00,uVar5);
      }
      if (__x == INFINITY) {
        return INFINITY;
      }
      if (((int)(uVar4 << 0x10) < 0) || ((~uVar4 & 0x7ff0) == 0)) {
        uVar5 = FUN_41f401bc();
        return (double)CONCAT44(extraout_s1,uVar5);
      }
      __x = (double)CONCAT44((int)((ulonglong)(__x * 4503599627370496.0) >> 0x20) + -0x3400000,
                             SUB84(__x * 4503599627370496.0,0));
    }
    iVar3 = (int)((ulonglong)__x >> 0x20);
    uVar2 = iVar3 + 0xc01a0000;
    uVar4 = (uVar2 & 0xfffff) >> 0xd;
    iVar1 = uVar4 * 0x10;
    dVar9 = (double)VectorSignedToFloat((int)uVar2 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = *(double *)(&DAT_41f61060 + iVar1) + dVar9 * 0.6931471805598903;
    dVar7 = (((double)CONCAT44(iVar3 - (uVar2 & 0xfff00000),SUB84(__x,0)) -
             (double)(&DAT_41f60fc8)[(uVar4 + 0x89) * 2]) - *(double *)(&DAT_41f61860 + iVar1)) *
            *(double *)(&DAT_41f61058 + iVar1);
    dVar10 = dVar7 + dVar6;
    dVar8 = dVar7 * dVar7;
    dVar10 = (dVar6 - dVar10) + dVar7 + dVar9 * 5.497923018708371e-14 + dVar8 * -0.5000000000000001
             + (dVar7 * -0.2499999999622955 + 0.33333333331825593 +
               (dVar7 * -0.16667054827627667 + 0.20000304511814496) * dVar8) * dVar7 * dVar8 +
             dVar10;
  }
  return dVar10;
}
